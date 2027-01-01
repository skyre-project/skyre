// TESRegionDataSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataSound/TESRegionDataSound.cpp, src/shared/tesforms/TESRegionDataSound/TESRegionDataSound_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESRegionData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESRegionData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESRegionData.h"

struct BGSMusicType;
struct TESFile;
struct TESForm;
struct TESRegionData;
struct TESRegionDataSound;

struct TESRegionDataSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataSound* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionDataSound* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionDataSound* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionDataSound* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionDataSound* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionDataSound* self);
    /* 008 */ void (*Load)(TESRegionDataSound* self, TESFile* mod);
};
static_assert(sizeof(TESRegionDataSound_vtbl) == 0x48, "TESRegionDataSound vtable");

struct TESRegionDataSound : public TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataSound();               // slot 000
    virtual void LoadData(TESForm* form) override;      // slot 002  retail: sub_140252ec0
    virtual int GetType() override;                     // slot 003  retail: sub_140253310
    virtual void ConstructSelf() override;              // slot 004  retail: sub_140253340
    virtual SKD_METHOD void* Blend(TESRegionData* apRegionData /* name src: FO4_PDB */ /* src: GUESS (low) */) override; // slot 005  sub_140253410
    virtual void CopyFrom(TESRegionData* src, bool copy) override; // slot 006  retail: sub_140253450
    virtual SKD_METHOD bool IsLoaded() override;        // slot 007  sub_1402535b0
    virtual SKD_METHOD char Load(TESFile* mod /* src: COMMONLIB (vtable Load arg a_mod) */); // slot 008  sub_140252e20

    // flat union member was: const TESRegionDataSound_vtbl* vtbl;          // classhdr: vtable access

    BGSMusicType* music;                      // 10
    clib::BSTArray<void*> sounds;             // 18  BSTArray<Sound*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140252bb0();             // sub_140252bb0
    SKD_METHOD void* Construct_140252c30(char* src /* src: GUESS (high) */); // sub_140252c30
    SKD_METHOD void* Construct_140252cb0(char* src /* src: GUESS (high) */); // sub_140252cb0
    SKD_METHOD long long LoadData_140252ec0(TESForm* form /* src: GUESS (high) */); // sub_140252ec0
    SKD_METHOD void* ConstructSelf_140253340();         // sub_140253340
    SKD_METHOD void BlendInto(TESRegionData* apRegionData /* name src: FO4_PDB */, int copy /* src: COMMONLIB (a_copy, but passed as 32-bit int here) */);          // sub_140253450
    SKD_METHOD TESRegionDataSound* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_1402538a0
    SKD_METHOD long long ClearSoundList();              // sub_140253010
    SKD_METHOD bool RemoveSoundAt(unsigned int k /* src: GUESS (medium) */); // sub_140253160
    __declspec(noinline) void Reset();                            // sub_140253820
};

static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound layout");
static_assert(offsetof(TESRegionDataSound, dataHeader) == 0x08, "TESRegionDataSound layout");
static_assert(offsetof(TESRegionDataSound, music) == 0x10, "TESRegionDataSound layout");
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "TESRegionDataSound layout");
