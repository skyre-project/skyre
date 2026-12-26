// bhkCharacterControllerCinfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterControllerCinfo.cpp, src/shared/havok/bhkCharacterControllerCinfo_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkpCharacterStateManager;
struct bhkCharacterControllerCinfo;

struct bhkCharacterControllerCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetPositionImpl;
    /* 002 */ void* GetKeepDistanceImpl;  // src: LE_MAP
    /* 003 */ void* GetContactAngleSensitivityImpl;  // src: LE_MAP
    /* 004 */ void* SetContactAngleSensitivityImpl;  // src: LE_MAP
    /* 005 */ void* GetStepHeightMultiplier;  // src: LE_MAP
};
static_assert(sizeof(bhkCharacterControllerCinfo_vtbl) == 0x30, "bhkCharacterControllerCinfo vtable");

struct bhkCharacterControllerCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterControllerCinfo();      // slot 000
    virtual void SetPositionImpl(void* a2);                         // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 3 retail implementation(s) read no more)
    virtual void GetKeepDistanceImpl();                 // slot 002  signature unknown
    virtual void GetContactAngleSensitivityImpl();      // slot 003  signature unknown
    virtual void SetContactAngleSensitivityImpl();      // slot 004  signature unknown
    virtual void GetStepHeightMultiplier();             // slot 005  signature unknown

    // flat union member was: const bhkCharacterControllerCinfo_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    int64_t unk10;                            // 10  std::int64_t
    uint32_t collisionFilterInfo;             // 18  std::uint32_t  // src: GUESS (confidence: high) (built from a new system group number and layer 0x1e)
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20  std::int64_t
    int32_t acrobatics;                       // 28  std::int32_t  // src: GUESS (confidence: high) (set from Actor GetAcrobatics and copied to the controller acrobatics)
    uint32_t gravity;                         // 2C  std::uint32_t  // src: GUESS (confidence: high) (defaults to 1.0 and is copied to the controller gravity)
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    void* niShape;                            // 40  // src: FO4_PDB +0x40 (old: unk40)
    hkpCharacterStateManager* characterStateManager; // 48  (run time: hkpCharacterStateManager)  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    int32_t unk50;                            // 50  std::int32_t
    int32_t scale;                            // 54  std::int32_t  // src: GUESS (confidence: high) (defaults to 1.0 and receives the actor's GetScale value)
    int64_t unk58;                            // 58  std::int64_t
    int32_t unk60;                            // 60  std::int32_t
    int32_t unk64;                            // 64  std::int32_t
    int32_t unk68;                            // 68  std::int32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    unsigned char _pad_70[0x4];
    int32_t unk74;                            // 74  std::int32_t
    unsigned char _pad_78[0x8];
    uint8_t unk80[16];                        // 80  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t collisionShapes[16];              // 90  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (two smart pointers that SetShapes takes over as the shape cache)
    int32_t unkA0;                            // A0  std::int32_t
    int8_t unkA4;                             // A4  std::int8_t
    int8_t unkA5;                             // A5  std::int8_t
    unsigned char _pad_A6[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharacterControllerCinfo* Construct(char createSharedState /* src: GUESS (medium) */, char flag /* src: GUESS (low) */);           // sub_141062510
    SKD_METHOD void Destruct();                         // sub_1410628a0
    SKD_METHOD bhkCharacterControllerCinfo* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_141069710
    SKD_METHOD unsigned Init();                         // sub_1410629a0
};

static_assert(sizeof(bhkCharacterControllerCinfo) == 0xA8, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk10) == 0x10, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, collisionFilterInfo) == 0x18, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk20) == 0x20, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, acrobatics) == 0x28, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, gravity) == 0x2C, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk38) == 0x38, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, niShape) == 0x40, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, characterStateManager) == 0x48, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk50) == 0x50, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, scale) == 0x54, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk58) == 0x58, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk60) == 0x60, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk64) == 0x64, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk68) == 0x68, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk6C) == 0x6C, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk74) == 0x74, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk80) == 0x80, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, collisionShapes) == 0x90, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unkA0) == 0xA0, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unkA4) == 0xA4, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unkA5) == 0xA5, "bhkCharacterControllerCinfo layout");
