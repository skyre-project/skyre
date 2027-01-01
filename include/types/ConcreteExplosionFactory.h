// ConcreteExplosionFactory -- layout inferred: the class TEMPLATE ConcreteExplosionFactory<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ConcreteExplosionFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Explosion;
struct ConcreteExplosionFactory;

struct ConcreteExplosionFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConcreteExplosionFactory* self, unsigned int flags);
    /* 001 */ Explosion* (*Create)(ConcreteExplosionFactory* self, void* data);
};
static_assert(sizeof(ConcreteExplosionFactory_vtbl) == 0x10, "ConcreteExplosionFactory vtable");

struct ConcreteExplosionFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcreteExplosionFactory();         // slot 000
    virtual SKD_METHOD void* Create(char* arData /* name src: FO4_PDB */); // slot 001  sub_14064b120

    // flat union member was: const ConcreteExplosionFactory_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ConcreteExplosionFactory* DeletingDtor_ChainExplosion(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_14064b310
    __declspec(noinline) void Destruct();                         // sub_14064c660
    __declspec(noinline) __int64 Create(__int64 arData /* name src: FO4_PDB */ /* src: GUESS (low) */);        // sub_1407e3470
    SKD_METHOD ConcreteExplosionFactory* DeletingDtor_Explosion(unsigned int flags /* src: GUESS (medium) */); // sub_1407e34e0
};

static_assert(sizeof(ConcreteExplosionFactory) == 0x8, "ConcreteExplosionFactory layout");
