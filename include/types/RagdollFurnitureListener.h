// RagdollFurnitureListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RagdollFurnitureListener/RagdollFurnitureListener.cpp, src/game/misc/RagdollFurnitureListener/RagdollFurnitureListener_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkpContactListener at 00, hkpEntityListener at 08, BSTSingletonExplicit (the family header of BSTSingletonExplicit<RagdollFurnitureListener>) at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpContactListener=0, hkpEntityListener=8, BSTSingletonExplicit=10
// inherit.py: was __vftable_hkpEntityListener_ -> the vtable pointer of base hkpEntityListener at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpContactListener.h"
#include "types/hkpEntityListener.h"
#include "types/BSTSingletonExplicit.h"

struct RagdollFurnitureListener;

struct Struct_140403a50;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct RagdollFurnitureListener_vtbl {
    /* 000 */ void (*contactPointCallback)(RagdollFurnitureListener* self, void* a2);
    /* 001 */ void (*collisionAddedCallback)(RagdollFurnitureListener* self, void* a2);
    /* 002 */ void (*collisionRemovedCallback)(RagdollFurnitureListener* self, void* a2);
    /* 003 */ void* (*__vecDelDtor)(RagdollFurnitureListener* self, unsigned int flags);
    /* 004 */ void (*contactPointAddedCallback)(RagdollFurnitureListener* self, void* a2);
    /* 005 */ void (*contactPointRemovedCallback)(RagdollFurnitureListener* self, void* a2);
    /* 006 */ void (*contactProcessCallback)(RagdollFurnitureListener* self, void* a2);
};
static_assert(sizeof(RagdollFurnitureListener_vtbl) == 0x38, "RagdollFurnitureListener vtable");

struct RagdollFurnitureListener : public hkpContactListener, public hkpEntityListener, public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RagdollFurnitureListener();         // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_140403e10

    // flat union member was: const RagdollFurnitureListener_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void contactPointCallback(Struct_140403a50* ctx /* src: GUESS (medium) */); // sub_140403a50
    SKD_METHOD RagdollFurnitureListener* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_140403e10
    SKD_METHOD void AddListenerToScene(BSFadeNode* target /* src: GUESS (low) */); // sub_140403db0
    SKD_METHOD void sub_140403de0(BSFadeNode* node /* src: GUESS (low) */); // sub_140403de0
};

static_assert(sizeof(RagdollFurnitureListener) == 0x10, "RagdollFurnitureListener layout");
// inherit.py: base hkpEntityListener at 0x08 (was offsetof(RagdollFurnitureListener, __vftable_hkpEntityListener_); `inherit.py verify` checks it)
