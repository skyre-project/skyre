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

struct IFadeDoneCallback;
struct FaderData;

struct FaderData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FaderData* self, unsigned int flags);
};
static_assert(sizeof(FaderData_vtbl) == 0x8, "FaderData vtable");

struct FaderData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FaderData();                        // slot 000

    // flat union member was: const FaderData_vtbl* vtbl;                   // classhdr: vtable access

    IFadeDoneCallback* callback;              // 10  // src: FO4_PDB (confidence: high) FaderData::spCallback (reference-counted callback released by the destructor in both games)  // type src: FO4_PDB
    uint8_t faderDepth;                       // 18  std::uint8_t  // src: FO4_PDB (confidence: high) FaderData::ucFaderDepth (InitFade copies it into the menu depth priority in both games)
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    float minDuration;                        // 1C
    float fadeDuration;                       // 20
    bool isFadingOut;                         // 24
    bool isBlack;                             // 25
    bool remainVisible;                       // 26  // src: FO4_PDB (confidence: high) FaderData::bRemainVisible (InitFade keeps the menu open only when not fading out and this is set, in both games)
    bool pausesGame;                          // 27

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FaderData* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_14098d840
};

static_assert(sizeof(FaderData) == 0x28, "FaderData layout");
static_assert(offsetof(FaderData, unk08) == 0x08, "FaderData layout");
static_assert(offsetof(FaderData, pad0A) == 0x0A, "FaderData layout");
static_assert(offsetof(FaderData, pad0C) == 0x0C, "FaderData layout");
static_assert(offsetof(FaderData, callback) == 0x10, "FaderData layout");
static_assert(offsetof(FaderData, faderDepth) == 0x18, "FaderData layout");
static_assert(offsetof(FaderData, pad19) == 0x19, "FaderData layout");
static_assert(offsetof(FaderData, pad1A) == 0x1A, "FaderData layout");
static_assert(offsetof(FaderData, minDuration) == 0x1C, "FaderData layout");
static_assert(offsetof(FaderData, fadeDuration) == 0x20, "FaderData layout");
static_assert(offsetof(FaderData, isFadingOut) == 0x24, "FaderData layout");
static_assert(offsetof(FaderData, isBlack) == 0x25, "FaderData layout");
static_assert(offsetof(FaderData, remainVisible) == 0x26, "FaderData layout");
static_assert(offsetof(FaderData, pausesGame) == 0x27, "FaderData layout");
