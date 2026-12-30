// bhkCharRigidBodyControllerCinfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharRigidBodyControllerCinfo.cpp;
// keep it in step with the class file.
// REAL BASES: bhkCharacterControllerCinfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkCharacterControllerCinfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkCharacterControllerCinfo.h"

struct hkpCharacterStateManager;
struct bhkCharRigidBodyControllerCinfo;

struct bhkCharRigidBodyControllerCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetPositionImpl;
    /* 002 */ void* GetKeepDistanceImpl;  // src: LE_MAP
    /* 003 */ void* GetContactAngleSensitivityImpl;  // src: LE_MAP
    /* 004 */ void* SetContactAngleSensitivityImpl;  // src: LE_MAP
    /* 005 */ void* GetStepHeightMultiplier;  // src: LE_MAP
};
static_assert(sizeof(bhkCharRigidBodyControllerCinfo_vtbl) == 0x30, "bhkCharRigidBodyControllerCinfo vtable");

struct bhkCharRigidBodyControllerCinfo : public bhkCharacterControllerCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharRigidBodyControllerCinfo();  // slot 000
    virtual void SetPositionImpl(void* a2) override;                // slot 001  retail: sub_141099a10
    virtual void GetKeepDistanceImpl() override;        // slot 002  retail: sub_1410999e0
    virtual void GetContactAngleSensitivityImpl() override; // slot 003  retail: sub_1410999f0
    virtual void SetContactAngleSensitivityImpl() override; // slot 004  retail: sub_141099a00
    virtual void GetStepHeightMultiplier() override;    // slot 005  retail: sub_141099a30

    // flat union member was: const bhkCharRigidBodyControllerCinfo_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_A8[0x8];
    void* rbInfo;                             // B0  // src: FO4_PDB (confidence: high) bhkCharRigidBodyControllerCinfo::RBInfo (embedded rigid body setup object constructed and destroyed with the class)
    uint32_t unkB8;                           // B8  std::uint32_t
    unsigned char _pad_BC[0x4];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
    int64_t unkC8;                            // C8  std::int64_t
    unsigned char unkD0[0x10];                // D0
    unsigned char unkE0[0x10];                // E0
    int64_t unkF0;                            // F0  std::int64_t
    uint32_t unkF8;                           // F8  std::uint32_t
    uint32_t unkFC;                           // FC  std::uint32_t
    unsigned char unk100[0x10];               // 100
    uint32_t unk110;                          // 110  std::uint32_t
    uint32_t unk114;                          // 114  std::uint32_t
    uint32_t unk118;                          // 118  std::uint32_t
    uint32_t unk11C;                          // 11C  std::uint32_t
    int64_t unk120;                           // 120  std::int64_t
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharRigidBodyControllerCinfo* Construct();           // sub_1410998c0
    SKD_METHOD bhkCharRigidBodyControllerCinfo* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_14109c280
};

static_assert(sizeof(bhkCharRigidBodyControllerCinfo) == 0x130, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, object) == 0x10, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, colFilter) == 0x18, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, world) == 0x20, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, acrobatics) == 0x28, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, gravity) == 0x2C, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk38) == 0x38, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, niShape) == 0x40, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, manager) == 0x48, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, stepHeight) == 0x50, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, scale) == 0x54, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk58) == 0x58, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, center) == 0x60, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, height) == 0x64, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, radius) == 0x68, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, destRadius) == 0x6C, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, controllerFlags) == 0x74, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, rotCenter) == 0x80, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, shapes) == 0x90, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkA0) == 0xA0, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, keepScaledCharacterStep) == 0xA4, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, shrinkConvex) == 0xA5, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, rbInfo) == 0xB0, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkB8) == 0xB8, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkC0) == 0xC0, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkC8) == 0xC8, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkF0) == 0xF0, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkF8) == 0xF8, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unkFC) == 0xFC, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk110) == 0x110, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk114) == 0x114, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk118) == 0x118, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk11C) == 0x11C, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk120) == 0x120, "bhkCharRigidBodyControllerCinfo layout");
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, unk128) == 0x128, "bhkCharRigidBodyControllerCinfo layout");
