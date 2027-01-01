// BGSStandardSoundDef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStandardSoundDef/BGSStandardSoundDef.cpp;
// keep it in step with the class file.
// REAL BASES: BGSSoundDescriptor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSSoundDescriptor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSSoundDescriptor.h"

struct BGSSoundCategory;
struct BGSSoundOutput;
struct TESCondition;
struct TESFile;
struct TESForm;
struct BGSStandardSoundDef;

struct BGSStandardSoundDef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStandardSoundDef* self, unsigned int flags);
    /* 001 */ bool (*DoResolve)(BGSStandardSoundDef* self, void* resolution);
    /* 002 */ void* DoAudibilityTest;  // src: LE_MAP
    /* 003 */ void (*InitSound)(BGSStandardSoundDef* self, TESForm* src);
    /* 004 */ bool (*LoadSound)(BGSStandardSoundDef* self, TESFile* mod);
    /* 005 */ uint32_t (*GetType)(BGSStandardSoundDef* self);
    /* 006 */ float (*GetMaxAudibleDistance)(BGSStandardSoundDef* self);
};
static_assert(sizeof(BGSStandardSoundDef_vtbl) == 0x38, "BGSStandardSoundDef vtable");

struct BGSStandardSoundDef : public BGSSoundDescriptor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStandardSoundDef();              // slot 000
    virtual SKD_METHOD bool DoResolve(void* resolution__p /* src: GUESS (high) */) override; // slot 001  sub_14032c330
    virtual SKD_METHOD bool DoAudibilityTest(float distance /* src: GUESS (medium) */) override; // slot 002  sub_14032c2d0
    virtual SKD_METHOD long long InitSound(TESForm* src) override; // slot 003  sub_14032bdf0
    virtual void LoadSound(TESFile* mod /* src: GUESS (high) */) override; // slot 004  retail: sub_14032be90
    virtual SKD_METHOD unsigned GetType() override;     // slot 005  sub_14032c290
    virtual SKD_METHOD float GetMaxAudibleDistance() override; // slot 006  sub_14032c260

    // flat union member was: const BGSStandardSoundDef_vtbl* vtbl;         // classhdr: vtable access

    clib::BSTArray<void> soundFiles;          // 18  BSTArray<BSResource::ID>
    clib::BGSStandardSoundDef__SoundPlaybackCharacteristics soundCharacteristics; // 30  SoundPlaybackCharacteristics
    TESCondition* conditions;                 // 40
    BGSSoundOutput* outputModel;              // 48
    clib::BGSStandardSoundDef__LengthCharacteristics lengthCharacteristics; // 50  LengthCharacteristics
    int32_t lastResolvedTo;                   // 54  std::int32_t  // src: FO4_PDB +0x54 (old: unk54)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSStandardSoundDef* Construct();           // sub_14032bcc0
    SKD_METHOD void** Destruct();                       // sub_14032bd50
    SKD_METHOD bool Load(TESFile* mod);                 // sub_14032be90
    __declspec(noinline) BGSStandardSoundDef* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14032c8d0
    static SKD_METHOD unsigned int GetTypeS();          // sub_14032c1d0
};

static_assert(sizeof(BGSStandardSoundDef) == 0x58, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, category) == 0x08, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, alternateSoundFormID) == 0x10, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, pad14) == 0x14, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, soundFiles) == 0x18, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, soundCharacteristics) == 0x30, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, conditions) == 0x40, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, outputModel) == 0x48, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, lengthCharacteristics) == 0x50, "BGSStandardSoundDef layout");
static_assert(offsetof(BGSStandardSoundDef, lastResolvedTo) == 0x54, "BGSStandardSoundDef layout");
