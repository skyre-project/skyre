// IAnimationGraphManagerHolder -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IAnimationGraphManagerHolder/IAnimationGraphManagerHolder.cpp, src/game/misc/IAnimationGraphManagerHolder/IAnimationGraphManagerHolder_p2.cpp, src/game/misc/IAnimationGraphManagerHolder/IAnimationGraphManagerHolder_p3.cpp, src/game/misc/IAnimationGraphManagerHolder/IAnimationGraphManagerHolder_p4.cpp, src/game/misc/IAnimationGraphManagerHolder/IAnimationGraphManagerHolder_p5.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAnimationGraphManagerHolder;

struct Opaque_140553430_arg3;  // classhdr: method type
struct AnimationUpdateData;  // classhdr: method type
struct RagdollSystemUtils__SetRagdollGraphSyncFunctor;
struct Struct_140556020;  // classhdr: method type
struct IAnimationGraphManagerHolder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IAnimationGraphManagerHolder* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(IAnimationGraphManagerHolder* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(IAnimationGraphManagerHolder* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(IAnimationGraphManagerHolder* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(IAnimationGraphManagerHolder* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(IAnimationGraphManagerHolder* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(IAnimationGraphManagerHolder* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(IAnimationGraphManagerHolder* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(IAnimationGraphManagerHolder* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(IAnimationGraphManagerHolder* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(IAnimationGraphManagerHolder* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(IAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(IAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(IAnimationGraphManagerHolder* self, void* variableName, void* out);
};
static_assert(sizeof(IAnimationGraphManagerHolder_vtbl) == 0x98, "IAnimationGraphManagerHolder vtable");

struct NiNode;  // classhdr: method type
struct Struct_140bca010;  // classhdr: method type
struct IAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAnimationGraphManagerHolder();     // slot 000
    virtual SKD_METHOD unsigned int NotifyAnimationGraph(void* eventName /* src: GUESS (medium) */); // slot 001  sub_140554220
    virtual bool GetAnimationGraphManagerImpl(void* out); // slot 002
    virtual bool SetAnimationGraphManagerImpl(void* in); // slot 003
    virtual bool PopulateGraphNodesToTarget(void* nodes); // slot 004
    virtual bool ConstructAnimationGraph(void* out);    // slot 005
    virtual void LoadGraphAnimationsOnInit();           // slot 006  signature unknown
    virtual void InitializeAnimationGraphVariables();   // slot 007  signature unknown
    virtual bool SetupAnimEventSinks(void* animGraph);  // slot 008
    virtual void DoFailedToLoadGraph();                 // slot 009  signature unknown
    virtual bool CreateAnimationChannels(void* animGraphChannels); // slot 00A
    virtual void PostCreateAnimationGraphManager(void* animGraphMgr); // slot 00B
    virtual void ModifyInitialAnimationState();         // slot 00C  signature unknown
    virtual void PostChangeAnimationManager(void* arg1, void* arg2); // slot 00D
    virtual void ShouldUpdateAnimation();               // slot 00E  signature unknown
    virtual uint32_t GetGraphVariableCacheSize();       // slot 00F
    virtual SKD_METHOD unsigned int GetGraphVariableImpl1(long long* key /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */); // slot 010  sub_140554650
    virtual SKD_METHOD unsigned int GetGraphVariableImpl2(long long* key /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */); // slot 011  sub_140554520
    virtual SKD_METHOD unsigned int GetGraphVariableImpl3(void* graphVariable /* src: GUESS (low) */, void* outValue /* src: GUESS (low) */); // slot 012  sub_1405543f0

    // flat union member was: const IAnimationGraphManagerHolder_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char sub_140547c60(void* a /* src: GUESS (low) forwarded into the record */); // sub_140547c60
    SKD_METHOD bool HasAnimationGraphManager();         // sub_140552eb0
    SKD_METHOD unsigned char SaveAnimationGraphManager(void** owner /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140553030
    SKD_METHOD char LoadAnimationGraphManager(char** target /* src: GUESS (low) */);   // sub_140553160
    SKD_METHOD unsigned char GetGraphVariableNiPoint3(void* variableName /* src: GUESS (low) */, Opaque_140553430_arg3* outPoint /* src: GUESS (low) */); // sub_140553430
    SKD_METHOD unsigned char SetGraphVariableBool(void* variableName /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */); // sub_140553560
    SKD_METHOD unsigned char SetGraphVariableInt(void* variableName /* src: GUESS (low) */, unsigned int value /* src: GUESS (high) */); // sub_140553580
    SKD_METHOD bool SetGraphVariable(void* graphVariableName /* src: GUESS (medium) */, float value /* src: GUESS (medium) */);      // sub_1405535a0
    SKD_METHOD unsigned char TryApplyGraphVariable();   // sub_140553bc0
    SKD_METHOD unsigned char UpdateAnimationGraphManager(AnimationUpdateData* ctx__p /* src: GUESS (low) */); // sub_140553fc0
    SKD_METHOD unsigned char SetGraphVariableIntLocked(void* const* srcName /* src: GUESS (medium) */, int* valPtr /* src: GUESS (medium) */); // sub_1405554f0
    SKD_METHOD unsigned char SetGraphVariableBoolLocked(void* const* keyIn /* src: GUESS (medium) */, unsigned char* valIn /* src: GUESS (medium) */); // sub_140555ac0
    SKD_METHOD IAnimationGraphManagerHolder* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140555d90
    SKD_METHOD __int64 ChangeRagdollMotion(unsigned int* target /* src: GUESS (low) */); // sub_1406b7b30
    SKD_METHOD void HasRagdoll(void* arg);   // sub_1406b7c40
    SKD_METHOD __int64 VisitChildRefs(void* ctx /* src: GUESS (low) */); // sub_1406b7f70
    SKD_METHOD void ForEachContainerElement(RagdollSystemUtils__SetRagdollGraphSyncFunctor* callbackArg /* src: GUESS (low) */); // sub_1406b8080
    SKD_METHOD void InitRagdoll(void* context /* src: GUESS (low) */); // sub_1406b8190
    SKD_METHOD void SetRagdollPhysicsWorld(Struct_140556020* visitor /* src: GUESS (low) */); // sub_1406b7e60
    SKD_METHOD bool SetGraphVariableFloat_140555650(void* const* src /* src: GUESS (medium) */, const float* scale /* src: GUESS (low) */); // sub_140555650
    SKD_METHOD bool sub_1405557c0(void* const* srcList /* src: GUESS (medium) */, const float* vec /* src: GUESS (medium) */); // sub_1405557c0
    SKD_METHOD void UpdateRagdollConstraints_b7d50(void* arg /* src: GUESS (low) */); // sub_1406b7d50
    SKD_METHOD bool CreateAnimationGraphManager(const char* apProjectFilename /* name src: FO4_PDB */); // sub_140553620
    SKD_METHOD unsigned char SetAnimationGraphTargets(NiNode* value /* src: GUESS (medium) */); // sub_140553cb0
    SKD_METHOD bool UpdateAnimationGraphManager_140553f00(float delta /* src: GUESS (medium) */); // sub_140553f00
    SKD_METHOD char CreateAnimationGraph(void* holder__p, long long* key /* src: GUESS (low) */); // sub_1405542a0
    SKD_METHOD bool CreateAnimationGraphManager_1405537e0(void* src__p); // sub_1405537e0
    SKD_METHOD void ClearAnimationGraphManager();       // sub_140553eb0
    SKD_METHOD bool GetGraphVariableInt(Struct_140bca010* key /* src: GUESS (low) */, int* out /* src: GUESS (low) */); // sub_140555030
    SKD_METHOD unsigned char SetAnimationGraphTargets_140553e10(void* other__p); // sub_140553e10
    SKD_METHOD bool SetAnimationGraphManager(long long* handle /* src: GUESS (medium) */); // sub_140554060
    SKD_METHOD void GetAnimationGraphProjectName(void* arg__p); // sub_140552f10
};

static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder layout");
