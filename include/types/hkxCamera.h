// hkxCamera -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272130), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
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

struct hkxCamera;

struct hkxCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxCamera* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxCamera* self);
    /* 002 */ void (*calcContentStatistics)(hkxCamera* self, void* collector, void* class_);
};
static_assert(sizeof(hkxCamera_vtbl) == 0x18, "hkxCamera vtable");

struct hkxCamera : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxCamera();                        // slot 000

    // flat union member was: const hkxCamera_vtbl* vtbl;                   // classhdr: vtable access

    clib::hkVector4f from;                    // 10
    clib::hkVector4f focus;                   // 20
    clib::hkVector4f up;                      // 30
    float fov;                                // 40
    float far;                                // 44
    float near;                               // 48
    bool leftHanded;                          // 4C
    unsigned char _pad_4D[0x3];
};

static_assert(sizeof(hkxCamera) == 0x50, "hkxCamera layout");
static_assert(offsetof(hkxCamera, memSizeAndFlags) == 0x08, "hkxCamera layout");
static_assert(offsetof(hkxCamera, referenceCount) == 0x0A, "hkxCamera layout");
static_assert(offsetof(hkxCamera, from) == 0x10, "hkxCamera layout");
static_assert(offsetof(hkxCamera, focus) == 0x20, "hkxCamera layout");
static_assert(offsetof(hkxCamera, up) == 0x30, "hkxCamera layout");
static_assert(offsetof(hkxCamera, fov) == 0x40, "hkxCamera layout");
static_assert(offsetof(hkxCamera, far) == 0x44, "hkxCamera layout");
static_assert(offsetof(hkxCamera, near) == 0x48, "hkxCamera layout");
static_assert(offsetof(hkxCamera, leftHanded) == 0x4C, "hkxCamera layout");
