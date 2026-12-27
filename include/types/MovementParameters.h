// MovementParameters -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementParameters.cpp, src/game/ai/MovementParameters_p2.cpp;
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

struct MovementParameters;

struct PathingStreamLoadGame;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct MovementParameters_vtbl {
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
static_assert(sizeof(MovementParameters_vtbl) == 0x48, "MovementParameters vtable");

struct MovementParameters : public IMovementParameters {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementParameters();               // slot 000
    virtual SKD_METHOD float GetMaxSpeed() override;    // slot 001  sub_140472990
    virtual SKD_METHOD float GetAcceleration() override; // slot 002  sub_1404728d0
    virtual SKD_METHOD float GetDeceleration() override; // slot 003  sub_140472970
    virtual SKD_METHOD float GetAngleAcceleration() override; // slot 004  sub_1404728e0
    virtual void GetMaxRotationSpeed() override;        // slot 005  retail: sub_140472980
    virtual uint32_t GetType() override;                // slot 006  retail: sub_1404729e0
    virtual void Write() override;                      // slot 007  retail: sub_140472be0
    virtual void Read(BSPathingStreamRead* a2) override; // slot 008  retail: sub_140472b80

    // flat union member was: const MovementParameters_vtbl* vtbl;          // classhdr: vtable access

    float maxSpeed;                           // 10  // src: FO4_PDB (confidence: high) MovementParameters::fMaxSpeed (first value written by Write and returned by GetMaxSpeed)
    float acceleration;                       // 14  // src: FO4_PDB (confidence: high) MovementParameters::fAcceleration (returned by GetAcceleration in both games)
    float deceleration;                       // 18  // src: FO4_PDB (confidence: high) MovementParameters::fDeceleration (returned by GetDeceleration in both games)
    float maxRotationSpeed;                   // 1C  // src: GUESS (confidence: high) (returned by GetMaxRotationSpeed)
    float angleAcceleration;                  // 20  // src: FO4_PDB (confidence: high) MovementParameters::fAngleAcceleration (returned by GetAngleAcceleration in both games)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementParameters* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);  // sub_1404726d0
    SKD_METHOD unsigned GetType_1404729e0();            // sub_1404729e0
    SKD_METHOD long long Read(PathingStreamLoadGame* visitor /* src: GUESS (medium) */);  // sub_140472b80
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */);         // sub_140472be0
    static SKD_METHOD int GetClassType();               // sub_140472940
    SKD_METHOD float GetMaxRotationSpeed_140472980();   // sub_140472980
};

static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters layout");
static_assert(offsetof(MovementParameters, _refCount) == 0x08, "MovementParameters layout");
static_assert(offsetof(MovementParameters, maxSpeed) == 0x10, "MovementParameters layout");
static_assert(offsetof(MovementParameters, acceleration) == 0x14, "MovementParameters layout");
static_assert(offsetof(MovementParameters, deceleration) == 0x18, "MovementParameters layout");
static_assert(offsetof(MovementParameters, maxRotationSpeed) == 0x1C, "MovementParameters layout");
static_assert(offsetof(MovementParameters, angleAcceleration) == 0x20, "MovementParameters layout");
