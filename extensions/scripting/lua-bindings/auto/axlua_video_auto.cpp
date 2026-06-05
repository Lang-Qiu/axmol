#include "lua-bindings/auto/axlua_video_auto.hpp"
#if defined(AX_ENABLE_VIDEO)
#include "axmol/ui/VideoPlayer.h"
#include "lua-bindings/manual/tolua_fix.h"
#include "lua-bindings/manual/LuaBasicConversions.h"

int lua_ax_video_VideoPlayer_setFileName(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setFileName'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        std::string_view arg0;

        ok &= luaval_to_std_string_view(tolua_S, 2,&arg0, "axui.VideoPlayer:setFileName");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setFileName'", nullptr);
            return 0;
        }
        obj->setFileName(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setFileName",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setFileName'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_getFileName(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_getFileName'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_getFileName'", nullptr);
            return 0;
        }
        auto&& ret = obj->getFileName();
        lua_pushlstring(tolua_S,ret.data(),ret.length());
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:getFileName",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_getFileName'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setURL(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setURL'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        std::string_view arg0;

        ok &= luaval_to_std_string_view(tolua_S, 2,&arg0, "axui.VideoPlayer:setURL");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setURL'", nullptr);
            return 0;
        }
        obj->setURL(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setURL",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setURL'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_getURL(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_getURL'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_getURL'", nullptr);
            return 0;
        }
        auto&& ret = obj->getURL();
        lua_pushlstring(tolua_S,ret.data(),ret.length());
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:getURL",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_getURL'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setLooping(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setLooping'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        bool arg0;

        ok &= luaval_to_boolean(tolua_S, 2, &arg0, "axui.VideoPlayer:setLooping");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setLooping'", nullptr);
            return 0;
        }
        obj->setLooping(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setLooping",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setLooping'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setUserInputEnabled(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setUserInputEnabled'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        bool arg0;

        ok &= luaval_to_boolean(tolua_S, 2, &arg0, "axui.VideoPlayer:setUserInputEnabled");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setUserInputEnabled'", nullptr);
            return 0;
        }
        obj->setUserInputEnabled(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setUserInputEnabled",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setUserInputEnabled'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setStyle(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setStyle'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        ax::ui::VideoPlayer::StyleType arg0;

        ok &= luaval_to_int(tolua_S, 2, &arg0, "axui.VideoPlayer:setStyle");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setStyle'", nullptr);
            return 0;
        }
        obj->setStyle(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setStyle",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setStyle'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setPlayRate(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setPlayRate'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        double arg0;

        ok &= luaval_to_number(tolua_S, 2, &arg0, "axui.VideoPlayer:setPlayRate");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setPlayRate'", nullptr);
            return 0;
        }
        obj->setPlayRate(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setPlayRate",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setPlayRate'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_play(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_play'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_play'", nullptr);
            return 0;
        }
        obj->play();
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:play",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_play'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_pausePlayback(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_pausePlayback'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_pausePlayback'", nullptr);
            return 0;
        }
        obj->pausePlayback();
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:pausePlayback",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_pausePlayback'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_resumePlayback(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_resumePlayback'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_resumePlayback'", nullptr);
            return 0;
        }
        obj->resumePlayback();
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:resumePlayback",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_resumePlayback'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_stop(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_stop'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_stop'", nullptr);
            return 0;
        }
        obj->stop();
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:stop",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_stop'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_seekTo(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_seekTo'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        double arg0;

        ok &= luaval_to_number(tolua_S, 2, &arg0, "axui.VideoPlayer:seekTo");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_seekTo'", nullptr);
            return 0;
        }
        obj->seekTo(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:seekTo",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_seekTo'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_getCurrentTime(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_getCurrentTime'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_getCurrentTime'", nullptr);
            return 0;
        }
        auto&& ret = obj->getCurrentTime();
        tolua_pushnumber(tolua_S,(lua_Number)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:getCurrentTime",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_getCurrentTime'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_getDuration(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_getDuration'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_getDuration'", nullptr);
            return 0;
        }
        auto&& ret = obj->getDuration();
        tolua_pushnumber(tolua_S,(lua_Number)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:getDuration",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_getDuration'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_isPlaying(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_isPlaying'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_isPlaying'", nullptr);
            return 0;
        }
        auto&& ret = obj->isPlaying();
        tolua_pushboolean(tolua_S,(bool)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:isPlaying",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_isPlaying'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_isLooping(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_isLooping'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_isLooping'", nullptr);
            return 0;
        }
        auto&& ret = obj->isLooping();
        tolua_pushboolean(tolua_S,(bool)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:isLooping",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_isLooping'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_isUserInputEnabled(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_isUserInputEnabled'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_isUserInputEnabled'", nullptr);
            return 0;
        }
        auto&& ret = obj->isUserInputEnabled();
        tolua_pushboolean(tolua_S,(bool)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:isUserInputEnabled",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_isUserInputEnabled'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setKeepAspectRatioEnabled(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setKeepAspectRatioEnabled'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        bool arg0;

        ok &= luaval_to_boolean(tolua_S, 2, &arg0, "axui.VideoPlayer:setKeepAspectRatioEnabled");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setKeepAspectRatioEnabled'", nullptr);
            return 0;
        }
        obj->setKeepAspectRatioEnabled(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setKeepAspectRatioEnabled",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setKeepAspectRatioEnabled'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_isKeepAspectRatioEnabled(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_isKeepAspectRatioEnabled'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_isKeepAspectRatioEnabled'", nullptr);
            return 0;
        }
        auto&& ret = obj->isKeepAspectRatioEnabled();
        tolua_pushboolean(tolua_S,(bool)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:isKeepAspectRatioEnabled",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_isKeepAspectRatioEnabled'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setFullScreenEnabled(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setFullScreenEnabled'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        bool arg0;

        ok &= luaval_to_boolean(tolua_S, 2, &arg0, "axui.VideoPlayer:setFullScreenEnabled");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setFullScreenEnabled'", nullptr);
            return 0;
        }
        obj->setFullScreenEnabled(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setFullScreenEnabled",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setFullScreenEnabled'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_isFullScreenEnabled(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_isFullScreenEnabled'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_isFullScreenEnabled'", nullptr);
            return 0;
        }
        auto&& ret = obj->isFullScreenEnabled();
        tolua_pushboolean(tolua_S,(bool)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:isFullScreenEnabled",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_isFullScreenEnabled'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_onPlayEvent(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_onPlayEvent'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        int arg0;

        ok &= luaval_to_int(tolua_S, 2, &arg0, "axui.VideoPlayer:onPlayEvent");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_onPlayEvent'", nullptr);
            return 0;
        }
        obj->onPlayEvent(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:onPlayEvent",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_onPlayEvent'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_getState(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_getState'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_getState'", nullptr);
            return 0;
        }
        int ret = (int)obj->getState();
        tolua_pushnumber(tolua_S,(lua_Number)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:getState",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_getState'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_resolvePreferredSize(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_resolvePreferredSize'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        ax::Vec2 arg0;

        ok &= luaval_to_vec2(tolua_S, 2, &arg0, "axui.VideoPlayer:resolvePreferredSize");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_resolvePreferredSize'", nullptr);
            return 0;
        }
        auto&& ret = obj->resolvePreferredSize(arg0);
        vec2_to_luaval(tolua_S, ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:resolvePreferredSize",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_resolvePreferredSize'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_setMediaController(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_setMediaController'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 1)
    {
        ax::ui::MediaController* arg0;

        ok &= luaval_to_object<ax::ui::MediaController>(tolua_S, 2, "axui.MediaController",&arg0, "axui.VideoPlayer:setMediaController");
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_setMediaController'", nullptr);
            return 0;
        }
        obj->setMediaController(arg0);
        lua_settop(tolua_S, 1);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:setMediaController",argc, 1);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_setMediaController'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_getMediaController(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif


#if _AX_DEBUG >= 1
    if (!tolua_isusertype(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    obj = (ax::ui::VideoPlayer*)tolua_tousertype(tolua_S,1,0);

#if _AX_DEBUG >= 1
    if (!obj)
    {
        tolua_error(tolua_S,"invalid 'obj' in function 'lua_ax_video_VideoPlayer_getMediaController'", nullptr);
        return 0;
    }
#endif

    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_getMediaController'", nullptr);
            return 0;
        }
        auto&& ret = obj->getMediaController();
        object_to_luaval<ax::ui::MediaController>(tolua_S, "axui.MediaController",(ax::ui::MediaController*)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:getMediaController",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_getMediaController'.",&tolua_err);
#endif

    return 0;
}
int lua_ax_video_VideoPlayer_create(lua_State* tolua_S)
{
    int argc = 0;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif

#if _AX_DEBUG >= 1
    if (!tolua_isusertable(tolua_S,1,"axui.VideoPlayer",0,&tolua_err)) goto tolua_lerror;
#endif

    argc = lua_gettop(tolua_S) - 1;

    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_create'", nullptr);
            return 0;
        }
        auto&& ret = ax::ui::VideoPlayer::create();
        object_to_luaval<ax::ui::VideoPlayer>(tolua_S, "axui.VideoPlayer",(ax::ui::VideoPlayer*)ret);
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d\n ", "axui.VideoPlayer:create",argc, 0);
    return 0;
#if _AX_DEBUG >= 1
    tolua_lerror:
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_create'.",&tolua_err);
#endif
    return 0;
}
int lua_ax_video_VideoPlayer_constructor(lua_State* tolua_S)
{
    int argc = 0;
    ax::ui::VideoPlayer* obj = nullptr;
    bool ok  = true;

#if _AX_DEBUG >= 1
    tolua_Error tolua_err;
#endif



    argc = lua_gettop(tolua_S)-1;
    if (argc == 0)
    {
        if(!ok)
        {
            tolua_error(tolua_S,"invalid arguments in function 'lua_ax_video_VideoPlayer_constructor'", nullptr);
            return 0;
        }
        obj = new ax::ui::VideoPlayer();
        obj->autorelease();
        int ID =  (int)obj->_ID ;
        int* luaID =  &obj->_luaID ;
        toluafix_pushusertype_object(tolua_S, ID, luaID, (void*)obj,"axui.VideoPlayer");
        return 1;
    }
    luaL_error(tolua_S, "%s has wrong number of arguments: %d, was expecting %d \n", "axui.VideoPlayer:VideoPlayer",argc, 0);
    return 0;

#if _AX_DEBUG >= 1
    tolua_error(tolua_S,"#ferror in function 'lua_ax_video_VideoPlayer_constructor'.",&tolua_err);
#endif

    return 0;
}

static int lua_ax_video_VideoPlayer_finalize(lua_State* tolua_S)
{
    AXLOGV("luabindings: finalizing LUA object (VideoPlayer)");
    return 0;
}

int lua_register_ax_video_VideoPlayer(lua_State* tolua_S)
{
    tolua_usertype(tolua_S,"axui.VideoPlayer");
    tolua_cclass(tolua_S,"VideoPlayer","axui.VideoPlayer","axui.Widget",nullptr);

    tolua_beginmodule(tolua_S,"VideoPlayer");
        tolua_function(tolua_S,"new",lua_ax_video_VideoPlayer_constructor);
        tolua_function(tolua_S,"setFileName",lua_ax_video_VideoPlayer_setFileName);
        tolua_function(tolua_S,"getFileName",lua_ax_video_VideoPlayer_getFileName);
        tolua_function(tolua_S,"setURL",lua_ax_video_VideoPlayer_setURL);
        tolua_function(tolua_S,"getURL",lua_ax_video_VideoPlayer_getURL);
        tolua_function(tolua_S,"setLooping",lua_ax_video_VideoPlayer_setLooping);
        tolua_function(tolua_S,"setUserInputEnabled",lua_ax_video_VideoPlayer_setUserInputEnabled);
        tolua_function(tolua_S,"setStyle",lua_ax_video_VideoPlayer_setStyle);
        tolua_function(tolua_S,"setPlayRate",lua_ax_video_VideoPlayer_setPlayRate);
        tolua_function(tolua_S,"play",lua_ax_video_VideoPlayer_play);
        tolua_function(tolua_S,"pausePlayback",lua_ax_video_VideoPlayer_pausePlayback);
        tolua_function(tolua_S,"resumePlayback",lua_ax_video_VideoPlayer_resumePlayback);
        tolua_function(tolua_S,"stop",lua_ax_video_VideoPlayer_stop);
        tolua_function(tolua_S,"seekTo",lua_ax_video_VideoPlayer_seekTo);
        tolua_function(tolua_S,"getCurrentTime",lua_ax_video_VideoPlayer_getCurrentTime);
        tolua_function(tolua_S,"getDuration",lua_ax_video_VideoPlayer_getDuration);
        tolua_function(tolua_S,"isPlaying",lua_ax_video_VideoPlayer_isPlaying);
        tolua_function(tolua_S,"isLooping",lua_ax_video_VideoPlayer_isLooping);
        tolua_function(tolua_S,"isUserInputEnabled",lua_ax_video_VideoPlayer_isUserInputEnabled);
        tolua_function(tolua_S,"setKeepAspectRatioEnabled",lua_ax_video_VideoPlayer_setKeepAspectRatioEnabled);
        tolua_function(tolua_S,"isKeepAspectRatioEnabled",lua_ax_video_VideoPlayer_isKeepAspectRatioEnabled);
        tolua_function(tolua_S,"setFullScreenEnabled",lua_ax_video_VideoPlayer_setFullScreenEnabled);
        tolua_function(tolua_S,"isFullScreenEnabled",lua_ax_video_VideoPlayer_isFullScreenEnabled);
        tolua_function(tolua_S,"onPlayEvent",lua_ax_video_VideoPlayer_onPlayEvent);
        tolua_function(tolua_S,"getState",lua_ax_video_VideoPlayer_getState);
        tolua_function(tolua_S,"resolvePreferredSize",lua_ax_video_VideoPlayer_resolvePreferredSize);
        tolua_function(tolua_S,"setMediaController",lua_ax_video_VideoPlayer_setMediaController);
        tolua_function(tolua_S,"getMediaController",lua_ax_video_VideoPlayer_getMediaController);
        tolua_function(tolua_S,"create", lua_ax_video_VideoPlayer_create);
    tolua_endmodule(tolua_S);
    auto typeName = typeid(ax::ui::VideoPlayer).name(); // rtti is literal storage
    g_luaType[reinterpret_cast<uintptr_t>(typeName)] = "axui.VideoPlayer";
    g_typeCast[typeName] = "axui.VideoPlayer";
    return 1;
}
TOLUA_API int register_all_ax_video(lua_State* tolua_S)
{
    tolua_open(tolua_S);

    tolua_module(tolua_S,"axui",0);
    tolua_beginmodule(tolua_S,"axui");

    lua_register_ax_video_VideoPlayer(tolua_S);

    tolua_endmodule(tolua_S);
    return 1;
}

#endif
