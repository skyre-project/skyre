// hkbRagdollDriver -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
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
#include "types/hkReferencedObject.h"

struct hkaRagdollInstance;
struct hkbCharacter;
struct hkbRagdollDriver;

struct hkbRagdollDriver_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRagdollDriver* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRagdollDriver* self);
    /* 002 */ void (*calcContentStatistics)(hkbRagdollDriver* self, void* collector, void* class_);
};
static_assert(sizeof(hkbRagdollDriver_vtbl) == 0x18, "hkbRagdollDriver vtable");

struct hkbRagdollDriver : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRagdollDriver();                 // slot 000

    // flat union member was: const hkbRagdollDriver_vtbl* vtbl;            // classhdr: vtable access

    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    clib::hkArray reportingWhenKeyframed;     // 58  hkArray<int32_t>
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t unk78;                           // 78  std::uint64_t
    hkbCharacter* character;                  // 80
    hkaRagdollInstance* ragdoll;              // 88
    uint64_t ragdollPoseWS;                   // 90  std::uint64_t  // src: FO4_PDB +0x90 (old: unk90)
    uint64_t ragdollPoweredController;        // 98  std::uint64_t  // src: FO4_PDB +0x98 (old: unk98)
    uint64_t ragdollPoseHiResLocal;           // A0  std::uint64_t  // src: FO4_PDB +0xA0 (old: unkA0)
    uint64_t lastPoseLocal;                   // A8  std::uint64_t  // src: FO4_PDB +0xA8 (old: unkA8)
    uint64_t unkB0;                           // B0  std::uint64_t
    uint32_t unkB8;                           // B8  std::uint32_t
    float unkBC;                              // BC
    float unkC0;                              // C0
    uint32_t unkC4;                           // C4  std::uint32_t
    uint64_t unkC8;                           // C8  std::uint64_t

    // ---- class methods ----
    static SKD_METHOD void scaleTransf(char flag /* src: GUESS (low) */, void* src__p, void* dst__p); // sub_140ac9090
};

static_assert(sizeof(hkbRagdollDriver) == 0xD0, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, memSizeAndFlags) == 0x08, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, referenceCount) == 0x0A, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk10) == 0x10, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk18) == 0x18, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk20) == 0x20, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk28) == 0x28, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk30) == 0x30, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk38) == 0x38, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk40) == 0x40, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk48) == 0x48, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk50) == 0x50, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, reportingWhenKeyframed) == 0x58, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk68) == 0x68, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk70) == 0x70, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unk78) == 0x78, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, character) == 0x80, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, ragdoll) == 0x88, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, ragdollPoseWS) == 0x90, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, ragdollPoweredController) == 0x98, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, ragdollPoseHiResLocal) == 0xA0, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, lastPoseLocal) == 0xA8, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unkB0) == 0xB0, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unkB8) == 0xB8, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unkBC) == 0xBC, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unkC0) == 0xC0, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unkC4) == 0xC4, "hkbRagdollDriver layout");
static_assert(offsetof(hkbRagdollDriver, unkC8) == 0xC8, "hkbRagdollDriver layout");
