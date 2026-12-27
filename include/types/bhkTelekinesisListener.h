// bhkTelekinesisListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTelekinesisListener.cpp;
// keep it in step with the class file.
// REAL BASES: bhkContactListener at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<bhkTelekinesisListener,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkContactListener=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkContactListener.h"
#include "types/BSTSingletonSDM.h"

struct bhkTelekinesisListener;

struct bhkTelekinesisListener_vtbl {
    /* 000 */ void (*contactPointCallback)(bhkTelekinesisListener* self, void* a2);
    /* 001 */ void (*collisionAddedCallback)(bhkTelekinesisListener* self, void* a2);
    /* 002 */ void (*collisionRemovedCallback)(bhkTelekinesisListener* self, void* a2);
    /* 003 */ void* (*__vecDelDtor)(bhkTelekinesisListener* self, unsigned int flags);
    /* 004 */ void (*contactPointAddedCallback)(bhkTelekinesisListener* self, void* a2);
    /* 005 */ void (*contactPointRemovedCallback)(bhkTelekinesisListener* self, void* a2);
    /* 006 */ void (*contactProcessCallback)(bhkTelekinesisListener* self, void* a2);
};
static_assert(sizeof(bhkTelekinesisListener_vtbl) == 0x38, "bhkTelekinesisListener vtable");

struct bhkTelekinesisListener : public bhkContactListener, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTelekinesisListener();           // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_140661fb0

    // flat union member was: const bhkTelekinesisListener_vtbl* vtbl;      // classhdr: vtable access

    void* __vftable_BSTSingletonSDM_;         // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void contactPointCallback(void* eventData /* src: GUESS (low) (payload read at +0x8, +0x10, +0x28) */); // sub_1405c3280
    SKD_METHOD bhkTelekinesisListener* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140661fb0
};

static_assert(sizeof(bhkTelekinesisListener) == 0x10, "bhkTelekinesisListener layout");
static_assert(offsetof(bhkTelekinesisListener, __vftable_BSTSingletonSDM_) == 0x08, "bhkTelekinesisListener layout");
