// BGSMusicPaletteTrack -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMusicPaletteTrack/BGSMusicPaletteTrack.cpp, src/shared/tesforms/BGSMusicPaletteTrack/BGSMusicPaletteTrack_p2.cpp;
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

struct BSIMusicTrack;
struct TESFile;
struct TESForm;
struct BGSMusicPaletteTrack;

struct BGSMusicPaletteTrack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMusicPaletteTrack* self, unsigned int flags);
    /* 001 */ void (*DoUpdate)(BGSMusicPaletteTrack* self);
    /* 002 */ void (*DoPlay)(BGSMusicPaletteTrack* self);
    /* 003 */ void (*DoPause)(BGSMusicPaletteTrack* self);
    /* 004 */ void (*DoFinish)(BGSMusicPaletteTrack* self, bool immediate, float fadeTime);
    /* 005 */ float (*GetDurationImpl)(BGSMusicPaletteTrack* self);
    /* 006 */ void* GetType;
    /* 007 */ bool (*TestCanPlay)(BGSMusicPaletteTrack* self);
    /* 008 */ void* GetMusicStatus;
    /* 009 */ void (*DoSetDuckingAttenuation)(BGSMusicPaletteTrack* self, uint16_t ducking);
    /* 00A */ void (*DoClearDucking)(BGSMusicPaletteTrack* self);
    /* 00B */ void (*InitItem)(BGSMusicPaletteTrack* self, TESForm* form);
    /* 00C */ void (*Load)(BGSMusicPaletteTrack* self, TESFile* mod);
};
static_assert(sizeof(BGSMusicPaletteTrack_vtbl) == 0x68, "BGSMusicPaletteTrack vtable");

struct BGSMusicPaletteTrack : public BGSMusicTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMusicPaletteTrack();             // slot 000
    virtual void DoUpdate() override;                   // slot 001  retail: sub_140324d80
    virtual SKD_METHOD void DoPlay() override;          // slot 002  sub_140324f00
    virtual SKD_METHOD void DoPause() override;         // slot 003  sub_140325000
    virtual void DoFinish(bool immediate, float fadeTime) override; // slot 004  retail: sub_140325080
    virtual SKD_METHOD float GetDurationImpl() override; // slot 005  sub_140325550
    virtual SKD_METHOD unsigned GetType() override;     // slot 006  sub_140325570
    virtual SKD_METHOD void InitItem(TESForm* form /* src: GUESS (high) */) override; // slot 00B  sub_140324bd0
    virtual void Load(TESFile* mod) override;           // slot 00C  retail: sub_1403249b0

    // flat union member was: const BGSMusicPaletteTrack_vtbl* vtbl;        // classhdr: vtable access

    clib::BSTArray<BSIMusicTrack*> layers[3]; // 20  BSTArray<BSIMusicTrack*> [3]
    int32_t playingIndexes[3];                // 68  std::int32_t [3]
    float duration;                           // 74
    float fadeOutTime;                        // 78
    uint32_t pad7C;                           // 7C  std::uint32_t
    uint64_t playTime;                        // 80  std::uint64_t
    uint64_t pauseTime;                       // 88  std::uint64_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSMusicPaletteTrack* Construct_140324930();           // sub_140324930
    SKD_METHOD char Load_1403249b0(TESFile* mod);       // sub_1403249b0
    SKD_METHOD int DoUpdate_140324d80();                // sub_140324d80
    SKD_METHOD __int64 DoFinish(unsigned char immediate /* src: GUESS (medium) */, float fadeTime /* src: GUESS (medium) */);           // sub_140325080
    SKD_METHOD BGSMusicPaletteTrack* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140325490
    __declspec(noinline) BGSMusicPaletteTrack* Init();            // sub_1403252b0
    static SKD_METHOD unsigned int GetTrackTypeS();     // sub_1403248f0
    __declspec(noinline) void Destruct_140325320();               // sub_140325320
};

static_assert(sizeof(BGSMusicPaletteTrack) == 0x90, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, trackStatus) == 0x08, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, pad0C) == 0x0C, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, conditions) == 0x10, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, unk18) == 0x18, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, layers) == 0x20, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, playingIndexes) == 0x68, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, duration) == 0x74, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, fadeOutTime) == 0x78, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, pad7C) == 0x7C, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, playTime) == 0x80, "BGSMusicPaletteTrack layout");
static_assert(offsetof(BGSMusicPaletteTrack, pauseTime) == 0x88, "BGSMusicPaletteTrack layout");
