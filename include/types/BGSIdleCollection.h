// BGSIdleCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSIdleCollection.cpp, src/shared/tesforms/BGSIdleCollection_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct TESIdleForm;
struct BGSIdleCollection;

struct BGSIdleMarker;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Opaque_1401d82b0_out__p;  // classhdr: method type
struct BGSIdleCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSIdleCollection* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSIdleCollection* self);
    /* 002 */ void (*ClearDataComponent)(BGSIdleCollection* self);
    /* 003 */ void (*CopyComponent)(BGSIdleCollection* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSIdleCollection_vtbl) == 0x20, "BGSIdleCollection vtable");

struct BGSIdleCollection : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSIdleCollection();                // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d76e0
    virtual SKD_METHOD void ClearDataComponent() override; // slot 002  sub_1401d7700
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401d77a0

    // flat union member was: const BGSIdleCollection_vtbl* vtbl;           // classhdr: vtable access

    int8_t idleFlags;                         // 08  REX::TEnumSet<IdleFlags, std::int8_t>
    int8_t idleCount;                         // 09  std::int8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    TESIdleForm** idles;                      // 10
    float timerCheckForIdle;                  // 18
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSIdleCollection* Ctor();               // sub_1401d75f0
    SKD_METHOD long long CopyComponent_1401d77a0(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 param a_rhs) */); // sub_1401d77a0
    SKD_METHOD void InitItem(BGSIdleMarker* loadFile /* src: GUESS (medium) */);      // sub_1401d7900
    SKD_METHOD void Load(TESFile* file /* src: GUESS (high) */);          // sub_1401d7b70
    SKD_METHOD bool HasIdleForActor(Actor* apActor /* name src: FO4_PDB */, TESObjectREFR* apTargetRef /* name src: FO4_PDB */);  // sub_1401d81c0
    SKD_METHOD int GetIdlesForActor(Actor* owner /* src: GUESS (medium) */, TESObjectREFR* ctx /* src: GUESS (low) */, Opaque_1401d82b0_out__p* out__p /* src: GUESS (medium) */);   // sub_1401d82b0
    SKD_METHOD void Destruct();                         // sub_1401d7620
    SKD_METHOD void RemoveIdleAtIndex(unsigned int index /* src: GUESS (medium) */); // sub_1401d8000
    SKD_METHOD void* Destruct_1401d84c0(unsigned int flags); // sub_1401d84c0
    SKD_METHOD void InsertIdleAtIndex(void* elem__p, unsigned int index /* src: GUESS (high) */); // sub_1401d7e60
    SKD_METHOD unsigned int GetPickType();              // sub_1401d7e30
};

static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, idleFlags) == 0x08, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, idleCount) == 0x09, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, pad0A) == 0x0A, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, pad0C) == 0x0C, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, idles) == 0x10, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, timerCheckForIdle) == 0x18, "BGSIdleCollection layout");
static_assert(offsetof(BGSIdleCollection, pad1C) == 0x1C, "BGSIdleCollection layout");
