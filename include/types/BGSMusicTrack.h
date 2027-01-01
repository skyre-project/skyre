// BGSMusicTrack -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMusicTrack.cpp;
// keep it in step with the class file.
// REAL BASES: BSIMusicTrack at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIMusicTrack=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIMusicTrack.h"

struct TESFile;
struct TESForm;
struct BGSMusicTrack;

struct BGSMusicTrack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMusicTrack* self, unsigned int flags);
    /* 001 */ void (*DoUpdate)(BGSMusicTrack* self);
    /* 002 */ void (*DoPlay)(BGSMusicTrack* self);
    /* 003 */ void (*DoPause)(BGSMusicTrack* self);
    /* 004 */ void (*DoFinish)(BGSMusicTrack* self, bool immediate, float fadeTime);
    /* 005 */ float (*GetDurationImpl)(BGSMusicTrack* self);
    /* 006 */ void* GetType;
    /* 007 */ bool (*TestCanPlay)(BGSMusicTrack* self);
    /* 008 */ void* GetMusicStatus;
    /* 009 */ void (*DoSetDuckingAttenuation)(BGSMusicTrack* self, uint16_t ducking);
    /* 00A */ void (*DoClearDucking)(BGSMusicTrack* self);
    /* 00B */ void (*InitItem)(BGSMusicTrack* self, TESForm* form);
    /* 00C */ void (*Load)(BGSMusicTrack* self, TESFile* mod);
};
static_assert(sizeof(BGSMusicTrack_vtbl) == 0x68, "BGSMusicTrack vtable");

struct BGSMusicTrack : public BSIMusicTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMusicTrack();                    // slot 000
    virtual bool TestCanPlay() override;                // slot 007  retail: sub_140326d00
    virtual void InitItem(TESForm* form);               // slot 00B
    virtual void Load(TESFile* mod);                    // slot 00C

    // flat union member was: const BGSMusicTrack_vtbl* vtbl;               // classhdr: vtable access

    clib::TESCondition conditions;            // 10  TESCondition
    uint64_t unk18;                           // 18  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char TestCanPlay_140326d00();   // sub_140326d00
    SKD_METHOD BGSMusicTrack* Construct();              // sub_140326d30
    SKD_METHOD void** Destruct();                       // sub_140326d50
    __declspec(noinline) long long LoadConditions(TESFile* apFile /* name src: FO4_PDB */); // sub_140326df0
    SKD_METHOD BGSMusicTrack* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140326ea0
};

static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack layout");
static_assert(offsetof(BGSMusicTrack, trackStatus) == 0x08, "BGSMusicTrack layout");
static_assert(offsetof(BGSMusicTrack, pad0C) == 0x0C, "BGSMusicTrack layout");
static_assert(offsetof(BGSMusicTrack, conditions) == 0x10, "BGSMusicTrack layout");
static_assert(offsetof(BGSMusicTrack, unk18) == 0x18, "BGSMusicTrack layout");
