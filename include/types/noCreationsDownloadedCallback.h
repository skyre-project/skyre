// noCreationsDownloadedCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/noCreationsDownloadedCallback.cpp;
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

struct noCreationsDownloadedCallback;

struct noCreationsDownloadedCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(noCreationsDownloadedCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(noCreationsDownloadedCallback* self, uint8_t button);
};
static_assert(sizeof(noCreationsDownloadedCallback_vtbl) == 0x10, "noCreationsDownloadedCallback vtable");

struct noCreationsDownloadedCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~noCreationsDownloadedCallback();    // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140606ec0

    // flat union member was: const noCreationsDownloadedCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Run(char mode /* src: GUESS (low) */);     // sub_140606ec0
    SKD_METHOD noCreationsDownloadedCallback* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140607290
};

static_assert(sizeof(noCreationsDownloadedCallback) == 0x10, "noCreationsDownloadedCallback layout");
static_assert(offsetof(noCreationsDownloadedCallback, _refCount) == 0x08, "noCreationsDownloadedCallback layout");
static_assert(offsetof(noCreationsDownloadedCallback, pad0C) == 0x0C, "noCreationsDownloadedCallback layout");
