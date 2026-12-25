// mod_manager_state.h -- the globals of the mods menu that several functions share.
// src: GUESS (confidence: medium) (what the functions at 1405b17e0 to 1405b7890 do with them)
#pragma once
#include "game_movie_value.h"

struct ModManagerSpinner;  // src: GUESS (confidence: low) (its functions show and hide the text while mods are loading)

extern "C" gfx::PlayerValue DAT_1432111b0;       // the menu's object in the movie
extern "C" gfx::PlayerValue DAT_1432111c8;
extern "C" gfx::PlayerValue DAT_1432111e0;       // its member dataArray
extern "C" ModManagerSpinner DAT_143211220;
extern "C" int DAT_143211378;                    // is the menu open?
extern "C" void ModManager_ClearStateFlags(ModManagerSpinner* self, int state);  // 140570270
extern "C" void ContentMenu_ShowSpinner(ModManagerSpinner* self, const char* text);  // 140570330: shows a text while the menu waits
extern "C" void ContentMenu_ShutdownLogin(ModManagerSpinner* self);  // 14056fee0: forgets the movie
