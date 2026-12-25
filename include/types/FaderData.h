// FaderData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FaderData.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct FaderData;

struct FaderData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FaderData* self, unsigned int flags);
};
static_assert(sizeof(FaderData_vtbl) == 0x8, "FaderData vtable");

struct FaderData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FaderData();                        // slot 000

    // flat union member was: const FaderData_vtbl* vtbl;                   // classhdr: vtable access

    void* fadeDoneCallback;                   // 10  // src: GUESS (confidence: high) (InitFade hands it to FaderMenu, which uses it as IFadeDoneCallback)
    uint8_t depthPriority;                    // 18  std::uint8_t  // src: GUESS (confidence: high) (InitFade copies it into the menu's depthPriority)
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    float minDuration;                        // 1C
    float fadeDuration;                       // 20
    bool isFadingOut;                         // 24
    bool isBlack;                             // 25
    bool keepsMenuOpen;                       // 26  // src: GUESS (confidence: medium) (unless fading out, it makes FadeDone leave the fader menu up)
    bool pausesGame;                          // 27

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FaderData* DeletingDtor(char flag /* src: GUESS (medium) */);       // sub_14098d840
};

static_assert(sizeof(FaderData) == 0x28, "FaderData layout");
static_assert(offsetof(FaderData, unk08) == 0x08, "FaderData layout");
static_assert(offsetof(FaderData, pad0A) == 0x0A, "FaderData layout");
static_assert(offsetof(FaderData, pad0C) == 0x0C, "FaderData layout");
static_assert(offsetof(FaderData, fadeDoneCallback) == 0x10, "FaderData layout");
static_assert(offsetof(FaderData, depthPriority) == 0x18, "FaderData layout");
static_assert(offsetof(FaderData, pad19) == 0x19, "FaderData layout");
static_assert(offsetof(FaderData, pad1A) == 0x1A, "FaderData layout");
static_assert(offsetof(FaderData, minDuration) == 0x1C, "FaderData layout");
static_assert(offsetof(FaderData, fadeDuration) == 0x20, "FaderData layout");
static_assert(offsetof(FaderData, isFadingOut) == 0x24, "FaderData layout");
static_assert(offsetof(FaderData, isBlack) == 0x25, "FaderData layout");
static_assert(offsetof(FaderData, keepsMenuOpen) == 0x26, "FaderData layout");
static_assert(offsetof(FaderData, pausesGame) == 0x27, "FaderData layout");
