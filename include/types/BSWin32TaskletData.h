// BSWin32TaskletData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32TaskletData.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskletData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskletData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskletData.h"

struct BSWin32TaskletData;

struct BSWin32TaskletData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32TaskletData* self, unsigned int flags);
    /* 001 */ bool (*OnStartup)(BSWin32TaskletData* self);
    /* 002 */ void (*Process)(BSWin32TaskletData* self);
    /* 003 */ void (*OnComplete)(BSWin32TaskletData* self);
};
static_assert(sizeof(BSWin32TaskletData_vtbl) == 0x20, "BSWin32TaskletData vtable");

struct BSWin32TaskletData : public BSTaskletData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32TaskletData();               // slot 000

    // flat union member was: const BSWin32TaskletData_vtbl* vtbl;          // classhdr: vtable access

    uint64_t groupData;                       // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t runOnStartup;                     // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x3];
    clib::BSNonReentrantSpinLock taskLock;    // 1C  BSNonReentrantSpinLock
    BSWin32TaskletData* link;                 // 20  // src: FO4_PDB +0x20 (old: win32TaskletData)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32TaskletData* DeletingDtor(unsigned int flags);       // sub_1403fb6b0
    SKD_METHOD void Destruct();                         // sub_140ec3e00
};

static_assert(sizeof(BSWin32TaskletData) == 0x28, "BSWin32TaskletData layout");
static_assert(offsetof(BSWin32TaskletData, yielding) == 0x08, "BSWin32TaskletData layout");
static_assert(offsetof(BSWin32TaskletData, pad09) == 0x09, "BSWin32TaskletData layout");
static_assert(offsetof(BSWin32TaskletData, groupData) == 0x10, "BSWin32TaskletData layout");
static_assert(offsetof(BSWin32TaskletData, runOnStartup) == 0x18, "BSWin32TaskletData layout");
static_assert(offsetof(BSWin32TaskletData, taskLock) == 0x1C, "BSWin32TaskletData layout");
static_assert(offsetof(BSWin32TaskletData, link) == 0x20, "BSWin32TaskletData layout");
