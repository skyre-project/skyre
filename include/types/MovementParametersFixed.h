// MovementParametersFixed -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementParametersFixed/MovementParametersFixed.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementParameters at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementParameters=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementParameters.h"

struct MovementParametersFixed;

struct BSPathingStreamWrite;  // classhdr: method type
struct MovementParametersFixed_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetMaxSpeed;  // src: LE_MAP
    /* 002 */ void* GetAcceleration;  // src: LE_MAP
    /* 003 */ void* GetDeceleration;  // src: LE_MAP
    /* 004 */ void* GetAngleAcceleration;  // src: LE_MAP
    /* 005 */ void* GetMaxRotationSpeed;  // src: LE_MAP
    /* 006 */ void* GetType;  // src: LE_MAP
    /* 007 */ void* Write;  // src: LE_MAP
    /* 008 */ void* Read;  // src: LE_MAP
};
static_assert(sizeof(MovementParametersFixed_vtbl) == 0x48, "MovementParametersFixed vtable");

struct MovementParametersFixed : public IMovementParameters {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementParametersFixed();          // slot 000
    virtual float GetMaxSpeed() override;               // slot 001  retail: sub_14078f560
    virtual float GetAcceleration() override;           // slot 002  retail: sub_14078f5f0
    virtual float GetDeceleration() override;           // slot 003  retail: sub_14078f680
    virtual float GetAngleAcceleration() override;      // slot 004  retail: sub_14078f7a0
    virtual void GetMaxRotationSpeed() override;        // slot 005  retail: sub_14078f710
    virtual uint32_t GetType() override;                // slot 006  retail: sub_14078f830
    virtual void Write() override;                      // slot 007  retail: sub_14078f860
    virtual void Read(BSPathingStreamRead* a2) override; // slot 008  retail: sub_14078f8d0

    // flat union member was: const MovementParametersFixed_vtbl* vtbl;     // classhdr: vtable access

    float maxSpeed;                           // 10  // src: FO4_PDB +0x10 (old: unk10)
    float acceleration;                       // 14  // src: FO4_PDB (confidence: high) MovementParametersFixed::fAcceleration (returned through GetAcceleration in both games)
    float deceleration;                       // 18  // src: FO4_PDB (confidence: high) MovementParametersFixed::fDeceleration (returned through GetDeceleration in both games)
    float maxRotationSpeed;                   // 1C  // src: GUESS (confidence: high) (GetMaxRotationSpeed normalizes it as a rotation speed)
    float angleAcceleration;                  // 20  // src: FO4_PDB +0x20 (old: unk20)
    uint8_t actorHandle[4];                   // 24  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) MovementParametersFixed::hActor (handle resolved to the actor in each getter in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetScaledSpeedForTarget();         // sub_14078f560
    SKD_METHOD float GetSpeedScaleForTarget();          // sub_14078f5f0
    SKD_METHOD float GetSpeedMultiplier();              // sub_14078f680
    SKD_METHOD float GetMaxRotationSpeed_14078f710();   // sub_14078f710
    SKD_METHOD float GetAngleAcceleration_14078f7a0();  // sub_14078f7a0
    SKD_METHOD unsigned int GetHandle();                // sub_14078f830
    SKD_METHOD long long Write(BSPathingStreamWrite* target /* src: FO4_PDB */ /* src: GUESS (medium) */);     // sub_14078f860
    SKD_METHOD __int64 Read(void** archive /* src: GUESS (medium) */);                // sub_14078f8d0
    SKD_METHOD MovementParametersFixed* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14078f930
};

static_assert(sizeof(MovementParametersFixed) == 0x28, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, _refCount) == 0x08, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, maxSpeed) == 0x10, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, acceleration) == 0x14, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, deceleration) == 0x18, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, maxRotationSpeed) == 0x1C, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, angleAcceleration) == 0x20, "MovementParametersFixed layout");
static_assert(offsetof(MovementParametersFixed, actorHandle) == 0x24, "MovementParametersFixed layout");
