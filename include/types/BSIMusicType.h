// BSIMusicType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIMusicType.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIMusicTrack;
struct BSIMusicType;

struct BSIMusicType_vtbl {
    /* 000 */ void (*DoUpdate)(BSIMusicType* self);
    /* 001 */ void (*DoPlay)(BSIMusicType* self);
    /* 002 */ void (*DoPause)(BSIMusicType* self);
    /* 003 */ void (*DoFinish)(BSIMusicType* self, bool arg1);
    /* 004 */ void (*DoApplyDuckingAttenuation)(BSIMusicType* self, uint16_t ducking);
    /* 005 */ void (*DoClearDucking)(BSIMusicType* self);
    /* 006 */ void (*DoPrepare)(BSIMusicType* self);
    /* 007 */ void* (*__vecDelDtor)(BSIMusicType* self, unsigned int flags);
};
static_assert(sizeof(BSIMusicType_vtbl) == 0x40, "BSIMusicType vtable");

struct BSIMusicType {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIMusicType();                     // slot 000
    virtual void DoPlay();                              // slot 001
    virtual void DoPause();                             // slot 002
    virtual void DoFinish(bool arg1);                   // slot 003
    virtual void DoApplyDuckingAttenuation(uint16_t ducking); // slot 004
    virtual void DoClearDucking();                      // slot 005
    virtual void DoPrepare();                           // slot 006
    virtual void* vecDelDtor_7(unsigned int flags);     // slot 007

    // flat union member was: const BSIMusicType_vtbl* vtbl;                // classhdr: vtable access

    uint32_t flags;                           // 08  REX::TEnumSet<MST, std::uint32_t>
    uint8_t priority;                         // 0C  std::uint8_t
    uint8_t padding;                          // 0D  std::uint8_t
    uint16_t ducksOtherMusicBy;               // 0E  std::uint16_t
    float fadeTime;                           // 10
    uint32_t currentTrackIndex;               // 14  std::uint32_t
    clib::BSTArray<uint32_t> trackHistory;    // 18  BSTArray<std::uint32_t>
    clib::BSTArray<BSIMusicTrack*> tracks;    // 30  BSTArray<BSIMusicTrack*>
    uint32_t typeStatus;                      // 48  REX::TEnumSet<MUSIC_STATUS, std::uint32_t>
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1403285e0
    SKD_METHOD BSIMusicType* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140328770
    SKD_METHOD void DoPlay_1411b4580();                 // sub_1411b4580
    SKD_METHOD void DoPause_1411b4590();                // sub_1411b4590
    SKD_METHOD void DoFinish_1411b45a0();               // sub_1411b45a0
};

static_assert(sizeof(BSIMusicType) == 0x50, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, flags) == 0x08, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, priority) == 0x0C, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, padding) == 0x0D, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, ducksOtherMusicBy) == 0x0E, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, fadeTime) == 0x10, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, currentTrackIndex) == 0x14, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, trackHistory) == 0x18, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, tracks) == 0x30, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, typeStatus) == 0x48, "BSIMusicType layout");
static_assert(offsetof(BSIMusicType, pad4C) == 0x4C, "BSIMusicType layout");
