/****************************************************************************
Copyright (c) 2019-present Axmol Engine contributors (see AUTHORS.md).

https://axmol.dev/

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in
all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
THE SOFTWARE.
****************************************************************************/

#pragma once

#include "axmol/platform/PlatformDefine.h"

#include <type_traits>
#include <functional>

namespace ax
{

class Object;

namespace ui
{
// Pure data carrier structure. All members and inheritance are public by default.

struct WidgetEvent
{
    enum Kind
    {
        // ==========================================
        // Button / Clickable Controls
        // ==========================================
        Click,

        // ==========================================
        // Slider
        // ==========================================
        SliderPercentChanged,
        SliderBallDown,
        SliderBallUp,
        SliderBallCancel,

        // ==========================================
        // Selection Controls (CheckBox, RadioButton, TableControl)
        // ==========================================
        Selected,
        Unselected,

        SelectionChanged,  // RadioGroup

        // ==========================================
        // ListView
        // ==========================================
        ListViewSelectedItemStart,
        ListViewSelectedItemEnded,

        // ==========================================
        // VideoPlayer
        // ==========================================
        VideoPlaying,
        VideoPaused,
        VideoCompleted,
        VideoStopped,
        VideoFullscreenSwitch,
        VideoError,

        // ==========================================
        // PageView
        // ==========================================
        PageViewTurning,

        // ==========================================
        // ScrollView
        // ==========================================
        ScrollToTop,
        ScrollToBottom,
        ScrollToLeft,
        ScrollToRight,
        Scrolling,
        BounceTop,
        BounceBottom,
        BounceLeft,
        BounceRight,
        ContainerMoved,
        ScrollingBegan,
        ScrollingEnded,
        AutoScrollEnded,

        // ==========================================
        // InputField (TextField / EditBox)
        // ==========================================
        AttachWithIme,   ///< Keyboard/input method opened
        DetachWithIme,   ///< Keyboard/input method closed
        InsertText,      ///< Text was inserted
        DeleteBackward,  ///< Text was deleted (backspace)

        Custom = 1000,
    };

    explicit constexpr WidgetEvent(Kind eventCode) : kind(eventCode) {}

    template <typename _CustomEventKind>
    static constexpr WidgetEvent fromCustom(_CustomEventKind kind)
    {
        return WidgetEvent{static_cast<Kind>(static_cast<int>(Kind::Custom) + kind)};
    }

    bool operator==(const WidgetEvent& other) const { return kind == other.kind; }
    bool operator==(const WidgetEvent::Kind evk) const { return kind == evk; }

    Kind kind;
};

}  // namespace ui

}  // namespace ax
