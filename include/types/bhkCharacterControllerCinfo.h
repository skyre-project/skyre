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
    int64_t object;                           // 10  std::int64_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::pObject (object whose bound Init reads; first cleared member in the constructor run)
    uint32_t colFilter;                       // 18  std::uint32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::iColFilter (built from a new system group and layer 0x1e in the constructor)
    unsigned char _pad_1C[0x4];
    int64_t world;                            // 20  std::int64_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::pWorld (same place in the constructor run; Init passes it on to a world object)
    int32_t acrobatics;                       // 28  std::int32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fAcrobatics (copied to the controller acrobatics in Init)
    uint32_t gravity;                         // 2C  std::uint32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fGravity (defaults to 1.0 and is copied to the controller gravity)
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    void* niShape;                            // 40  // src: FO4_PDB +0x40 (old: unk40)
    hkpCharacterStateManager* manager;               // 48  (run time: hkpCharacterStateManager)  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::spManager (holds the shared state manager created by the constructor)
    int32_t stepHeight;                       // 50  std::int32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fStepHeight (same default of 31 units, scaled by the scale in Init unless a flag is set)
    int32_t scale;                            // 54  std::int32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fScale (defaults to 1.0 and multiplies the step height in Init)
    int64_t unk58;                            // 58  std::int64_t
    int32_t center;                           // 60  std::int32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fCenter (cleared, then set from the shape center height in the constructor run)
    int32_t height;                           // 64  std::int32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fHeight (default 10.0, set from the shape height in Init)
    int32_t radius;                           // 68  std::int32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fRadius (default 2.0, set from the capsule radius in Init)
    uint32_t destRadius;                      // 6C  std::uint32_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::fDestRadius (default 2.0, receives a copy of the radius in Init)
    unsigned int destHeight;                  // 70  src: GUESS (medium)
    int32_t controllerFlags;                  // 74  std::int32_t  // src: GUESS (confidence: medium) (flag bits copied into the flags of the controller)
    unsigned char _pad_78[0x8];
    uint8_t rotCenter[16];                    // 80  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::RotCenter (vector cleared by the constructor, used as the shape rotation center)
    uint8_t shapes[16];                       // 90  std::uint8_t [0x10]  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::spShapes (pair of smart pointers for the shapes, built the same way)
    int32_t unkA0;                            // A0  std::int32_t
    int8_t keepScaledCharacterStep;           // A4  std::int8_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::bKeepScaledCharacterStep (when set, Init leaves the step height unscaled)
    int8_t shrinkConvex;                      // A5  std::int8_t  // src: FO4_PDB (confidence: high) bhkCharacterControllerCinfo::bShrinkConvex (stores the constructor argument and is passed to the hull builder)
    unsigned char _pad_A6[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharacterControllerCinfo* Construct(char createSharedState /* src: GUESS (medium) */, char flag /* src: GUESS (low) */);           // sub_141062510
    SKD_METHOD void Destruct();                         // sub_1410628a0
    SKD_METHOD bhkCharacterControllerCinfo* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141069710
    SKD_METHOD unsigned Init();                         // sub_1410629a0
};

static_assert(sizeof(bhkCharacterControllerCinfo) == 0xA8, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, object) == 0x10, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, colFilter) == 0x18, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, world) == 0x20, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, acrobatics) == 0x28, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, gravity) == 0x2C, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk38) == 0x38, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, niShape) == 0x40, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, manager) == 0x48, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, stepHeight) == 0x50, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, scale) == 0x54, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unk58) == 0x58, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, center) == 0x60, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, height) == 0x64, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, radius) == 0x68, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, destRadius) == 0x6C, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, controllerFlags) == 0x74, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, rotCenter) == 0x80, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, shapes) == 0x90, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, unkA0) == 0xA0, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, keepScaledCharacterStep) == 0xA4, "bhkCharacterControllerCinfo layout");
static_assert(offsetof(bhkCharacterControllerCinfo, shrinkConvex) == 0xA5, "bhkCharacterControllerCinfo layout");
