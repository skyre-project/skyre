// BGSProcedureActivateExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureActivateExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureActivateExecState/BGSProcedureActivateExecState.cpp, src/shared/tesforms/BGSProcedureActivateExecState/BGSProcedureActivateExecState_p2.cpp, src/shared/tesforms/BGSProcedureActivateExecState/BGSProcedureActivateExecState_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSAIWorldLocationRefRadius;
struct BGSPackageDataRef;
struct PathingRequest;
struct TESFurniture;
struct BGSProcedureActivateExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14045c070;  // classhdr: method type
struct BGSProcedureActivateExecState_vtbl {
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
static_assert(sizeof(BGSProcedureActivateExecState_vtbl) == 0x48, "BGSProcedureActivateExecState vtable");

struct BGSProcedureActivateExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureActivateExecState();    // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_14045f3a0
    virtual void vf6() override;                        // slot 006  retail: sub_14045f510
    virtual void vf7() override;                        // slot 007  retail: sub_14045f6c0
    virtual void vf8() override;                        // slot 008  retail: sub_14045f910

    // flat union member was: const BGSProcedureActivateExecState_vtbl* vtbl; // classhdr: vtable access

    BGSPackageDataRef* activateItem;          // 08  (run time: BGSPackageDataRef)  // src: FO4_PDB (confidence: high) BGSProcedureActivateExecState::pActivateItem (old: packageDataRef)
    TESFurniture* activateObject;             // 10  (run time: TESFurniture)  // src: FO4_PDB (confidence: medium) BGSProcedureActivateExecState::pActivateObject (old: furniture)
    BGSAIWorldLocationRefRadius* location;    // 18  (run time: BGSAIWorldLocationRefRadius)  // src: FO4_PDB +0x18 (old: aiWorldLocationRefRadius)
    PathingRequest* request;                  // 20  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) BGSProcedureActivateExecState::spRequest (reference counted pathing request replaced in LoadGame and saved in SaveGame)
    int32_t numToActivate;                    // 28  std::int32_t  // src: FO4_PDB (confidence: high) BGSProcedureActivateExecState::iNumToActivate (filled when negative in InitExecState and loaded before the timer)
    float activateAnimTimer;                  // 2C  // src: FO4_PDB (confidence: medium) BGSProcedureActivateExecState::fActivateAnimTimer (old: unk2C)
    uint8_t activateAnim;                     // 30  std::uint8_t  // src: FO4_PDB (confidence: medium) BGSProcedureActivateExecState::bActivateAnim (old: unk30)
    uint8_t locationIsExactForFurniture;      // 31  std::uint8_t  // src: FO4_PDB (confidence: medium) BGSProcedureActivateExecState::bLocationIsExactForFurniture (old: unk31)
    unsigned char _pad_32[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14045f2e0
    SKD_METHOD void RecycleChildren();                  // sub_14045f3a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* peer /* src: GUESS (low) */); // sub_14045f510
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* obj__p /* src: GUESS (low) */); // sub_14045f6c0
    SKD_METHOD void ProcessHigh(char** ctx);            // sub_14045f920
    SKD_METHOD void ProcessLow(long long** a2);          // sub_140460f40
    SKD_METHOD BGSProcedureActivateExecState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404618f0
    SKD_METHOD void SetLocationFromTarget(Struct_14045c070* keyRef /* src: GUESS (medium) */); // sub_1404612e0
    SKD_METHOD void Process(Struct_14045c070* arContext /* name src: FO4_PDB */); // sub_14045f430
    SKD_METHOD long long AdvanceToNextTargetOrSetProcedureComplete(Struct_14045c070* args /* src: GUESS (low) */); // sub_140461550
    SKD_METHOD void SetExternalTarget(unsigned long long b); // sub_14045f4c0
    SKD_METHOD void GetPathingRequest(void* a2__p);     // sub_14045f4d0
    SKD_METHOD BGSProcedureActivateExecState* Construct_14045f240(); // sub_14045f240
    SKD_METHOD unsigned int Init(char* b, char* c, char* d, unsigned long long e, unsigned char f); // sub_14045f280
};

static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, activateItem) == 0x08, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, activateObject) == 0x10, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, location) == 0x18, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, request) == 0x20, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, numToActivate) == 0x28, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, activateAnimTimer) == 0x2C, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, activateAnim) == 0x30, "BGSProcedureActivateExecState layout");
static_assert(offsetof(BGSProcedureActivateExecState, locationIsExactForFurniture) == 0x31, "BGSProcedureActivateExecState layout");
