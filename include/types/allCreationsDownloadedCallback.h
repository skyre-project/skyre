// allCreationsDownloadedCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/allCreationsDownloadedCallback.cpp;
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

struct allCreationsDownloadedCallback;

struct allCreationsDownloadedCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(allCreationsDownloadedCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(allCreationsDownloadedCallback* self, uint8_t button);
};
static_assert(sizeof(allCreationsDownloadedCallback_vtbl) == 0x10, "allCreationsDownloadedCallback vtable");

struct allCreationsDownloadedCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~allCreationsDownloadedCallback();   // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140606ea0

    // flat union member was: const allCreationsDownloadedCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD allCreationsDownloadedCallback* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140607230
};

static_assert(sizeof(allCreationsDownloadedCallback) == 0x10, "allCreationsDownloadedCallback layout");
static_assert(offsetof(allCreationsDownloadedCallback, _refCount) == 0x08, "allCreationsDownloadedCallback layout");
static_assert(offsetof(allCreationsDownloadedCallback, pad0C) == 0x0C, "allCreationsDownloadedCallback layout");
