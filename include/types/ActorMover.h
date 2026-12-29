// ActorMover -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorMover/ActorMover.cpp, src/game/actors/ActorMover/ActorMover_p2.cpp, src/game/actors/ActorMover/ActorMover_p3.cpp, src/game/actors/ActorMover/ActorMover_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct ActorMover;

struct TESObjectCELL;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Opaque_14078ffb0_extra;  // classhdr: method type
struct Opaque_140792260_outRecord;  // classhdr: method type
struct ActorMover_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorMover* self, unsigned int flags);
    /* 001 */ void* Unk_01;
    /* 002 */ void* Unk_02;
    /* 003 */ void* Unk_03;
};
static_assert(sizeof(ActorMover_vtbl) == 0x20, "ActorMover vtable");

struct Struct_1411b6f20;  // classhdr: method type
struct ActorMover {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorMover();                       // slot 000
    virtual void Unk_01();                              // slot 001  signature unknown
    virtual void Unk_02();                              // slot 002  signature unknown
    virtual void Unk_03();                              // slot 003  signature unknown

    // flat union member was: const ActorMover_vtbl* vtbl;                  // classhdr: vtable access

    Actor* actor;                             // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char SetGoal(void* a);                 // sub_14078fca0
    SKD_METHOD char SetGoal(long long recordA /* src: GUESS (low) */, TESObjectCELL* recordB /* src: GUESS (low) */, TESWorldSpace* recordC /* src: GUESS (low) */, float scale /* src: GUESS (low) */, long long applyCtx /* src: GUESS (low) */);              // sub_14078fd60
    SKD_METHOD bool SetGoal(TESObjectREFR* obj /* src: GUESS (medium) */, float f /* src: GUESS (low) */, Opaque_14078ffb0_extra* extra /* src: GUESS (low) */);               // sub_14078ffb0
    SKD_METHOD __int64 SetStaticPath(char* pathData /* src: GUESS (low) */, char** outPtr /* src: GUESS (low) */); // sub_140790310
    SKD_METHOD void StopMoving(float speedScale /* src: GUESS (medium) */);       // sub_140790400
    SKD_METHOD long long StartTimedEffect(float x /* src: GUESS (low) */, float duration /* src: GUESS (medium) */, float arg4 /* src: GUESS (low) */, float arg5 /* src: GUESS (low) */); // sub_140790970
    SKD_METHOD bool GetNextTeleportDoorOnLoadedPath(unsigned* outValue /* src: GUESS (medium) */, Opaque_140792260_outRecord* outRecord /* src: GUESS (medium) */); // sub_140792260
    SKD_METHOD unsigned char sub_140792450(void** handle /* src: GUESS (medium) */); // sub_140792450
    SKD_METHOD ActorMover* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140792e00
    SKD_METHOD void ClearPath();                        // sub_140790790
    SKD_METHOD bool IsStopping();                       // sub_140791cb0
    SKD_METHOD unsigned char SetRefCountedTarget(void** srcRef /* src: GUESS (medium) */); // sub_1407924b0
    SKD_METHOD unsigned char Actor_CallWithRefGuard(void* refSlot__p); // sub_140792510
    SKD_METHOD unsigned char Actor_CallWithRefCountedCopy(void** srcPtr /* src: GUESS (medium) */); // sub_140792570
    SKD_METHOD __int64 SendPositionRequest(float* pos /* src: GUESS (medium) */, float angleDeg /* src: GUESS (medium) */, float turnSpeedIn /* src: GUESS (low) */, float turnSpeedOut /* src: GUESS (low) */); // sub_140790830
    SKD_METHOD bool RequestRotateActor(float* targetPos /* src: GUESS (medium) */, float angleThreshold /* src: GUESS (medium) */); // sub_140790ef0
    SKD_METHOD unsigned char DidPathingFail();          // sub_140791750
    SKD_METHOD unsigned char IsPathingComplete();       // sub_140791800
    SKD_METHOD unsigned char IsWaitingOnPath();         // sub_140791b50
    SKD_METHOD unsigned char GetCurrentGoal(unsigned int* outRecord /* src: GUESS (high) */);      // sub_140791e60
    SKD_METHOD unsigned char GetCurrentGoal(void* dst__p);     // sub_140791f50
    SKD_METHOD bool GetCurrentRequest(void** outHandle /* src: GUESS (medium) */);    // sub_140792040
    SKD_METHOD void ClearLookAtTarget();                // sub_140790b40
    SKD_METHOD bool IsPathing();                        // sub_140791c00
    SKD_METHOD char IsPathValid();                      // sub_140791db0
    SKD_METHOD bool RequestRotateActor(float targetHeading /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */);   // sub_140790c30
    static SKD_METHOD void BuildRequest(Actor* self, char** req /* src: GUESS (medium) */, void* position /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (low) */, void* worldSpace /* src: GUESS (low) */, float tolerance /* src: GUESS (medium) */, void* trav__p__p); // sub_1407925d0
    static __declspec(noinline) void BuildRequest(Actor* self, char** req /* src: GUESS (medium) */, Struct_1411b6f20* dest /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */, void* trav__p__p);           // sub_140792650
    SKD_METHOD unsigned long long SetGoalAndAngle(void* goalPos /* src: GUESS (low) */, int goalCellId /* src: GUESS (low) */, TESWorldSpace* goalWorld /* src: GUESS (low) */, float goalRange /* src: GUESS (low) */, float tolerance /* src: GUESS (medium) passed as tolerance to sub_140792650 */, float goalSlack /* src: GUESS (low) */, void* trav__p); // sub_140790020
    SKD_METHOD unsigned char SetGoalAndAngle_140790180(TESObjectREFR* request /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */, float valueAt54 /* src: GUESS (low) */, void* trav__p); // sub_140790180
    SKD_METHOD __int64 ComputeDistanceFromPathAndGoal(Struct_1411b6f20* targetLocation /* src: GUESS (low) */, void* arg3__p); // sub_140792160
    SKD_METHOD bool HasLookAtTarget();                  // sub_140790a90
    SKD_METHOD bool IsRequestComplete(long long* queryKey /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */); // sub_1407918b0
    SKD_METHOD bool IsRequestCompleteResend(long long* expectedId /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */); // sub_1407919f0
};

static_assert(sizeof(ActorMover) == 0x10, "ActorMover layout");
static_assert(offsetof(ActorMover, actor) == 0x08, "ActorMover layout");
