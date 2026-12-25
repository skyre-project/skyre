// hkaFootstepAnalysisInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270340), bases from its RTTI.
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

struct hkaFootstepAnalysisInfo;

struct hkaFootstepAnalysisInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaFootstepAnalysisInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaFootstepAnalysisInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkaFootstepAnalysisInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkaFootstepAnalysisInfo_vtbl) == 0x18, "hkaFootstepAnalysisInfo vtable");

struct hkaFootstepAnalysisInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaFootstepAnalysisInfo();          // slot 000

    // flat union member was: const hkaFootstepAnalysisInfo_vtbl* vtbl;     // classhdr: vtable access

    clib::hkArrayOf<char> name;               // 10
    clib::hkArrayOf<char> nameStrike;         // 20
    clib::hkArrayOf<char> nameLift;           // 30
    clib::hkArrayOf<char> nameLock;           // 40
    clib::hkArrayOf<char> nameUnlock;         // 50
    clib::hkArrayOf<float> minPos;            // 60
    clib::hkArrayOf<float> maxPos;            // 70
    clib::hkArrayOf<float> minVel;            // 80
    clib::hkArrayOf<float> maxVel;            // 90
    clib::hkArrayOf<float> allBonesDown;      // A0
    clib::hkArrayOf<float> anyBonesDown;      // B0
    float posTol;                             // C0
    float velTol;                             // C4
    float duration;                           // C8
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(hkaFootstepAnalysisInfo) == 0xD0, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, memSizeAndFlags) == 0x08, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, referenceCount) == 0x0A, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, name) == 0x10, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, nameStrike) == 0x20, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, nameLift) == 0x30, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, nameLock) == 0x40, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, nameUnlock) == 0x50, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, minPos) == 0x60, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, maxPos) == 0x70, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, minVel) == 0x80, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, maxVel) == 0x90, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, allBonesDown) == 0xA0, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, anyBonesDown) == 0xB0, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, posTol) == 0xC0, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, velTol) == 0xC4, "hkaFootstepAnalysisInfo layout");
static_assert(offsetof(hkaFootstepAnalysisInfo, duration) == 0xC8, "hkaFootstepAnalysisInfo layout");
