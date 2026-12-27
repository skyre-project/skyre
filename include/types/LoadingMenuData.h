// LoadingMenuData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadingMenuData.cpp;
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

struct BGSLocation;
struct LoadingMenuData;

struct LoadingMenuData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadingMenuData* self, unsigned int flags);
};
static_assert(sizeof(LoadingMenuData_vtbl) == 0x8, "LoadingMenuData vtable");

struct LoadingMenuData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadingMenuData();                  // slot 000

    // flat union member was: const LoadingMenuData_vtbl* vtbl;             // classhdr: vtable access

    BGSLocation* currentLocation;             // 10
    bool interior;                            // 18  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LoadingMenuData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14098d930
};

static_assert(sizeof(LoadingMenuData) == 0x20, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, unk08) == 0x08, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, pad0A) == 0x0A, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, pad0C) == 0x0C, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, currentLocation) == 0x10, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, interior) == 0x18, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, pad19) == 0x19, "LoadingMenuData layout");
static_assert(offsetof(LoadingMenuData, pad1A) == 0x1A, "LoadingMenuData layout");
