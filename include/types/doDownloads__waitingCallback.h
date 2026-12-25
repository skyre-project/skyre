// doDownloads::waitingCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/doDownloads__waitingCallback.cpp;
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

struct doDownloads__waitingCallback;

struct doDownloads__waitingCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(doDownloads__waitingCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(doDownloads__waitingCallback* self, uint8_t button);
};
static_assert(sizeof(doDownloads__waitingCallback_vtbl) == 0x10, "doDownloads__waitingCallback vtable");

struct doDownloads__waitingCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~doDownloads__waitingCallback();     // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140607220

    // flat union member was: const doDownloads__waitingCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD doDownloads__waitingCallback* Destruct_1406072f0(char flags /* src: GUESS (medium) */); // sub_1406072f0
};

static_assert(sizeof(doDownloads__waitingCallback) == 0x10, "doDownloads__waitingCallback layout");
static_assert(offsetof(doDownloads__waitingCallback, _refCount) == 0x08, "doDownloads__waitingCallback layout");
static_assert(offsetof(doDownloads__waitingCallback, pad0C) == 0x0C, "doDownloads__waitingCallback layout");
