// BGSRefAlias -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSRefAlias/BGSRefAlias.cpp, src/shared/tesforms/BGSRefAlias/BGSRefAlias_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BGSBaseAlias at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSBaseAlias=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSBaseAlias.h"

struct TESCondition;
struct TESFile;
struct TESForm;
struct TESQuest;
struct BGSRefAlias;

struct Opaque_14039f040_owner;  // classhdr: method type
struct Opaque_14039f040_src;  // classhdr: method type
struct BGSRefAlias_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSRefAlias* self, unsigned int flags);
    /* 001 */ bool (*Load)(BGSRefAlias* self, TESFile* mod);
    /* 002 */ void (*InitItem)(BGSRefAlias* self, TESForm* form);
    /* 003 */ void* (*QType)(BGSRefAlias* self);
};
static_assert(sizeof(BGSRefAlias_vtbl) == 0x20, "BGSRefAlias vtable");

struct BGSRefAlias : public BGSBaseAlias {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSRefAlias();                      // slot 000
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 001  sub_1403a0490
    virtual SKD_METHOD void InitItem(TESForm* quest /* src: GUESS (high) */) override; // slot 002  sub_1403a13d0
    virtual void* QType() override;                     // slot 003  retail: sub_1403a3020

    // flat union member was: const BGSRefAlias_vtbl* vtbl;                 // classhdr: vtable access

    unsigned char fillData[0x8];              // 28
    void* forcedRefType;                      // 30  src: GUESS (confidence: low) (the name its methods used for it)
    void* unk38;                              // 38  src: SHAPE (as its methods read it)
    TESCondition* conditions;                 // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSRefAlias* Construct_14039ef00();      // sub_14039ef00
    __declspec(noinline) BGSRefAlias* Construct_14039ef90(TESQuest* quest /* src: GUESS (low) (stored at +0x10) */, int aliasFlags /* src: GUESS (low) (stored at +0x18) */); // sub_14039ef90
    SKD_METHOD BGSRefAlias* Construct_14039f040(Opaque_14039f040_owner* owner /* src: GUESS (low) */, int aliasFlags /* src: GUESS (low) */, Opaque_14039f040_src* src /* src: GUESS (medium) */); // sub_14039f040
    SKD_METHOD void Destruct();                         // sub_14039f0c0
    SKD_METHOD BGSRefAlias* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403a2e60
    SKD_METHOD unsigned long long Find();               // sub_1406db560
    SKD_METHOD uint32_t GetSpecificRefFormID();         // sub_1403a2fe0
    SKD_METHOD uint32_t sub_1403a3000();                // sub_1403a3000
    SKD_METHOD long long QForcedRefType_e0030();           // sub_1403e0030
    SKD_METHOD unsigned long long sub_1406c0a60();      // sub_1406c0a60
    SKD_METHOD long long RemoveFromRef(int* refHandle /* src: GUESS (medium) */); // sub_1403a0210
    static SKD_METHOD void KillSDM();                   // sub_14039f970
};

static_assert(sizeof(BGSRefAlias) == 0x48, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, aliasName) == 0x08, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, owningQuest) == 0x10, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, aliasID) == 0x18, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, flags) == 0x1C, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, fillType) == 0x20, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, pad22) == 0x22, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, pad24) == 0x24, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, fillData) == 0x28, "BGSRefAlias layout");
static_assert(offsetof(BGSRefAlias, conditions) == 0x40, "BGSRefAlias layout");
