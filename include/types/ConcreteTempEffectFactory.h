// ConcreteTempEffectFactory -- layout inferred: the class TEMPLATE ConcreteTempEffectFactory<...>, 12
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ConcreteTempEffectFactory/ConcreteTempEffectFactory.cpp, src/game/misc/ConcreteTempEffectFactory/ConcreteTempEffectFactory_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ITempEffectFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ITempEffectFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ITempEffectFactory.h"

struct ConcreteTempEffectFactory;

struct BSTempEffect;  // classhdr: method type
struct BSTerrainEffect;  // classhdr: method type
struct ReferenceEffect;  // classhdr: method type
struct ConcreteTempEffectFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: FO4_PDB
};
static_assert(sizeof(ConcreteTempEffectFactory_vtbl) == 0x10, "ConcreteTempEffectFactory vtable");

struct ConcreteTempEffectFactory : public ITempEffectFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcreteTempEffectFactory();        // slot 000
    virtual __declspec(noinline) BSTempEffect* Create() override; // slot 001  sub_1404a9100

    // flat union member was: const ConcreteTempEffectFactory_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSTempEffect* CreateTempEffect();        // sub_1404a9200
    __declspec(noinline) BSTempEffect* Create_1404a9300();           // sub_1404a9300
    __declspec(noinline) BSTempEffect* Create_1404a9400();        // sub_1404a9400
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_1404a9490(unsigned int flags /* src: GUESS (medium) */); // sub_1404a9490
    __declspec(noinline) void* Create_1404a9500();                // sub_1404a9500
    __declspec(noinline) void* CreateEffect();                    // sub_1404a9600
    __declspec(noinline) BSTempEffect* Create_BSTempEffectSPG();     // sub_1404b4ae0
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_BSTempEffectSPG(unsigned int deleteFlag /* src: GUESS (high) */) noexcept; // sub_1404b4b70
    SKD_METHOD BSTerrainEffect* Create_BSTerrainEffect(); // sub_1404b6940
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_BSTerrainEffect(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1404b6a90
    SKD_METHOD ReferenceEffect* Create_ModelReferenceEffect(); // sub_1405d6660
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_ModelReferenceEffect(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1405d6770
    __declspec(noinline) ReferenceEffect* Create_ReferenceEffect(); // sub_1405daee0
    __declspec(noinline) ConcreteTempEffectFactory* DeletingDtor_ReferenceEffect(int flags /* src: GUESS (medium) */); // sub_1405daf70
    SKD_METHOD void* Create_ShaderReferenceEffect();    // sub_1405ddf10
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_ShaderReferenceEffect(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_1405de0b0
    __declspec(noinline) void Destruct_ShaderReferenceEffect();  // sub_1405e1be0
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_SummonPlacementEffect(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1405e2e80
    __declspec(noinline) void Destruct_SummonPlacementEffect(); // sub_1405e51a0
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_1404a9190(unsigned int flags /* src: GUESS (medium) */); // sub_1404a9190
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_1404a9290(unsigned int flags /* src: GUESS (medium) */); // sub_1404a9290
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_1404a9390(unsigned int flags /* src: GUESS (medium) */); // sub_1404a9390
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_1404a9590(unsigned int flags /* src: GUESS (medium) */); // sub_1404a9590
    SKD_METHOD ConcreteTempEffectFactory* DeletingDtor_1404a9690(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1404a9690
    __declspec(noinline) void* Create_SummonPlacementEffect();    // sub_1405e2e20
};

static_assert(sizeof(ConcreteTempEffectFactory) == 0x8, "ConcreteTempEffectFactory layout");
