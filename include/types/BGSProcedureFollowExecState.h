// BGSProcedureFollowExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureFollowExecState/BGSProcedureFollowExecState.cpp, src/shared/tesforms/BGSProcedureFollowExecState/BGSProcedureFollowExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureFollowExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct IAIWorldLocation;
struct PathingRequest;
struct BGSProcedureFollowExecState;

struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_140470370;  // classhdr: method type
struct Struct_14045c070;  // classhdr: method type
struct Struct_1404797c0;  // classhdr: method type
struct BGSProcedureFollowExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSProcedureFollowExecState_vtbl) == 0x48, "BGSProcedureFollowExecState vtable");

struct Struct_14046f7f0;  // classhdr: method type
struct BGSProcedureFollowExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureFollowExecState();      // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14046f970
    virtual void vf2() override;                        // slot 002  retail: sub_14046fad0
    virtual void vf6() override;                        // slot 006  retail: sub_14046fc90
    virtual void vf7() override;                        // slot 007  retail: sub_14046ff60
    virtual void vf8() override;                        // slot 008  retail: sub_140470370

    // flat union member was: const BGSProcedureFollowExecState_vtbl* vtbl; // classhdr: vtable access

    uint32_t targetHandle;                    // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    IAIWorldLocation* endWhenFollowerAtLocation;  // 10  // src: FO4_PDB +0x10 (old: unk10)
    IAIWorldLocation* endWhenLeaderAtLocation;  // 18  // src: FO4_PDB +0x18 (old: unk18)
    IAIWorldLocation* endWhenLeaderLeavesLocation;  // 20  // src: FO4_PDB +0x20 (old: unk20)
    PathingRequest* request;                  // 28  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) BGSProcedureFollowExecState::spRequest (path request saved, loaded and compared with the running one)
    uint8_t pursueTimer[4];                   // 30  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) BGSProcedureFollowExecState::fPursueTimer (saved and loaded right before the minimum and maximum follow radius)
    float followRadiusMin;                    // 34  // src: FO4_PDB +0x34 (old: unk34)
    float followRadiusMax;                    // 38  // src: FO4_PDB +0x38 (old: unk38)
    uint8_t needLOS[1];                       // 3C  std::uint8_t [0x1]  // src: FO4_PDB (confidence: high) BGSProcedureFollowExecState::bNeedLOS (first of the flags saved after the path request, same order)
    uint8_t accompany[1];                     // 3D  std::uint8_t [0x1]  // src: FO4_PDB (confidence: high) BGSProcedureFollowExecState::bAccompany (second of the flags saved after the path request, same order)
    uint8_t onlyNeedLOS[1];                   // 3E  std::uint8_t [0x1]  // src: FO4_PDB (confidence: high) BGSProcedureFollowExecState::bOnlyNeedLOS (third flag in save order; both games set the headtrack target when it is set)
    uint8_t warnToLeave;                      // 3F  std::uint8_t  // src: FO4_PDB +0x3F (old: unk3F)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14046f830
    __declspec(noinline) void CleanUp(Actor** actorSlot /* src: GUESS (low) (slot holding the actor pointer) */);           // sub_14046f970
    SKD_METHOD unsigned int RecycleChildren();          // sub_14046fad0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14046fc90
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14046ff60
    SKD_METHOD unsigned int InitLoadGame(Struct_140470370* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_140470370
    SKD_METHOD void ProcessLow(char** context /* src: GUESS (medium) */, char forceFlag /* src: GUESS (medium) */);           // sub_140471dd0
    SKD_METHOD BGSProcedureFollowExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140472500
    SKD_METHOD void Process(Struct_14045c070* actorHolder /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */); // sub_14046fbc0
    SKD_METHOD void ProcessHigh(Struct_1404797c0* ctx, char forceFlag /* src: GUESS (low) */); // sub_1404703c0
    SKD_METHOD Struct_14046f7f0* Construct_14046f7f0(); // sub_14046f7f0
};

static_assert(sizeof(BGSProcedureFollowExecState) == 0x40, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, targetHandle) == 0x08, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, endWhenFollowerAtLocation) == 0x10, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, endWhenLeaderAtLocation) == 0x18, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, endWhenLeaderLeavesLocation) == 0x20, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, request) == 0x28, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, pursueTimer) == 0x30, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, followRadiusMin) == 0x34, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, followRadiusMax) == 0x38, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, needLOS) == 0x3C, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, accompany) == 0x3D, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, onlyNeedLOS) == 0x3E, "BGSProcedureFollowExecState layout");
static_assert(offsetof(BGSProcedureFollowExecState, warnToLeave) == 0x3F, "BGSProcedureFollowExecState layout");
