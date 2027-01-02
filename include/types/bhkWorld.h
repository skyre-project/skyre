// bhkWorld -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWorld/bhkWorld.cpp, src/shared/havok/bhkWorld/bhkWorld_p2.cpp, src/shared/havok/bhkWorld/bhkWorld_p3.cpp, src/shared/havok/bhkWorld/bhkWorld_p4.cpp, src/shared/havok/bhkWorld/bhkWorld_p11.cpp, src/shared/havok/bhkWorld/bhkWorld_p12.cpp, src/shared/havok/bhkWorld/bhkWorld_p10.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSerializable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSerializable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSerializable.h"

struct BGSAcousticSpaceListener;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct ahkpWorld;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct hkReferencedObject;
struct hkpWorld;
struct bhkWorld;

struct BSLightingShaderProperty;  // classhdr: method type
struct hkpWorldObject;  // classhdr: method type
struct hkpConstraintInstance;  // classhdr: method type
struct FOCollisionListener;  // classhdr: method type
struct bhkWorld_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWorld* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkWorld* self);
    /* 002 */ void* (*GetRTTI)(bhkWorld* self);
    /* 003 */ NiNode* (*AsNode)(bhkWorld* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkWorld* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkWorld* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkWorld* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkWorld* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkWorld* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkWorld* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkWorld* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkWorld* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkWorld* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkWorld* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkWorld* self);
    /* 00F */ void* (*AsNiTriShape)(bhkWorld* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkWorld* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkWorld* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkWorld* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkWorld* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkWorld* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkWorld* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkWorld* self);
    /* 017 */ NiObject* (*CreateClone)(bhkWorld* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkWorld* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkWorld* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkWorld* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkWorld* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkWorld* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkWorld* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkWorld* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkWorld* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkWorld* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkWorld* self);
    /* 022 */ void* (*GetGroup)(bhkWorld* self);
    /* 023 */ void (*SetGroup)(bhkWorld* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkWorld* self);
    /* 025 */ void (*SetReferencedObject)(bhkWorld* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkWorld* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkWorld* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkWorld* self);
    /* 029 */ void (*MoveToWorld)(bhkWorld* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkWorld* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
    /* 033 */ bool (*PickObject)(bhkWorld* self, void* pickData);
    /* 034 */ void* HasActiveItems;  // src: LE_MAP
    /* 035 */ void* AddObjects;  // src: LE_MAP
    /* 036 */ void (*InitHavok)(bhkWorld* self, NiAVObject* sceneObject, NiAVObject* root);
};
static_assert(sizeof(bhkWorld_vtbl) == 0x1B8, "bhkWorld vtable");

struct bhkRefObject;  // classhdr: method type
struct hkpAction;  // classhdr: method type
struct bhkWorld : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWorld();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410516e0
    virtual void SetReferencedObject(hkReferencedObject* object) override; // slot 025  retail: sub_141049110
    virtual SKD_METHOD void AdjustRefCount(char increment /* src: GUESS (high) */) override; // slot 026  sub_141050300
    virtual hkpWorld* GetWorld1() override;             // slot 027  retail: sub_14104b470
    virtual ahkpWorld* GetWorld2() override;            // slot 028  retail: sub_14104b480
    virtual SKD_METHOD void KillCinfo(char release /* src: GUESS (medium) */) override; // slot 02B  sub_141049230
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410516f0
    virtual SKD_METHOD __int64 Init(char* arg__p /* src: GUESS (low) */) override; // slot 02E  sub_14104d480
    virtual SKD_METHOD long long CreateCinfo(bool* outWasNull /* src: GUESS (high) */) override; // slot 02F  sub_141049120
    virtual SKD_METHOD unsigned int Update(char flags /* src: GUESS (medium) */); // slot 032  sub_14104ac30
    virtual bool PickObject(void* pickData);            // slot 033
    virtual SKD_METHOD char HasActiveItems();           // slot 034  sub_14104c2c0
    virtual SKD_METHOD char AddObjects(NiAVObject* object /* src: GUESS (medium) */, char visitFlag /* src: GUESS (low) */, unsigned char value /* src: GUESS (low) */, int extra /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */); // slot 035  sub_14104c2f0
    virtual SKD_METHOD unsigned int InitHavok(NiAVObject* sceneObject, NiAVObject* root); // slot 036  sub_14104c3f0

    // flat union member was: const bhkWorld_vtbl* vtbl;                    // classhdr: vtable access

    uint8_t pendingActions[800];              // 20  std::uint8_t [0x320]  // src: GUESS (confidence: high) (queue of 100 action pointers, sized by the pending action count)
    unsigned char pendingConstraintsAndRemovals[0x640];// 340  std::uint8_t [0x6400]  // src: GUESS (confidence: medium) (200 queued constraints at the start, then 3000 entity removals from 0x980)
    unsigned char pendingRemoveEntities[0x5DC0];// 980  src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t pendingAddEntities[24000];        // 6740  std::uint8_t [0x5DC0]  // src: GUESS (confidence: high) (3000 entity pointers queued by Add while batching)
    clib::BSTArray<void*> pendingAddPhantoms; // C500  BSTArray<void*>  // src: GUESS (confidence: high) (phantoms queued while batching, then added with addPhantomBatch)
    clib::BSTArray<void*> pendingRemovePhantoms; // C518  BSTArray<void*>  // src: GUESS (confidence: high) (phantoms queued by RemovePhantom, removed in a batch by ReleasePendingObjects)
    clib::BSTArray<void*> stepListeners;      // C530  BSTArray<void*>  // src: FO4_PDB (confidence: high) bhkWorld::StepListenerA (array filled by AddPhysicsStepListener and walked in Update)
    clib::BSTArray<void*> updatingActions;    // C548  BSTArray<void*>  // src: GUESS (confidence: medium) (filled by AddAction; Update runs each and drops those no longer in a world)
    void* ownedListeners;                     // C560  // src: GUESS (confidence: medium) (registered with the Havok world, updated each step, deleted by the destructor)
    uint32_t ownedListenerCount;              // C568  std::uint32_t  // src: GUESS (confidence: medium) (element count of the listener array walked by Update and the destructor)
    float ownedListenerCapacityAndFlags;      // C56C  // src: GUESS (confidence: high) (capacity of the listener array, low 30 bits, compared with its count before growing)
    void* constraintProjector;                // C570  bhkConstraintProjector*
    void* constraintsToProject;               // C578  // src: GUESS (confidence: medium) (array given to the constraint projector in Update, then released)
    uint32_t constraintsToProjectCount;       // C580  std::uint32_t  // src: GUESS (confidence: medium) (projection runs only when nonzero and is reset to zero afterwards)
    float unkC584;                            // C584
    uint64_t unkC588;                         // C588  std::uint64_t
    uint64_t unkC590;                         // C590  std::uint64_t
    clib::BSReadWriteLock worldLock;          // C598  mutable BSReadWriteLock
    clib::BSReadWriteLock stepListenerALock;  // C5A0  mutable BSReadWriteLock  // src: FO4_PDB (confidence: high) bhkWorld::StepListenerALock (lock taken around the step listener array in the same functions)
    uint64_t unkC5A8;                         // C5A8  std::uint64_t
    unsigned char unkC5B0[0x10];                       // C5B0  hkVector4
    uint64_t trapEntityListener;              // C5C0  std::uint64_t  // src: GUESS (confidence: medium) (last listener added; TESTrapListener::GetListener steps back 0x10 from it to the object)
    BGSAcousticSpaceListener* acousticSpaceListener; // C5C8
    void* suspendInactiveAgentsUtil;          // C5D0  hkpSuspendInactiveAgentsUtil*
    unsigned char _pad_C5D8[0x8];
    unsigned char worldCinfo[0x100];                    // C5E0  bhkWorldCinfo
    uint32_t addBatchDepth;                   // C6E0  std::uint32_t  // src: GUESS (confidence: medium) (while nonzero adds are queued; StopBatchingAdds decrements it and flushes at zero)
    uint32_t removeBatchDepth;                // C6E4  std::uint32_t  // src: GUESS (confidence: medium) (while nonzero removals are queued; EndDeferredOperation decrements and flushes at zero)
    uint32_t pendingActionCount;              // C6E8  std::uint32_t  // src: GUESS (confidence: high) (counts actions queued by AddAction and RemoveEntity, capped at 100)
    uint32_t pendingConstraintCount;          // C6EC  std::uint32_t  // src: GUESS (confidence: high) (counts constraints queued at 0x340, capped at 200)
    uint32_t pendingRemoveEntityCount;        // C6F0  std::uint32_t  // src: GUESS (confidence: high) (counts entities queued by Remove for the batched removal; capped at 3000)
    uint32_t pendingAddEntityCount;           // C6F4  std::uint32_t  // src: GUESS (confidence: high) (counts entities queued by Add, drained by AddBatchedEntitiesPartial)
    float tau;                                // C6F8
    float damping;                            // C6FC
    uint8_t added;                            // C700  std::uint8_t  // src: FO4_PDB (confidence: high) bhkWorld::bAdded (set to 1 by AddObjects)
    bool toggleCollision;                     // C701
    int8_t toiPenetrationOverridden;          // C702  std::int8_t  // src: GUESS (confidence: medium) (set while the world uses the special numToisTillAllowedPenetrationToiForced of four cells, sub_1402cd350)
    unsigned char _pad_C703[0x1];
    uint16_t unkC704;                         // C704  std::uint16_t
    uint16_t unkC706;                         // C706  std::uint16_t
    unsigned char _pad_C708[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkWorld* Construct(char* worldCinfo /* src: GUESS (medium) */);           // sub_141048b60
    SKD_METHOD void Destruct();                         // sub_141048e80
    SKD_METHOD void ProcessBatchAdds(char mode /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */); // sub_14104dfe0
    SKD_METHOD __int64 Teardown();                      // sub_14104e760
    SKD_METHOD long long RemoveBatchedConstraints();               // sub_14104e8e0
    SKD_METHOD void ProcessDeferredQueue(void* reservedArg2 /* src: GUESS (low) */, void* reservedArg3 /* src: GUESS (low) */, BSLightingShaderProperty* queueArg /* src: GUESS (low) */); // sub_14104ea60
    SKD_METHOD void FlushPendingRemovals();             // sub_14104eca0
    SKD_METHOD bool RemoveEntity(void* entry__p);       // sub_14104f7f0
    __declspec(noinline) bhkWorld* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_141051590
    SKD_METHOD void Add(hkpWorldObject* entity /* src: GUESS (medium) */);              // sub_141049c00
    SKD_METHOD void SetOrigin(float* vec /* src: GUESS (high) */);  // sub_141049300
    SKD_METHOD void Add(hkpConstraintInstance* obj /* src: GUESS (medium) */);           // sub_141049ef0
    SKD_METHOD void AddEntity(BGSAcousticSpaceListener* item /* src: GUESS (medium) */); // sub_14104a1f0
    SKD_METHOD void AddTrapListener(FOCollisionListener* arg /* src: GUESS (low) */); // sub_14104a300
    SKD_METHOD hkpWorld* AddEntity_14104a3c0(long long entity /* src: GUESS (medium) */); // sub_14104a3c0
    SKD_METHOD char Remove(hkpWorldObject* worldObject /* src: GUESS (medium) */);                 // sub_14104a570
    SKD_METHOD bool Remove(hkpConstraintInstance* item /* src: GUESS (medium) */);         // sub_14104aa10
    SKD_METHOD void AddBatchedActions();                // sub_14104ee70
    SKD_METHOD void EndDeferredOperation(bool full /* src: GUESS (medium) */); // sub_14104e030
    SKD_METHOD void* ReleasePendingObjects(bool full /* src: GUESS (high) */); // sub_14104e070
    SKD_METHOD void RemoveBatchedEntitiesPartial();     // sub_14104e3f0
    SKD_METHOD void AddBatchedEntitiesPartial(int unused /* src: GUESS (low) */, char force /* src: GUESS (medium) */); // sub_14104eb80
    SKD_METHOD bhkWorld* sub_141082450();               // sub_141082450
    SKD_METHOD void RemoveBatchedEntities();            // sub_14104e210
    SKD_METHOD void DecRefCount(char releaseNow /* src: GUESS (low) */); // sub_14104df60
    static SKD_METHOD bool Activate(NiAVObject* self_14104cd50, unsigned char val /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_14104cd50
    SKD_METHOD void UpdateCollisionFilter(bhkRefObject* refObject /* src: GUESS (high) */); // sub_14104fb60
    static SKD_METHOD char RemoveObjects(NiAVObject* self_14104ca70, unsigned char b /* src: GUESS (medium) */, unsigned char force /* src: GUESS (medium) */); // sub_14104ca70
    static SKD_METHOD bool SetMotion(NiAVObject* self, int value /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */, unsigned char extra /* src: GUESS (medium) */); // sub_14104cb90
    static SKD_METHOD bool SetDisabled(NiAVObject* self_14104d300, unsigned char value, unsigned char flag, char force); // sub_14104d300
    static SKD_METHOD bool DoObjects(NiAVObject* self, void* recordData /* src: GUESS (low) */, void* callback /* src: GUESS (low) */); // sub_14104d6b0
    SKD_METHOD char* GetGravity();                      // sub_141049b50
    SKD_METHOD hkReferencedObject* GetWorld1_14104b470(); // sub_14104b470
    SKD_METHOD hkReferencedObject* GetWorld2_14104b480(); // sub_14104b480
    static SKD_METHOD void GarbageCollectHavokThreadMemory(); // sub_14104be00
    static SKD_METHOD void GarbageCollectHavokMemory(); // sub_14104be40
    static SKD_METHOD bool SetCollisionGroup(BSFadeNode* self, int id /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_14104cb00
    static SKD_METHOD char UpdatePosition(BSFadeNode* self /* src: GUESS (medium) */, char visitArg /* src: GUESS (low) */, char skipFlagCheck /* src: GUESS (medium) */); // sub_14104cc30
    static SKD_METHOD bool KillHavok(BSFadeNode* self /* src: GUESS (medium) */, unsigned char eventType /* src: GUESS (medium) */, char skipFlagCheck /* src: GUESS (low) */); // sub_14104cdf0
    static SKD_METHOD bool EnableCollision(BSFadeNode* self, unsigned char value /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_14104d120
    SKD_METHOD void AddBatchedConstraints();            // sub_14104f0a0
    SKD_METHOD unsigned int PickObject_14104be80(void* pick__p); // sub_14104be80
    static SKD_METHOD char Enable(NiAVObject* obj /* src: GUESS (low) */, unsigned char tagValue /* src: GUESS (low) */, char tagByte /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */); // sub_14104ccb0
    SKD_METHOD void AddPhysicsStepListener(char* item /* src: GUESS (medium) */); // sub_14104fa60
    SKD_METHOD void AddAction(void* a2__p);             // sub_14104a040
    SKD_METHOD char RemovePhantom(hkpWorldObject* entity /* src: GUESS (medium) */); // sub_14104a6e0
    SKD_METHOD bool RemoveEntity_14104a860(hkpAction* entity); // sub_14104a860
    SKD_METHOD void ProcessActiveIslandSleep();         // sub_14104b490
    static __declspec(noinline) void Shutdown() throw(...);  // sub_14104bcf0
    SKD_METHOD void bhkWorld_ConvertHavokVectorToGameUnits(float* out); // sub_141049360
    SKD_METHOD void RegisterAllAgents();                // sub_14104ab30
    static SKD_METHOD bool AdjustForceAddCount(NiNode* target /* src: GUESS (medium) */, unsigned char keyA /* src: GUESS (low) */, unsigned char keyB /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */); // sub_14104d080
    static SKD_METHOD char SetRestitution(NiNode* obj /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, char mode /* src: GUESS (medium) */, char skipValidate /* src: GUESS (medium) */); // sub_14104d1c0
    static SKD_METHOD char SetFriction(NiNode* obj /* src: GUESS (medium) */, float value /* src: GUESS (low) */, char flag /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */); // sub_14104d260
};

static_assert(sizeof(bhkWorld) == 0xC710, "bhkWorld layout");
static_assert(offsetof(bhkWorld, _refCount) == 0x08, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unk0C) == 0x0C, "bhkWorld layout");
static_assert(offsetof(bhkWorld, referencedObject) == 0x10, "bhkWorld layout");
static_assert(offsetof(bhkWorld, serializable) == 0x18, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingActions) == 0x20, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingConstraintsAndRemovals) == 0x340, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingAddEntities) == 0x6740, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingAddPhantoms) == 0xC500, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingRemovePhantoms) == 0xC518, "bhkWorld layout");
static_assert(offsetof(bhkWorld, stepListeners) == 0xC530, "bhkWorld layout");
static_assert(offsetof(bhkWorld, updatingActions) == 0xC548, "bhkWorld layout");
static_assert(offsetof(bhkWorld, ownedListeners) == 0xC560, "bhkWorld layout");
static_assert(offsetof(bhkWorld, ownedListenerCount) == 0xC568, "bhkWorld layout");
static_assert(offsetof(bhkWorld, ownedListenerCapacityAndFlags) == 0xC56C, "bhkWorld layout");
static_assert(offsetof(bhkWorld, constraintProjector) == 0xC570, "bhkWorld layout");
static_assert(offsetof(bhkWorld, constraintsToProject) == 0xC578, "bhkWorld layout");
static_assert(offsetof(bhkWorld, constraintsToProjectCount) == 0xC580, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC584) == 0xC584, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC588) == 0xC588, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC590) == 0xC590, "bhkWorld layout");
static_assert(offsetof(bhkWorld, worldLock) == 0xC598, "bhkWorld layout");
static_assert(offsetof(bhkWorld, stepListenerALock) == 0xC5A0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC5A8) == 0xC5A8, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC5B0) == 0xC5B0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, trapEntityListener) == 0xC5C0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, acousticSpaceListener) == 0xC5C8, "bhkWorld layout");
static_assert(offsetof(bhkWorld, suspendInactiveAgentsUtil) == 0xC5D0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, worldCinfo) == 0xC5E0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, addBatchDepth) == 0xC6E0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, removeBatchDepth) == 0xC6E4, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingActionCount) == 0xC6E8, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingConstraintCount) == 0xC6EC, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingRemoveEntityCount) == 0xC6F0, "bhkWorld layout");
static_assert(offsetof(bhkWorld, pendingAddEntityCount) == 0xC6F4, "bhkWorld layout");
static_assert(offsetof(bhkWorld, tau) == 0xC6F8, "bhkWorld layout");
static_assert(offsetof(bhkWorld, damping) == 0xC6FC, "bhkWorld layout");
static_assert(offsetof(bhkWorld, added) == 0xC700, "bhkWorld layout");
static_assert(offsetof(bhkWorld, toggleCollision) == 0xC701, "bhkWorld layout");
static_assert(offsetof(bhkWorld, toiPenetrationOverridden) == 0xC702, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC704) == 0xC704, "bhkWorld layout");
static_assert(offsetof(bhkWorld, unkC706) == 0xC706, "bhkWorld layout");
