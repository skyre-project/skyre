// BSIMusicTrack -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIMusicTrack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIMusicTrack;

struct BSIMusicTrack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSIMusicTrack* self, unsigned int flags);
    /* 001 */ void (*DoUpdate)(BSIMusicTrack* self);
    /* 002 */ void (*DoPlay)(BSIMusicTrack* self);
    /* 003 */ void (*DoPause)(BSIMusicTrack* self);
    /* 004 */ void (*DoFinish)(BSIMusicTrack* self, bool immediate, float fadeTime);
    /* 005 */ float (*GetDurationImpl)(BSIMusicTrack* self);
    /* 006 */ void* GetType;
    /* 007 */ bool (*TestCanPlay)(BSIMusicTrack* self);
    /* 008 */ void* GetMusicStatus;
    /* 009 */ void (*DoSetDuckingAttenuation)(BSIMusicTrack* self, uint16_t ducking);
    /* 00A */ void (*DoClearDucking)(BSIMusicTrack* self);
};
static_assert(sizeof(BSIMusicTrack_vtbl) == 0x58, "BSIMusicTrack vtable");

struct BSIMusicTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIMusicTrack();                    // slot 000
    virtual void DoUpdate();                            // slot 001
    virtual void DoPlay();                              // slot 002
    virtual void DoPause();                             // slot 003
    virtual void DoFinish(bool immediate, float fadeTime); // slot 004
    virtual float GetDurationImpl();                    // slot 005
    virtual unsigned GetType();                         // slot 006  signature: slot_sigs.csv (sigunify)
    virtual bool TestCanPlay();                         // slot 007
    virtual void GetMusicStatus();                      // slot 008  signature unknown
    virtual void DoSetDuckingAttenuation(uint16_t ducking); // slot 009
    virtual void DoClearDucking();                      // slot 00A

    // flat union member was: const BSIMusicTrack_vtbl* vtbl;               // classhdr: vtable access

    uint32_t trackStatus;                     // 08  REX::TEnumSet<MUSIC_STATUS, std::uint32_t>
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIMusicTrack* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140326f10
    SKD_METHOD unsigned int GetMusicStatus_140325560(); // sub_140325560
};

static_assert(sizeof(BSIMusicTrack) == 0x10, "BSIMusicTrack layout");
static_assert(offsetof(BSIMusicTrack, trackStatus) == 0x08, "BSIMusicTrack layout");
static_assert(offsetof(BSIMusicTrack, pad0C) == 0x0C, "BSIMusicTrack layout");
