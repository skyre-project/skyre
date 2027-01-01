// BShkbAnimationGraph -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbAnimationGraph/BShkbAnimationGraph.cpp, src/engine/bsanimation/BShkbAnimationGraph/BShkbAnimationGraph_p2.cpp, src/engine/bsanimation/BShkbAnimationGraph/BShkbAnimationGraph_p3.cpp, src/engine/bsanimation/BShkbAnimationGraph/BShkbAnimationGraph_p4.cpp, src/engine/bsanimation/BShkbAnimationGraph/BShkbAnimationGraph_p5.cpp;
// keep it in step with the class file.
// REAL BASES: BSIRagdollDriver at 00, BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIRagdollDriver=0, BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIRagdollDriver.h"
#include "types/BSIntrusiveRefCounted.h"

struct Actor;
struct BSFadeNode;
struct BShkFloatController;
struct BShkbHkxDB__ProjectDBData;
struct bhkWorld;
struct hkbBehaviorGraph;
struct BShkbAnimationGraph;

struct ahkpWorld;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct AnimationGraphVariableKey;  // classhdr: method type
struct BSSynchronizedClipGenerator;  // classhdr: method type
struct BShkbAnimationGraph_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BShkbAnimationGraph* self, unsigned int flags);
    /* 001 */ bool (*HasRagdoll)(BShkbAnimationGraph* self);
    /* 002 */ bool (*AddRagdollToWorld)(BShkbAnimationGraph* self);
    /* 003 */ bool (*RemoveRagdollFromWorld)(BShkbAnimationGraph* self);
    /* 004 */ void (*SetWorld)(BShkbAnimationGraph* self, bhkWorld* world);
    /* 005 */ void (*ResetRagdoll)(BShkbAnimationGraph* self);
    /* 006 */ void* InitRagdollImpl;  // src: LE_MAP
    /* 007 */ void (*SetRagdollConstraintsFromBhkConstraints)(BShkbAnimationGraph* self);
    /* 008 */ void* SetMotionType;
    /* 009 */ void* RemoveAttachmentsFromWorldImpl;  // src: LE_MAP
    /* 00A */ void (*ToggleSyncOnUpdate)(BShkbAnimationGraph* self, bool disable);
    /* 00B */ void* EaseInConstraintsImpl;  // src: LE_MAP
    /* 00C */ void (*ToggleConstraints)(BShkbAnimationGraph* self, bool disable);
    /* 00D */ void* UpdateRagdollConstraintStateImpl;  // src: LE_MAP
};
static_assert(sizeof(BShkbAnimationGraph_vtbl) == 0x70, "BShkbAnimationGraph vtable");

struct AnimationStreamSaveGame;  // classhdr: method type
struct BShkbAnimationGraph : public BSIRagdollDriver, public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbAnimationGraph();              // slot 000
    virtual SKD_METHOD bool HasRagdoll() override;      // slot 001  sub_140bd3660
    virtual SKD_METHOD bool AddRagdollToWorld() override; // slot 002  sub_140bd36a0
    virtual SKD_METHOD bool RemoveRagdollFromWorld() override; // slot 003  sub_140bd3a00
    virtual void SetWorld(bhkWorld* world) override;    // slot 004  retail: sub_140bd3b40
    virtual void ResetRagdoll() override;               // slot 005  retail: sub_140bd3b50
    virtual SKD_METHOD void* InitRagdollImpl() override; // slot 006  sub_140bd3b70
    virtual SKD_METHOD void SetRagdollConstraintsFromBhkConstraints() override; // slot 007  sub_140bd3d20
    virtual void SetMotionType() override;              // slot 008  retail: sub_140bd3fe0
    virtual SKD_METHOD void RemoveAttachmentsFromWorldImpl() override; // slot 009  sub_140bd44a0
    virtual SKD_METHOD void ToggleSyncOnUpdate(bool disable /* src: GUESS (medium) */) override; // slot 00A  sub_140bd4700
    virtual SKD_METHOD void EaseInConstraintsImpl(float dt /* src: GUESS (low) */) override; // slot 00B  sub_140bd4870
    virtual SKD_METHOD void ToggleConstraints(bool disable /* src: COMMONLIB (vtable slot 0xc: ToggleConstraints(bool a_disable)) */) override; // slot 00C  sub_140bd4cb0
    virtual SKD_METHOD void UpdateRagdollConstraintStateImpl() override; // slot 00D  sub_140bd4f20

    // flat union member was: const BShkbAnimationGraph_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_C[0x4];
    clib::BSTArray<void*> sinks;              // 10  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 28  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 40  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 58  mutable BSSpinLock
    bool notifying;                           // 60
    uint8_t pad51;                            // 61  std::uint8_t
    uint16_t pad52;                           // 62  std::uint16_t
    uint32_t pad54;                           // 64  std::uint32_t
    void* __vftable_BSTEventSource_;          // 68
    unsigned char _pad_70[0x10];
    unsigned char unk80[0x18];          // 80  src: SHAPE (its address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (its address only)
    unsigned long long unkB0;           // B0
    char unkB8;                         // B8
    unsigned char _pad_B9[0x7];
    clib::BV_BShkbAnimationGraph_characterInstance characterInstance; // C0  hkbCharacter (view: our accesses)
    clib::BSTArray<void> boneNodes;           // 160  BSTArray<BoneNodeEntry>
    clib::BSTArray<BShkFloatController*> fadeControllers; // 178  BSTArray<BShkFloatController*>
    clib::BSTArray<void*> boneDetailLevels;   // 190  BSTArray<void*>  // src: GUESS (confidence: medium) (levels with distance limit and bone count)
    clib::BSTSmallArray<8> unk1A8;            // 1A8  BSTSmallArray<void*>
    clib::BSTSmallArray<8> stateTags;         // 1C0  BSTSmallArray<std::uint8_t>  // src: GUESS (confidence: medium) (records sorted by priority; the first one's tag is written to the iState variable)
    uint64_t unk1D8;                          // 1D8  std::uint64_t
    uint32_t stateTagCount;                   // 1E0  std::uint32_t  // src: GUESS (confidence: high) (binary search bound and size passed to insert and remove on the record array)
    unsigned char _pad_1E4[0x4];
    float interpolationTimeOffsets[2];        // 1E8
    clib::BSFixedString projectName;          // 1F0  BSFixedString
    void* projectHandle;                      // 1F8  BSResource::ID*  // src: FO4_PDB +0x1F8 (old: unk1F8)
    BShkbHkxDB__ProjectDBData* projectDBData; // 200  ProjectDBData*  (run time: BShkbHkxDB::ProjectDBData)
    hkbBehaviorGraph* behaviorGraph;          // 208
    Actor* holder;                            // 210
    BSFadeNode* rootNode;                     // 218
    void* generatorOutputs[2];                // 220  hkbGeneratorOutput* [2]
    float interpolationAmounts[2];            // 230
    bhkWorld* physicsWorld;                   // 238
    uint32_t poseBoneCount;                   // 240  std::uint32_t  // src: GUESS (confidence: low) (count returned by pose blending, passed to pose interpolation)
    uint16_t numAnimBones;                    // 244  std::uint16_t
    uint8_t unk246;                           // 246  std::uint8_t
    uint8_t unk247;                           // 247  std::uint8_t
    uint16_t unk248;                          // 248  std::uint16_t
    uint8_t generate;                         // 24A  std::uint8_t  // src: FO4_PDB +0x24A (old: unk24A)
    uint8_t useBoneLOD;                       // 24B  std::uint8_t  // src: FO4_PDB +0x24B (old: unk24B)
    uint8_t controlsGamebryoAnimation;        // 24C  std::uint8_t  // src: FO4_PDB +0x24C (old: unk24C)
    uint8_t doFootIK;                         // 24D  std::uint8_t
    uint16_t unk24E;                          // 24E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetGraphVariableFloat(ahkpWorld* world /* src: GUESS (high) */); // sub_140ba4310
    SKD_METHOD void SetGraphVariableInt();              // sub_140ba4350
    SKD_METHOD BShkbAnimationGraph* Construct(TESObjectREFR* parent /* src: GUESS (low) */, char flag /* src: GUESS (low) */);                  // sub_140bc9aa0
    SKD_METHOD void Destruct();                         // sub_140bc9cf0
    SKD_METHOD int* GetVariableSlot(long long* key /* src: GUESS (medium) */);       // sub_140bca010
    SKD_METHOD void UpdateSubsystems(void* context /* src: GUESS (low) */); // sub_140bca0d0
    SKD_METHOD long long InsertSortedRecord(int tag /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (medium) */); // sub_140bca490
    SKD_METHOD void RemoveVariableBinding(int tag /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */, unsigned long long value /* src: GUESS (high) */); // sub_140bca620
    SKD_METHOD char GetRootTransformImpl(void* arg /* src: GUESS (low) */); // sub_140bd3000
    SKD_METHOD bool SetGraphVariableBool(long long* key /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */); // sub_140bd3040
    SKD_METHOD bool SetGraphVariableFloat(long long* key /* src: GUESS (medium) */, float val /* src: GUESS (medium) */);           // sub_140bd3100
    SKD_METHOD bool SetGraphVariableInt(long long* key, int val);           // sub_140bd31d0
    SKD_METHOD char GetGraphVariableBool(unsigned long long* key__p /* src: GUESS (high) */, bool* outValue /* src: GUESS (high) */, __int64 unused /* src: GUESS (low) */); // sub_140bd3350
    SKD_METHOD char GetGraphVariableFloat(unsigned long long* key__p /* src: GUESS (medium) */, unsigned* outIndex /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */); // sub_140bd3420
    SKD_METHOD bool GetGraphVariableInt(long long* key__p /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */); // sub_140bd34e0
    SKD_METHOD char GetVariableValue(unsigned long long* keyPtr /* src: GUESS (high) */, void* outValue__p); // sub_140bd5520
    SKD_METHOD char FindVariableValue(unsigned long long* key /* src: GUESS (medium) */, void* outRecord /* src: GUESS (medium) */, void* a4 /* src: GUESS (low) */); // sub_140bd55e0
    SKD_METHOD char LookupAndStoreValue(unsigned long long* key /* src: GUESS (high) */, void* value /* src: GUESS (high) */); // sub_140bd6920
    SKD_METHOD char SetVariableInt(unsigned long long* key /* src: GUESS (medium) */, int* valuePtr /* src: GUESS (medium) */, void* extraArg /* src: GUESS (low) */); // sub_140bd69e0
    __declspec(noinline) BShkbAnimationGraph* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140bd9970
    SKD_METHOD bool SetVectorVariable(AnimationGraphVariableKey* key /* src: GUESS (low) */, const float* value /* src: GUESS (medium) */);   // sub_140bd3290
    SKD_METHOD unsigned char SetHavokQuaternion(void* context /* src: GUESS (low) */, float* quat /* src: GUESS (medium) */);    // sub_140bd32e0
    SKD_METHOD long long GetVariableNiPoint3Swizzled(void* input /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_140bd35a0
    SKD_METHOD long long GetQuaternionWFirst(void* arVarName /* name src: FO4_PDB */, float* arVal /* name src: FO4_PDB */); // sub_140bd35f0
    SKD_METHOD char SetLazyVariableValue(unsigned long long* key /* src: GUESS (high) */, void* value /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */); // sub_140bd6860
    SKD_METHOD char SetAnimationForSlot(short slotIndex /* src: GUESS (medium) */, BSSynchronizedClipGenerator* clipGen /* src: GUESS (medium) */, long long* ownerRef /* src: GUESS (medium) */); // sub_140bca110
    SKD_METHOD char SaveImpl(AnimationStreamSaveGame* stream /* src: GUESS (medium) */, uint8_t includeTiming /* src: GUESS (medium) */); // sub_140bd0690
    SKD_METHOD char DeactivateImpl();                   // sub_140bd2f20
    SKD_METHOD void SetWorld_140bd3b40(unsigned long long b); // sub_140bd3b40
    SKD_METHOD void SetMotionType_140bd3fe0(int motionKind /* src: GUESS (medium) */);    // sub_140bd3fe0
    SKD_METHOD void ResetRagdollState();                // sub_140bcd150
    SKD_METHOD BSFadeNode* GetRootNode();               // sub_140bd02e0
    SKD_METHOD void* GetProjectDBEntry(int16_t slotIndex /* src: GUESS (medium) */);     // sub_140bd0660
    SKD_METHOD char UpdateWithInterpolationOffset(float time /* src: GUESS (low) */, void* extra__p); // sub_140bcfbc0
    SKD_METHOD char GetVariableValue_140bd5770(unsigned long long* key_ptr /* src: GUESS (medium) */, unsigned* out_value /* src: GUESS (medium) */, void* ctx__p); // sub_140bd5770
    SKD_METHOD char GetBoolVariable(unsigned long long* key /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */); // sub_140bd5830
};

static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, _refCount) == 0x08, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, sinks) == 0x10, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, pendingRegisters) == 0x28, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, pendingUnregisters) == 0x40, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, lock) == 0x58, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, notifying) == 0x60, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, pad51) == 0x61, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, pad52) == 0x62, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, pad54) == 0x64, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, __vftable_BSTEventSource_) == 0x68, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, boneNodes) == 0x160, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, fadeControllers) == 0x178, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, boneDetailLevels) == 0x190, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, unk1A8) == 0x1A8, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, stateTags) == 0x1C0, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, unk1D8) == 0x1D8, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, stateTagCount) == 0x1E0, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, interpolationTimeOffsets) == 0x1E8, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, projectName) == 0x1F0, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, projectHandle) == 0x1F8, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, behaviorGraph) == 0x208, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, holder) == 0x210, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, rootNode) == 0x218, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, generatorOutputs) == 0x220, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, interpolationAmounts) == 0x230, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, physicsWorld) == 0x238, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, poseBoneCount) == 0x240, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, numAnimBones) == 0x244, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, unk246) == 0x246, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, unk247) == 0x247, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, unk248) == 0x248, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, generate) == 0x24A, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, useBoneLOD) == 0x24B, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, controlsGamebryoAnimation) == 0x24C, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, doFootIK) == 0x24D, "BShkbAnimationGraph layout");
static_assert(offsetof(BShkbAnimationGraph, unk24E) == 0x24E, "BShkbAnimationGraph layout");
