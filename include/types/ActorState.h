// ActorState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorState.cpp, src/game/actors/Actor/ActorState.cpp, src/shared/tesforms/ActorState.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementState.h"

struct ActorState;

struct ActorState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorState* self, unsigned int flags);
    /* 001 */ void* DoGetNumericID;  // src: LE_MAP
    /* 002 */ void* DoGetPathingLocation;  // src: LE_MAP
    /* 003 */ void* DoGetLocation;  // src: LE_MAP
    /* 004 */ void* DoGetEulerAngles;  // src: LE_MAP
    /* 005 */ float (*DoGetMovementSpeed)(ActorState* self);
    /* 006 */ float (*DoGetRotationSpeed)(ActorState* self);
    /* 007 */ void (*DoGetMovementRotation)(ActorState* self, void* rotation);
    /* 008 */ void* DoGetCurrentMaxSpeeds;  // src: LE_MAP
    /* 009 */ void (*DoGetMovementRadius)(ActorState* self, void* rotation);
    /* 00A */ void* DoGetMovementWidth;  // src: LE_MAP
    /* 00B */ void* DoGetMovementLength;  // src: LE_MAP
    /* 00C */ void* DoGetMovementHeight;  // src: LE_MAP
    /* 00D */ void* DoGetLookingHeight;  // src: LE_MAP
    /* 00E */ void* DoMakeDefaultMovementParameters;  // src: LE_MAP
    /* 00F */ void* DoGetDefaultMovementParameters;  // src: LE_MAP
    /* 010 */ void* DoGetIdleThresholds;  // src: LE_MAP
    /* 011 */ void* DoGetCharacterState;  // src: LE_MAP
    /* 012 */ void* DoGetUseVelocityObstacles;  // src: LE_MAP
    /* 013 */ void* DoGetCollisionFilter;
    /* 014 */ void* DoSetSitSleepState;
    /* 015 */ void* SetWeaponMagicDrawn;  // src: LE_MAP
};
static_assert(sizeof(ActorState_vtbl) == 0xB0, "ActorState vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ActorState : public IMovementState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorState();                       // slot 000
    virtual uint32_t DoGetNumericID() override;         // slot 001  retail: sub_1406e1ba0
    virtual void DoGetPathingLocation() override;       // slot 002  retail: sub_1406e1bb0
    virtual void DoGetLocation(clib::NiPoint3* out) override; // slot 003  retail: sub_1406e1b70
    virtual void DoGetEulerAngles(clib::NiPoint3* out) override; // slot 004  retail: sub_1406e1b60
    virtual float DoGetMovementSpeed() override;        // slot 005  retail: sub_1406e1b90
    virtual SKD_METHOD float DoGetRotationSpeed() override; // slot 006  sub_1406b5500
    virtual void DoGetMovementRotation(clib::NiPoint3* out) override; // slot 007  retail: sub_1406e1b80
    virtual bool DoGetCurrentMaxSpeeds(void* out) override; // slot 008  retail: sub_1406e1b50
    virtual void DoSetSitSleepState();                  // slot 014  signature unknown
    virtual void SetWeaponMagicDrawn();                 // slot 015  signature unknown

    // flat union member was: const ActorState_vtbl* vtbl;                  // classhdr: vtable access

    clib::ActorState__ActorState1 actorState1; // 08  ActorState1
    clib::ActorState__ActorState2 actorState2; // 0C  ActorState2

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActorState* Construct();                 // sub_1406e1460
    SKD_METHOD ActorState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406e1ad0
    SKD_METHOD unsigned int IsRaceFlag2Set();           // sub_1406b5cb0
    SKD_METHOD unsigned short GetMoveModeForMaxSpeed(char kind /* src: GUESS (medium) */); // sub_1406e1410
    SKD_METHOD char DoSetMoveMode(unsigned short bits /* src: GUESS (medium) */);    // sub_1406e1490
    SKD_METHOD bool DoSetMoveModeBits(uint16_t flags);  // sub_1406e14b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_1406e1550
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */);    // sub_1406e17f0
    SKD_METHOD unsigned short DoGetMoveMode();          // sub_1406e14f0
};

static_assert(sizeof(ActorState) == 0x10, "ActorState layout");
static_assert(offsetof(ActorState, actorState1) == 0x08, "ActorState layout");
static_assert(offsetof(ActorState, actorState2) == 0x0C, "ActorState layout");
