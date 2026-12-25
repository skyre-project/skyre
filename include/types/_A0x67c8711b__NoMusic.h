// ?A0x67c8711b::NoMusic -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSIMusicType at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIMusicType=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIMusicType.h"

struct BSIMusicTrack;
struct _A0x67c8711b__NoMusic;

struct _A0x67c8711b__NoMusic_vtbl {
    /* 000 */ void (*DoUpdate)(_A0x67c8711b__NoMusic* self);
    /* 001 */ void (*DoPlay)(_A0x67c8711b__NoMusic* self);
    /* 002 */ void (*DoPause)(_A0x67c8711b__NoMusic* self);
    /* 003 */ void (*DoFinish)(_A0x67c8711b__NoMusic* self, bool arg1);
    /* 004 */ void (*DoApplyDuckingAttenuation)(_A0x67c8711b__NoMusic* self, uint16_t ducking);
    /* 005 */ void (*DoClearDucking)(_A0x67c8711b__NoMusic* self);
    /* 006 */ void (*DoPrepare)(_A0x67c8711b__NoMusic* self);
    /* 007 */ void* (*__vecDelDtor)(_A0x67c8711b__NoMusic* self, unsigned int flags);
};
static_assert(sizeof(_A0x67c8711b__NoMusic_vtbl) == 0x40, "_A0x67c8711b__NoMusic vtable");

struct _A0x67c8711b__NoMusic : public BSIMusicType {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x67c8711b__NoMusic();            // slot 000
    virtual void DoPlay() override;                     // slot 001  retail: sub_1411b4580
    virtual void DoPause() override;                    // slot 002  retail: sub_1411b4590
    virtual void DoFinish(bool arg1) override;          // slot 003  retail: sub_1411b45a0
    virtual void* vecDelDtor_7(unsigned int flags) override; // slot 007  retail: sub_1411b45b0

    // flat union member was: const _A0x67c8711b__NoMusic_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(_A0x67c8711b__NoMusic) == 0x50, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, flags) == 0x08, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, priority) == 0x0C, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, padding) == 0x0D, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, ducksOtherMusicBy) == 0x0E, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, fadeTime) == 0x10, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, currentTrackIndex) == 0x14, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, trackHistory) == 0x18, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, tracks) == 0x30, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, typeStatus) == 0x48, "_A0x67c8711b__NoMusic layout");
static_assert(offsetof(_A0x67c8711b__NoMusic, pad4C) == 0x4C, "_A0x67c8711b__NoMusic layout");
