// ContentMenu::errorCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/ContentMenu__errorCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IMessageBoxCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMessageBoxCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMessageBoxCallback.h"

struct ContentMenu__errorCallback;

struct ContentMenu__errorCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ContentMenu__errorCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ContentMenu__errorCallback* self, uint8_t button);
};
static_assert(sizeof(ContentMenu__errorCallback_vtbl) == 0x10, "ContentMenu__errorCallback vtable");

struct ContentMenu__errorCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ContentMenu__errorCallback();       // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140575ab0

    // flat union member was: const ContentMenu__errorCallback_vtbl* vtbl;  // classhdr: vtable access

    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ContentMenu__errorCallback* Destruct_140575ba0(char flags /* src: GUESS (medium) */); // sub_140575ba0
};

static_assert(sizeof(ContentMenu__errorCallback) == 0x18, "ContentMenu__errorCallback layout");
static_assert(offsetof(ContentMenu__errorCallback, _refCount) == 0x08, "ContentMenu__errorCallback layout");
static_assert(offsetof(ContentMenu__errorCallback, pad0C) == 0x0C, "ContentMenu__errorCallback layout");
static_assert(offsetof(ContentMenu__errorCallback, unk10) == 0x10, "ContentMenu__errorCallback layout");
