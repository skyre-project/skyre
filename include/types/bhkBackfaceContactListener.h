// bhkBackfaceContactListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBackfaceContactListener.cpp;
// keep it in step with the class file.
// REAL BASES: bhkContactListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkContactListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkContactListener.h"

struct bhkBackfaceContactListener;

struct bhkBackfaceContactListener_vtbl {
    /* 000 */ void (*contactPointCallback)(bhkBackfaceContactListener* self, void* a2);
    /* 001 */ void (*collisionAddedCallback)(bhkBackfaceContactListener* self, void* a2);
    /* 002 */ void (*collisionRemovedCallback)(bhkBackfaceContactListener* self, void* a2);
    /* 003 */ void* (*__vecDelDtor)(bhkBackfaceContactListener* self, unsigned int flags);
    /* 004 */ void (*contactPointAddedCallback)(bhkBackfaceContactListener* self, void* a2);
    /* 005 */ void (*contactPointRemovedCallback)(bhkBackfaceContactListener* self, void* a2);
    /* 006 */ void (*contactProcessCallback)(bhkBackfaceContactListener* self, void* a2);
};
static_assert(sizeof(bhkBackfaceContactListener_vtbl) == 0x38, "bhkBackfaceContactListener vtable");

struct Struct_141051cc0;  // classhdr: method type
struct bhkBackfaceContactListener : public bhkContactListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBackfaceContactListener();       // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_1403fc870

    // flat union member was: const bhkBackfaceContactListener_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkBackfaceContactListener* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403fc870
    SKD_METHOD __int64 contactPointCallback(void** pair /* src: GUESS (medium) */, __int64 extra /* src: GUESS (low) */); // sub_1410942c0
    static SKD_METHOD bool CheckBackface(Struct_141051cc0* ref /* src: GUESS (medium) */, void* vec__p, char wantGreater /* src: GUESS (low) */, unsigned* lookupKey /* src: GUESS (low) */); // sub_141094350
};

static_assert(sizeof(bhkBackfaceContactListener) == 0x8, "bhkBackfaceContactListener layout");
