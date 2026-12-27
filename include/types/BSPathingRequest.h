// BSPathingRequest -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathingRequest/BSPathingRequest.cpp, src/game/misc/BSPathingRequest/BSPathingRequest_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct BSPathingRequest;

struct Struct_1411cbe20;  // classhdr: method type
struct Struct_1411cbfd0;  // classhdr: method type
struct Struct_14046cf60;  // classhdr: method type
struct BSPathingRequest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPathingRequest* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(BSPathingRequest* self);
    /* 002 */ void (*CopyTo)(BSPathingRequest* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(BSPathingRequest* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(BSPathingRequest* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(BSPathingRequest* self);
    /* 006 */ void (*PrintDebugText)(BSPathingRequest* self, IDebugText* debugText);
};
static_assert(sizeof(BSPathingRequest_vtbl) == 0x38, "BSPathingRequest vtable");

struct BSPathingRequest : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingRequest();                 // slot 000
    virtual SKD_METHOD unsigned int GetType();          // slot 001  sub_1411cba90
    virtual SKD_METHOD void CopyTo(BSPathingRequest* dst); // slot 002  sub_1411cbb10
    virtual SKD_METHOD long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */); // slot 003  sub_1411cbce0
    virtual SKD_METHOD long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */); // slot 004  sub_1411cbd90
    virtual void CheckValid();                          // slot 005
    virtual SKD_METHOD long long PrintDebugText(IDebugText* debugText); // slot 006  sub_1411cbf30

    // flat union member was: const BSPathingRequest_vtbl* vtbl;            // classhdr: vtable access

    unsigned char _pad_C[0x4];
    clib::BSPathingStart start;               // 10  BSPathingStart
    clib::BSPathingGoal goal;                 // 48  BSPathingGoal
    clib::BSPathingRestrictions restrictions; // 98  BSPathingRestrictions
    clib::BSPathingSearchParameters searchParameters; // B0  BSPathingSearchParameters
    unsigned char _pad_BC[0x4];
    clib::BSPathingActorAttributes actorAttributes; // C0  BSPathingActorAttributes
    clib::MovementActorAvoidanceParameters movementActorAvoidanceParameters; // D8  MovementActorAvoidanceParameters
    IMovementParameters* defaultParameters;   // F8  BSTSmartPointer<IMovementParameters>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1411cb830
    SKD_METHOD long long Destruct();                    // sub_1411cb9c0
    SKD_METHOD void SetActorLockData(Struct_1411cbe20* src /* src: GUESS (high) */);    // sub_1411cbe20
    SKD_METHOD unsigned FillPathingRecord(Struct_1411cbfd0* outRecord /* src: GUESS (medium) */); // sub_1411cbfd0
    SKD_METHOD BSPathingRequest* DeletingDtor(unsigned int flags /* src: GUESS (low) */) noexcept;  // sub_1411cc160
    SKD_METHOD void sub_1404ee980(Struct_14046cf60* arrayObj /* src: GUESS (high) */); // sub_1404ee980
    SKD_METHOD void* SetDestination(void* aDestination__p); // sub_14071f990
    static SKD_METHOD unsigned GetClassType();          // sub_1411cbad0
    SKD_METHOD void SetActorAvoidanceParametersIgnoreOneActor(int aiActorID /* name src: FO4_PDB */); // sub_1411cbef0
    SKD_METHOD bool IsValid();                          // sub_1411cc0a0
    static SKD_METHOD long long* GetSingleton();        // sub_1411cc020
};

static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, _refCount) == 0x08, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, searchParameters) == 0xB0, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, movementActorAvoidanceParameters) == 0xD8, "BSPathingRequest layout");
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest layout");
