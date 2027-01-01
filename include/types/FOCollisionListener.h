// FOCollisionListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FOCollisionListener/FOCollisionListener.cpp, src/game/misc/FOCollisionListener/FOCollisionListener_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkBackfaceContactListener at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<FOCollisionListener,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkBackfaceContactListener=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkBackfaceContactListener.h"
#include "types/BSTSingletonSDM.h"

struct FOCollisionListener;

struct Struct_1403fc3c0;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct FOCollisionListener_vtbl {
    /* 000 */ void (*contactPointCallback)(FOCollisionListener* self, void* a2);
    /* 001 */ void (*collisionAddedCallback)(FOCollisionListener* self, void* a2);
    /* 002 */ void (*collisionRemovedCallback)(FOCollisionListener* self, void* a2);
    /* 003 */ void* (*__vecDelDtor)(FOCollisionListener* self, unsigned int flags);
    /* 004 */ void (*contactPointAddedCallback)(FOCollisionListener* self, void* a2);
    /* 005 */ void (*contactPointRemovedCallback)(FOCollisionListener* self, void* a2);
    /* 006 */ void (*contactProcessCallback)(FOCollisionListener* self, void* a2);
};
static_assert(sizeof(FOCollisionListener_vtbl) == 0x38, "FOCollisionListener vtable");

struct bhkBackfaceContactListener;  // classhdr: method type
struct FOCollisionListener : public bhkBackfaceContactListener, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FOCollisionListener();              // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_1403fc7a0

    // flat union member was: const FOCollisionListener_vtbl* vtbl;         // classhdr: vtable access

    void* __vftable_BSTSingletonSDM_;         // 08
    clib::BSTArray<void> damageImpacts;       // 10  BSTArray<ObjectDamageImpactData>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void contactPointCallback(void** contactEvent /* src: GUESS (medium) */, __int64 a3); // sub_1403fbcc0
    SKD_METHOD FOCollisionListener* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403fc7a0
    SKD_METHOD void DealObjectDamage();                 // sub_1403fc0f0
    SKD_METHOD void ClearDamageImpacts();               // sub_1403fc2d0
    SKD_METHOD void StoreObjectDamageHelper(float f /* src: GUESS (low) */, Struct_1403fc3c0* srcRef /* src: GUESS (low) */, char* owner /* src: GUESS (low) */, unsigned* collidable /* src: GUESS (low) */, TESObjectREFR* otherRef /* src: GUESS (low) */); // sub_1403fc3c0
    __declspec(noinline) bhkBackfaceContactListener* Construct();                     // sub_1403fbb80
    SKD_METHOD void ReportProjectileImpact(void* obj /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */); // sub_1403fc360
};

static_assert(sizeof(FOCollisionListener) == 0x28, "FOCollisionListener layout");
static_assert(offsetof(FOCollisionListener, __vftable_BSTSingletonSDM_) == 0x08, "FOCollisionListener layout");
static_assert(offsetof(FOCollisionListener, damageImpacts) == 0x10, "FOCollisionListener layout");
