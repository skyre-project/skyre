// ICellAttachDetachEventSource -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ICellAttachDetachEventSource.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ICellAttachDetachEventSource;

struct ICellAttachDetachEventSource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ICellAttachDetachEventSource* self, unsigned int flags);
};
static_assert(sizeof(ICellAttachDetachEventSource_vtbl) == 0x8, "ICellAttachDetachEventSource vtable");

struct ICellAttachDetachEventSource {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ICellAttachDetachEventSource();     // slot 000

    // flat union member was: const ICellAttachDetachEventSource_vtbl* vtbl; // classhdr: vtable access

    void* __vftable_BSTSingletonExplicit_;    // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1C[0x4];
    clib::BSTArray<void*> pendingRegisters;   // 20  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 38  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 50  mutable BSSpinLock
    bool notifying;                           // 58
    uint8_t pad51;                            // 59  std::uint8_t
    uint16_t pad52;                           // 5A  std::uint16_t
    uint32_t pad54;                           // 5C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ICellAttachDetachEventSource* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401b45b0
    SKD_METHOD void Destruct();                         // sub_1402cd120
};

static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, __vftable_BSTSingletonExplicit_) == 0x08, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, unk18) == 0x18, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, pendingRegisters) == 0x20, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, pendingUnregisters) == 0x38, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, lock) == 0x50, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, notifying) == 0x58, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, pad51) == 0x59, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, pad52) == 0x5A, "ICellAttachDetachEventSource layout");
static_assert(offsetof(ICellAttachDetachEventSource, pad54) == 0x5C, "ICellAttachDetachEventSource layout");
