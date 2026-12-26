// bhkCharProxyControllerCinfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharProxyControllerCinfo.cpp;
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

struct bhkCharProxyControllerCinfo;

struct bhkCharProxyControllerCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetPositionImpl;
    /* 002 */ void* GetKeepDistanceImpl;  // src: LE_MAP
    /* 003 */ void* GetContactAngleSensitivityImpl;  // src: LE_MAP
    /* 004 */ void* SetContactAngleSensitivityImpl;  // src: LE_MAP
    /* 005 */ void* GetStepHeightMultiplier;  // src: LE_MAP
};
static_assert(sizeof(bhkCharProxyControllerCinfo_vtbl) == 0x30, "bhkCharProxyControllerCinfo vtable");

struct bhkCharProxyControllerCinfo : public bhkCharacterControllerCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharProxyControllerCinfo();      // slot 000
    virtual void SetPositionImpl(void* a2) override;                // slot 001  retail: sub_141097230
    virtual void GetKeepDistanceImpl() override;        // slot 002  retail: sub_141097200
    virtual void GetContactAngleSensitivityImpl() override; // slot 003  retail: sub_141097210
    virtual void SetContactAngleSensitivityImpl() override; // slot 004  retail: sub_141097220
    virtual void GetStepHeightMultiplier() override;    // slot 005  retail: sub_141097250

    // flat union member was: const bhkCharProxyControllerCinfo_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_A8[0x8];
    void* characterProxyCinfo;                // B0  // src: GUESS (confidence: high) +0xB0 (old: unkB0)
    uint32_t unkB8;                           // B8  std::uint32_t
    unsigned char _pad_BC[0x4];
    uint8_t unkC0[16];                        // C0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkD0[16];                        // D0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unkE0;                            // E0  std::int64_t
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
    uint8_t unkF0[16];                        // F0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unk100;                           // 100  std::int64_t
    int64_t unk108;                           // 108  std::int64_t
    uint32_t keepDistance;                    // 110  std::uint32_t  // src: GUESS (confidence: high) (returned by the keep distance getter)
    uint32_t contactAngleSensitivity;         // 114  std::uint32_t  // src: GUESS (confidence: high) (read and written by the contact angle sensitivity getter and setter)
    uint32_t unk118;                          // 118  std::uint32_t
    uint32_t unk11C;                          // 11C  std::uint32_t
    int64_t unk120;                           // 120  std::int64_t
    uint32_t unk128;                          // 128  std::uint32_t
    uint32_t unk12C;                          // 12C  std::uint32_t
    uint32_t unk130;                          // 130  std::uint32_t
    uint8_t unk134;                           // 134  std::uint8_t
    unsigned char _pad_135[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharProxyControllerCinfo* Construct();           // sub_1410970a0
    SKD_METHOD bhkCharProxyControllerCinfo* DeletingDtor(int flags /* src: GUESS (high) */);       // sub_1410994b0
    SKD_METHOD float GetKeepDistanceImpl_141097200();   // sub_141097200
    SKD_METHOD float GetContactAngleSensitivityImpl_141097210(); // sub_141097210
    SKD_METHOD void SetContactAngleSensitivityImpl_141097220(float b); // sub_141097220
};

static_assert(sizeof(bhkCharProxyControllerCinfo) == 0x138, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk10) == 0x10, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, collisionFilterInfo) == 0x18, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk20) == 0x20, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, acrobatics) == 0x28, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, gravity) == 0x2C, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk38) == 0x38, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, niShape) == 0x40, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, characterStateManager) == 0x48, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk50) == 0x50, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, scale) == 0x54, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk58) == 0x58, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk60) == 0x60, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk64) == 0x64, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk68) == 0x68, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk6C) == 0x6C, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk74) == 0x74, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk80) == 0x80, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, collisionShapes) == 0x90, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkA0) == 0xA0, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkA4) == 0xA4, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkA5) == 0xA5, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, characterProxyCinfo) == 0xB0, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkB8) == 0xB8, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkC0) == 0xC0, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkD0) == 0xD0, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkE0) == 0xE0, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkE8) == 0xE8, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unkF0) == 0xF0, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk100) == 0x100, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk108) == 0x108, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, keepDistance) == 0x110, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, contactAngleSensitivity) == 0x114, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk118) == 0x118, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk11C) == 0x11C, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk120) == 0x120, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk128) == 0x128, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk12C) == 0x12C, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk130) == 0x130, "bhkCharProxyControllerCinfo layout");
static_assert(offsetof(bhkCharProxyControllerCinfo, unk134) == 0x134, "bhkCharProxyControllerCinfo layout");
