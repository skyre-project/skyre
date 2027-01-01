// MovementMessageMovementTypeChange -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageMovementTypeChange.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessage.h"

struct MovementMessageMovementTypeChange;

struct MovementMessageMovementTypeChange_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageMovementTypeChange_vtbl) == 0x30, "MovementMessageMovementTypeChange vtable");

struct MovementMessageMovementTypeChange : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageMovementTypeChange(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1407a73e0
    virtual void Write() override;                      // slot 002  retail: sub_1407a7480
    virtual void Read() override;                       // slot 003  retail: sub_1407a74c0

    // flat union member was: const MovementMessageMovementTypeChange_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString oldTypeName;          // 10  BSFixedString  // src: GUESS (confidence: medium) (name of the first movement type passed to the constructor)
    uint8_t oldTypeData[56];                  // 18  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (data block of the first movement type, compared with the second one's)
    clib::BSFixedString newTypeName;          // 50  BSFixedString  // src: GUESS (confidence: medium) (name of the second movement type, whose state is applied when it differs)
    uint8_t newTypeData[56];                  // 58  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (data block of the second movement type, applied to the movement controller)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementMessageMovementTypeChange* Construct(void* firstArg /* src: GUESS (low) */, void* secondArg /* src: GUESS (low) */);           // sub_1407a7340
    SKD_METHOD void Destruct();                         // sub_1407a73a0
    SKD_METHOD __int64 Write(__int64 flags /* src: GUESS (low) */);               // sub_1407a7480
    SKD_METHOD long long Read(long long reader /* src: GUESS (medium) */);              // sub_1407a74c0
    SKD_METHOD MovementMessageMovementTypeChange* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407a7570
    __declspec(noinline) int GetType_1407a73f0();                 // sub_1407a73f0
};

static_assert(sizeof(MovementMessageMovementTypeChange) == 0x90, "MovementMessageMovementTypeChange layout");
static_assert(offsetof(MovementMessageMovementTypeChange, _refCount) == 0x08, "MovementMessageMovementTypeChange layout");
static_assert(offsetof(MovementMessageMovementTypeChange, oldTypeName) == 0x10, "MovementMessageMovementTypeChange layout");
static_assert(offsetof(MovementMessageMovementTypeChange, oldTypeData) == 0x18, "MovementMessageMovementTypeChange layout");
static_assert(offsetof(MovementMessageMovementTypeChange, newTypeName) == 0x50, "MovementMessageMovementTypeChange layout");
static_assert(offsetof(MovementMessageMovementTypeChange, newTypeData) == 0x58, "MovementMessageMovementTypeChange layout");
