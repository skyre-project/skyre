// BGSMusicSingleTrack -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMusicSingleTrack/BGSMusicSingleTrack.cpp;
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
struct BGSMusicSingleTrack;

struct BGSMusicSingleTrack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMusicSingleTrack* self, unsigned int flags);
    /* 001 */ void (*DoUpdate)(BGSMusicSingleTrack* self);
    /* 002 */ void (*DoPlay)(BGSMusicSingleTrack* self);
    /* 003 */ void (*DoPause)(BGSMusicSingleTrack* self);
    /* 004 */ void (*DoFinish)(BGSMusicSingleTrack* self, bool immediate, float fadeTime);
    /* 005 */ float (*GetDurationImpl)(BGSMusicSingleTrack* self);
    /* 006 */ void* GetType;
    /* 007 */ bool (*TestCanPlay)(BGSMusicSingleTrack* self);
    /* 008 */ void* GetMusicStatus;
    /* 009 */ void (*DoSetDuckingAttenuation)(BGSMusicSingleTrack* self, uint16_t ducking);
    /* 00A */ void (*DoClearDucking)(BGSMusicSingleTrack* self);
    /* 00B */ void (*InitItem)(BGSMusicSingleTrack* self, TESForm* form);
    /* 00C */ void (*Load)(BGSMusicSingleTrack* self, TESFile* mod);
};
static_assert(sizeof(BGSMusicSingleTrack_vtbl) == 0x68, "BGSMusicSingleTrack vtable");

struct BGSMusicSingleTrack : public BGSMusicTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMusicSingleTrack();              // slot 000
    virtual void DoUpdate() override;                   // slot 001  retail: sub_1403264b0
    virtual SKD_METHOD void DoPlay() override;          // slot 002  sub_140326690
    virtual SKD_METHOD void DoPause() override;         // slot 003  sub_140326750
    virtual SKD_METHOD void DoFinish(bool immediate /* src: GUESS (medium) */, float fadeTime /* src: GUESS (medium) */) override; // slot 004  sub_1403267c0
    virtual SKD_METHOD float GetDurationImpl() override; // slot 005  sub_1403269d0
    virtual SKD_METHOD unsigned int GetType() override; // slot 006  sub_140326c50
    virtual SKD_METHOD void DoSetDuckingAttenuation(uint16_t ducking /* src: COMMONLIB (vtable slot 0x9 param name) */) override; // slot 009  sub_140326960
    virtual SKD_METHOD void DoClearDucking() override;  // slot 00A  sub_1403269a0
    virtual void Load(TESFile* mod) override;           // slot 00C  retail: sub_140326090

    // flat union member was: const BGSMusicSingleTrack_vtbl* vtbl;         // classhdr: vtable access

    clib::BSResource__ID trackID;             // 20  BSResource::ID
    clib::BSResource__ID finaleID;            // 2C  BSResource::ID
    clib::BSTArray<float> cuePoints;          // 38  BSTArray<float>
    uint32_t nextCuePoint;                    // 50  std::uint32_t
    uint32_t loopsRemaining;                  // 54  std::uint32_t
    uint32_t lastKnownPlaybackPosition;       // 58  std::uint32_t
    uint32_t pad5C;                           // 5C  std::uint32_t
    void* loopData;                           // 60  LoopData*
    clib::BSSoundHandle trackHandle;          // 68  BSSoundHandle
    uint32_t finaleHandle;                    // 74  std::uint32_t  // src: FO4_PDB (confidence: high) BGSMusicSingleTrack::hFinaleHandle (handle filled for the finale file in DoFinish and faded in by DoUpdate)
    clib::BV_BGSMusicSingleTrack_finaleHandle finaleHandleAssumeSuccess; // 78  BSSoundHandle (view: our accesses)  // src: FO4_PDB (confidence: high) BGSMusicSingleTrack::hFinaleHandle.bAssumeSuccess (cleared as part of the second sound handle in the constructor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSMusicSingleTrack* Construct_140325f50();           // sub_140325f50
    __declspec(noinline) long long Destruct_140326010();                    // sub_140326010
    SKD_METHOD bool Load_140326090(TESFile* mod);       // sub_140326090
    SKD_METHOD long long DoUpdate_1403264b0();          // sub_1403264b0
    SKD_METHOD BGSMusicSingleTrack* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140326bb0
    static SKD_METHOD unsigned GetTrackTypeS();         // sub_140325f10
};

static_assert(sizeof(BGSMusicSingleTrack) == 0x80, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, trackStatus) == 0x08, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, pad0C) == 0x0C, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, conditions) == 0x10, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, unk18) == 0x18, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, trackID) == 0x20, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, finaleID) == 0x2C, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, cuePoints) == 0x38, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, nextCuePoint) == 0x50, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, loopsRemaining) == 0x54, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, lastKnownPlaybackPosition) == 0x58, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, pad5C) == 0x5C, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, loopData) == 0x60, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, trackHandle) == 0x68, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, finaleHandle) == 0x74, "BGSMusicSingleTrack layout");
static_assert(offsetof(BGSMusicSingleTrack, finaleHandleAssumeSuccess) == 0x78, "BGSMusicSingleTrack layout");
