// BGSMusicSilenceTrack -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMusicSilenceTrack.cpp;
// keep it in step with the class file.
// REAL BASES: BGSMusicTrack at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSMusicTrack=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSMusicTrack.h"

struct TESFile;
struct TESForm;
struct BGSMusicSilenceTrack;

struct BGSMusicSilenceTrack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMusicSilenceTrack* self, unsigned int flags);
    /* 001 */ void (*DoUpdate)(BGSMusicSilenceTrack* self);
    /* 002 */ void (*DoPlay)(BGSMusicSilenceTrack* self);
    /* 003 */ void (*DoPause)(BGSMusicSilenceTrack* self);
    /* 004 */ void (*DoFinish)(BGSMusicSilenceTrack* self, bool immediate, float fadeTime);
    /* 005 */ float (*GetDurationImpl)(BGSMusicSilenceTrack* self);
    /* 006 */ void* GetType;
    /* 007 */ bool (*TestCanPlay)(BGSMusicSilenceTrack* self);
    /* 008 */ void* GetMusicStatus;
    /* 009 */ void (*DoSetDuckingAttenuation)(BGSMusicSilenceTrack* self, uint16_t ducking);
    /* 00A */ void (*DoClearDucking)(BGSMusicSilenceTrack* self);
    /* 00B */ void (*InitItem)(BGSMusicSilenceTrack* self, TESForm* form);
    /* 00C */ void (*Load)(BGSMusicSilenceTrack* self, TESFile* mod);
};
static_assert(sizeof(BGSMusicSilenceTrack_vtbl) == 0x68, "BGSMusicSilenceTrack vtable");

struct BGSMusicSilenceTrack : public BGSMusicTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMusicSilenceTrack();             // slot 000
    virtual void DoUpdate() override;                   // slot 001  retail: sub_140325a90
    virtual void DoPlay() override;                     // slot 002  retail: sub_140325af0
    virtual SKD_METHOD void DoPause() override;         // slot 003  sub_140325b50
    virtual void DoFinish(bool immediate, float fadeTime) override; // slot 004  retail: sub_140325b80
    virtual SKD_METHOD float GetDurationImpl() override; // slot 005  sub_140325bc0
    virtual SKD_METHOD unsigned GetType() override;     // slot 006  sub_140325b90
    virtual void Load(TESFile* mod) override;           // slot 00C  retail: sub_1403259f0

    // flat union member was: const BGSMusicSilenceTrack_vtbl* vtbl;        // classhdr: vtable access

    float duration;                           // 20
    uint32_t pad24;                           // 24  std::uint32_t
    uint64_t playTime;                        // 28  std::uint64_t
    uint64_t pauseTime;                       // 30  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Load_1403259f0(TESFile* mod);       // sub_1403259f0
    SKD_METHOD __int64 DoUpdate_140325a90();            // sub_140325a90
    SKD_METHOD long long DoPlay_140325af0();            // sub_140325af0
    SKD_METHOD BGSMusicSilenceTrack* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140325bd0
    static SKD_METHOD unsigned int GetTrackTypeS();     // sub_1403259b0
    SKD_METHOD void DoFinish_140325b80();               // sub_140325b80
};

static_assert(sizeof(BGSMusicSilenceTrack) == 0x38, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, trackStatus) == 0x08, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, pad0C) == 0x0C, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, conditions) == 0x10, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, unk18) == 0x18, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, duration) == 0x20, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, pad24) == 0x24, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, playTime) == 0x28, "BGSMusicSilenceTrack layout");
static_assert(offsetof(BGSMusicSilenceTrack, pauseTime) == 0x30, "BGSMusicSilenceTrack layout");
