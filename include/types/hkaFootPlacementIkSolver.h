// hkaFootPlacementIkSolver -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
#include "types/hkaFootPlacementIkSolver__Setup.h"
#include "types/hkReferencedObject.h"

struct hkaFootPlacementIkSolver;

struct hkaFootPlacementIkSolver_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaFootPlacementIkSolver* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaFootPlacementIkSolver* self);
    /* 002 */ void (*calcContentStatistics)(hkaFootPlacementIkSolver* self, void* collector, void* class_);
};
static_assert(sizeof(hkaFootPlacementIkSolver_vtbl) == 0x18, "hkaFootPlacementIkSolver vtable");

struct hkaFootPlacementIkSolver : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaFootPlacementIkSolver();         // slot 000

    // flat union member was: const hkaFootPlacementIkSolver_vtbl* vtbl;    // classhdr: vtable access

    hkaFootPlacementIkSolver__Setup setup;    // 10
    float currentWeight;                      // 90
    float previousGroundHeightWS;             // 94
    unsigned char _pad_98[0x8];
    clib::hkVector4f previousGroundNormalWS;  // A0
    float previousVerticalDisplacement;       // B0
    bool isFootLocked;                        // B4
    unsigned char _pad_B5[0xB];
    clib::hkVector4f lockedFootPositionInWS;  // C0
    clib::hkVector4f lockedFootEndPositionInWS; // D0
    clib::hkVector4f footUnlockingOffset;     // E0

    // ---- class methods ----
    SKD_METHOD char* Construct_140a9dd40(const char* src /* src: GUESS (medium) */); // sub_140a9dd40
};

static_assert(sizeof(hkaFootPlacementIkSolver) == 0xF0, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, memSizeAndFlags) == 0x08, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, referenceCount) == 0x0A, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, setup) == 0x10, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, currentWeight) == 0x90, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, previousGroundHeightWS) == 0x94, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, previousGroundNormalWS) == 0xA0, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, previousVerticalDisplacement) == 0xB0, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, isFootLocked) == 0xB4, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, lockedFootPositionInWS) == 0xC0, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, lockedFootEndPositionInWS) == 0xD0, "hkaFootPlacementIkSolver layout");
static_assert(offsetof(hkaFootPlacementIkSolver, footUnlockingOffset) == 0xE0, "hkaFootPlacementIkSolver layout");
