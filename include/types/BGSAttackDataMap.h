// BGSAttackDataMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAttackDataMap.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct TESRace;
struct BGSAttackDataMap;

struct TESFile;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Struct_14044a880;  // classhdr: method type
struct BGSAttackDataMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAttackDataMap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSAttackDataMap* self);
};
static_assert(sizeof(BGSAttackDataMap_vtbl) == 0x10, "BGSAttackDataMap vtable");

struct BGSAttackDataMap : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAttackDataMap();                 // slot 000

    // flat union member was: const BGSAttackDataMap_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTScatterTable attackDataMap;      // 10  BSTHashMap<BSFixedString, NiPointer<BGSAttackData>>
    TESRace* defaultDataRace;                 // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAttackDataMap* Construct();           // sub_14044a060
    __declspec(noinline) void** Destruct();                       // sub_14044a0b0
    SKD_METHOD void Clear();                            // sub_14044a110
    SKD_METHOD void Load(void* /*a2*/, TESFile* stream /* src: GUESS (high) */);          // sub_14044a1c0
    SKD_METHOD void InitItem(TESForm* loadFile /* src: GUESS (medium) */);         // sub_14044a3c0
    SKD_METHOD void Copy(Struct_14044a880* other /* src: GUESS (medium) */);          // sub_14044a880
    SKD_METHOD bool GetBestAttackData(void** slot /* src: GUESS (high) */);    // sub_14044ab20
    SKD_METHOD BGSAttackDataMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_14044b030
};

static_assert(sizeof(BGSAttackDataMap) == 0x48, "BGSAttackDataMap layout");
static_assert(offsetof(BGSAttackDataMap, _refCount) == 0x08, "BGSAttackDataMap layout");
static_assert(offsetof(BGSAttackDataMap, unk0C) == 0x0C, "BGSAttackDataMap layout");
static_assert(offsetof(BGSAttackDataMap, attackDataMap) == 0x10, "BGSAttackDataMap layout");
static_assert(offsetof(BGSAttackDataMap, defaultDataRace) == 0x40, "BGSAttackDataMap layout");
