// hkgpMesh::NearestFeaturePolicy -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkgpMesh__NearestFeaturePolicy;

struct hkgpMesh__NearestFeaturePolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkgpMesh__NearestFeaturePolicy_vtbl) == 0x10, "hkgpMesh__NearestFeaturePolicy vtable");

struct hkgpMesh__NearestFeaturePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMesh__NearestFeaturePolicy();   // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkgpMesh__NearestFeaturePolicy_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];                // 10
    float nearestDistanceSquared;             // 20  // src: GUESS (confidence: medium) (smallest squared distance so far, replaced by a smaller one)
    unsigned char _pad_24[0xC];
    unsigned char unk30[0x10];                // 30
    unsigned char unk40[0x10];                // 40
    char* unk50;                              // 50
};

static_assert(sizeof(hkgpMesh__NearestFeaturePolicy) == 0x58, "hkgpMesh__NearestFeaturePolicy layout");
static_assert(offsetof(hkgpMesh__NearestFeaturePolicy, unk10) == 0x10, "hkgpMesh__NearestFeaturePolicy layout");
static_assert(offsetof(hkgpMesh__NearestFeaturePolicy, nearestDistanceSquared) == 0x20, "hkgpMesh__NearestFeaturePolicy layout");
static_assert(offsetof(hkgpMesh__NearestFeaturePolicy, unk30) == 0x30, "hkgpMesh__NearestFeaturePolicy layout");
static_assert(offsetof(hkgpMesh__NearestFeaturePolicy, unk40) == 0x40, "hkgpMesh__NearestFeaturePolicy layout");
static_assert(offsetof(hkgpMesh__NearestFeaturePolicy, unk50) == 0x50, "hkgpMesh__NearestFeaturePolicy layout");
