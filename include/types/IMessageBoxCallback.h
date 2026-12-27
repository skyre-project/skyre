// IMessageBoxCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMessageBoxCallback.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct IMessageBoxCallback;

struct IMessageBoxCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMessageBoxCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(IMessageBoxCallback* self, uint8_t button);
};
static_assert(sizeof(IMessageBoxCallback_vtbl) == 0x10, "IMessageBoxCallback vtable");

struct IMessageBoxCallback : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMessageBoxCallback();              // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const IMessageBoxCallback_vtbl* vtbl;         // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMessageBoxCallback* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140575ad0
    SKD_METHOD IMessageBoxCallback* Destruct_1405824b0(char flags /* src: GUESS (medium) */); // sub_1405824b0
    SKD_METHOD IMessageBoxCallback* Destruct_14095e760(char flags /* src: GUESS (medium) */); // sub_14095e760
};

static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback layout");
static_assert(offsetof(IMessageBoxCallback, _refCount) == 0x08, "IMessageBoxCallback layout");
static_assert(offsetof(IMessageBoxCallback, pad0C) == 0x0C, "IMessageBoxCallback layout");
