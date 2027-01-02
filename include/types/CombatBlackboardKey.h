// CombatBlackboardKey -- layout inferred: the class TEMPLATE CombatBlackboardKey<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBlackboardKey/CombatBlackboardKey.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBlackboardKeyBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBlackboardKeyBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBlackboardKeyBase.h"

struct CombatBlackboardKey;

struct Opaque_14084c6c0_name;  // classhdr: method type
struct Opaque_140857c60_name;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_1408a6360_name_src;  // classhdr: method type
struct Opaque_1408f3270_name;  // classhdr: method type
struct CombatBlackboardKey_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetObjectSize;  // src: LE_MAP
    /* 002 */ void* CreateObject;  // src: LE_MAP
    /* 003 */ void* DestroyObject;  // src: LE_MAP
    /* 004 */ void* QName;  // src: LE_MAP
    /* 005 */ void* SaveObject;  // src: LE_MAP
    /* 006 */ void* LoadObject;  // src: LE_MAP
};
static_assert(sizeof(CombatBlackboardKey_vtbl) == 0x38, "CombatBlackboardKey vtable");

struct CombatBlackboardKey : public CombatBlackboardKeyBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBlackboardKey();              // slot 000

    // flat union member was: const CombatBlackboardKey_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBlackboardKey* DeletingDtor_AITimer(unsigned int flags /* src: GUESS (medium) */); // sub_14083ba30
    __declspec(noinline) CombatBlackboardKey* Construct_14084c6c0(Opaque_14084c6c0_name* name /* src: GUESS (medium) */); // sub_14084c6c0
    SKD_METHOD CombatBlackboardKey* DeletingDtor_AITimeStamp(unsigned int flags /* src: GUESS (medium) */); // sub_140855860
    __declspec(noinline) CombatBlackboardKey* Construct_140857c60(Opaque_140857c60_name* name /* src: GUESS (medium) */); // sub_140857c60
    SKD_METHOD void SaveObject(BGSSaveGameBuffer* obj /* src: GUESS (low) */, char* src /* src: GUESS (low) */);   // sub_14089ec30
    SKD_METHOD void* LoadObject(BGSLoadGameBuffer* keyStr /* src: GUESS (medium) */, char* holder /* src: GUESS (medium) */);            // sub_14089ec70
    SKD_METHOD CombatBlackboardKey* DeletingDtor_BSTTuple(unsigned int flags /* src: GUESS (medium) */); // sub_14089ece0
    __declspec(noinline) CombatBlackboardKey* Construct_AITimer(Opaque_1408a6360_name_src* name_src /* src: GUESS (low) */);   // sub_1408a6360
    SKD_METHOD void* SaveObject(void* dst /* src: GUESS (medium) */, const void* srcData /* src: GUESS (medium) */);     // sub_1408f2cf0
    SKD_METHOD CombatBlackboardKey* DeletingDtor_float(unsigned int flags /* src: GUESS (medium) */); // sub_1408f2d40
    __declspec(noinline) CombatBlackboardKey* Construct_1408f3270(Opaque_1408f3270_name* name /* src: GUESS (medium) */); // sub_1408f3270
    SKD_METHOD long long Construct_1408108f0(CombatBlackboardKey* source /* src: GUESS (medium) */); // sub_1408108f0
};

static_assert(sizeof(CombatBlackboardKey) == 0x8, "CombatBlackboardKey layout");
