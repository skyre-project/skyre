// hkaMirroredSkeleton -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkaMirroredSkeleton/hkaMirroredSkeleton.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkaSkeleton;
struct hkaMirroredSkeleton;

struct hkaMirroredSkeleton_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaMirroredSkeleton* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaMirroredSkeleton* self);
    /* 002 */ void (*calcContentStatistics)(hkaMirroredSkeleton* self, void* collector, void* class_);
};
static_assert(sizeof(hkaMirroredSkeleton_vtbl) == 0x18, "hkaMirroredSkeleton vtable");

struct hkaMirroredSkeleton : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaMirroredSkeleton();              // slot 000

    // flat union member was: const hkaMirroredSkeleton_vtbl* vtbl;         // classhdr: vtable access

    int16_t* bonePairMap;                     // 10
    hkaSkeleton* skeleton;                    // 18
    int16_t* parentIndices;                   // 20
    int32_t numBones;                         // 28
    unsigned char _pad_2C[0x4];
    clib::hkQuaternionf* boneInvariants;      // 30
    unsigned char annotationNameMap[0x18];             // 38

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long setAllBoneInvariantsFromReferencePose(void* worldAxis /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */); // sub_140bfc170
    SKD_METHOD void* mirrorExtractedMotion(void* a2__p); // sub_140bfbf60
    SKD_METHOD void* getBoneInvariant(int bone /* src: GUESS (low) */);          // sub_140bfc670
    SKD_METHOD uint16_t getBonePair(int16_t bone /* src: GUESS (medium) */);        // sub_140bfc700
};

static_assert(sizeof(hkaMirroredSkeleton) == 0x50, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, memSizeAndFlags) == 0x08, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, referenceCount) == 0x0A, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, bonePairMap) == 0x10, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, skeleton) == 0x18, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, parentIndices) == 0x20, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, numBones) == 0x28, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, boneInvariants) == 0x30, "hkaMirroredSkeleton layout");
static_assert(offsetof(hkaMirroredSkeleton, annotationNameMap) == 0x38, "hkaMirroredSkeleton layout");
