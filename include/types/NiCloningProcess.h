// NiCloningProcess -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCloningProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NiCloningProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTScatterTable cloneMap;           // 00  BSTHashMap<NiObject*, NiObject*>
    clib::BSTScatterTable processMap;         // 30  BSTHashMap<NiObject*, bool>
    uint32_t copyType;                        // 60  std::uint32_t
    char appendChar;                          // 64
    unsigned char pad65[0x3];                         // 65  std::uint16_t
    clib::NiPoint3 scale;                     // 68  NiPoint3
    unsigned char _pad_74[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_14020b230();               // sub_14020b230
};

static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess, cloneMap) == 0x00, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess, processMap) == 0x30, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess, copyType) == 0x60, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess, appendChar) == 0x64, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess, pad65) == 0x65, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess, scale) == 0x68, "NiCloningProcess layout");
