// BSNullImplAudioListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNullImplAudioListener.cpp;
// keep it in step with the class file.
// REAL BASES: BSAudioListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAudioListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAudioListener.h"

struct BSNullImplAudioListener;

struct BSNullImplAudioListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNullImplAudioListener* self, unsigned int flags);
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* SetPosition;  // src: LE_MAP
    /* 003 */ void* Update;  // src: LE_MAP
    /* 004 */ void* SetOrientation;  // src: LE_MAP
    /* 005 */ void* SetVelocityVector;  // src: LE_MAP
};
static_assert(sizeof(BSNullImplAudioListener_vtbl) == 0x30, "BSNullImplAudioListener vtable");

struct BSNullImplAudioListener : public BSAudioListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNullImplAudioListener();          // slot 000
    virtual void Init() override;                       // slot 001  retail: sub_140cd69e0
    virtual __int64 SetPosition(float* newPos) override; // slot 002  retail: sub_140cd6910
    virtual void Update() override;                     // slot 003  retail: sub_140cd6930
    virtual void SetOrientation() override;             // slot 004  retail: sub_140cd6940

    // flat union member was: const BSNullImplAudioListener_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNullImplAudioListener* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);  // sub_140cd69b0
    SKD_METHOD void* Construct_140cd6850();             // sub_140cd6850
};

static_assert(sizeof(BSNullImplAudioListener) == 0x40, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, listenerPosition) == 0x08, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, unk14) == 0x14, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, unk18) == 0x18, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, unk20) == 0x20, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, unk28) == 0x28, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, unk30) == 0x30, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, lastPositionTick) == 0x38, "BSNullImplAudioListener layout");
static_assert(offsetof(BSNullImplAudioListener, velocity) == 0x3C, "BSNullImplAudioListener layout");
