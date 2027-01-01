// BSiStateTaggingUtils::BSiStateTaggingStateListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSiStateTaggingUtils__BSiStateTaggingStateListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkbStateListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbStateListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkbStateListener.h"

struct BSiStateTaggingUtils__BSiStateTaggingStateListener;

struct BSiStateTaggingUtils__BSiStateTaggingStateListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSiStateTaggingUtils__BSiStateTaggingStateListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSiStateTaggingUtils__BSiStateTaggingStateListener* self);
    /* 002 */ void (*calcContentStatistics)(BSiStateTaggingUtils__BSiStateTaggingStateListener* self, void* collector, void* class_);
    /* 003 */ void* onEnterImplementation;
    /* 004 */ void* onUpdateImplementation;
    /* 005 */ void* onExitImplementation;
    /* 006 */ void* clone;
};
static_assert(sizeof(BSiStateTaggingUtils__BSiStateTaggingStateListener_vtbl) == 0x38, "BSiStateTaggingUtils__BSiStateTaggingStateListener vtable");

struct BSiStateTaggingUtils__BSiStateTaggingStateListener : public hkbStateListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSiStateTaggingUtils__BSiStateTaggingStateListener(); // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140c44cd0
    virtual void onEnterImplementation() override;      // slot 003  retail: sub_140c44d00
    virtual void onExitImplementation() override;       // slot 005  retail: sub_140c44d30
    virtual void clone() override;                      // slot 006  retail: sub_140c44ce0

    // flat union member was: const BSiStateTaggingUtils__BSiStateTaggingStateListener_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSiStateTaggingUtils__BSiStateTaggingStateListener* AddReferenceAndReturnSelf(); // sub_140c44ce0
    SKD_METHOD long long onEnterImplementation_44d00(void** owner /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */); // sub_140c44d00
    SKD_METHOD long long onExitImplementation_44d30(void** outRef /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */); // sub_140c44d30
    __declspec(noinline) BSiStateTaggingUtils__BSiStateTaggingStateListener* Destruct_140c44f60(unsigned flags /* src: GUESS (medium) */) noexcept; // sub_140c44f60
};

static_assert(sizeof(BSiStateTaggingUtils__BSiStateTaggingStateListener) == 0x10, "BSiStateTaggingUtils__BSiStateTaggingStateListener layout");
static_assert(offsetof(BSiStateTaggingUtils__BSiStateTaggingStateListener, memSizeAndFlags) == 0x08, "BSiStateTaggingUtils__BSiStateTaggingStateListener layout");
static_assert(offsetof(BSiStateTaggingUtils__BSiStateTaggingStateListener, referenceCount) == 0x0A, "BSiStateTaggingUtils__BSiStateTaggingStateListener layout");
