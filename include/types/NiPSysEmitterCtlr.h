// NiPSysEmitterCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterCtlr/NiPSysEmitterCtlr.cpp, src/netimmerse/NiParticle/NiPSysEmitterCtlr/NiPSysEmitterCtlr_p2.cpp, src/netimmerse/NiParticle/NiPSysEmitterCtlr/NiPSysEmitterCtlr_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBlendInterpolator;
struct NiControllerManager;
struct NiFloatInterpolator;
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiPSysMeshEmitter;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiPSysEmitterCtlr;

struct BSStream;  // classhdr: method type
struct NiBlendFloatInterpolator;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* vf3E;
};
static_assert(sizeof(NiPSysEmitterCtlr_vtbl) == 0x1F8, "NiPSysEmitterCtlr vtable");

struct NiPSysEmitterCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterCtlr();                // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual void* GetRTTI();                            // slot 002
    virtual NiNode* AsNode();                           // slot 003
    virtual NiSwitchNode* AsSwitchNode();               // slot 004
    virtual BSFadeNode* AsFadeNode();                   // slot 005
    virtual BSMultiBoundNode* AsMultiBoundNode();       // slot 006
    virtual BSGeometry* AsGeometry();                   // slot 007
    virtual NiTriStrips* AsTriStrips();                 // slot 008
    virtual BSTriShape* AsTriShape();                   // slot 009
    virtual BSSegmentedTriShape* AsSegmentedTriShape(); // slot 00A
    virtual void* AsSubIndexTriShape();                 // slot 00B
    virtual BSDynamicTriShape* AsDynamicTriShape();     // slot 00C
    virtual NiGeometry* AsNiGeometry();                 // slot 00D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();         // slot 00E
    virtual void* AsNiTriShape();                       // slot 00F
    virtual NiParticles* AsParticlesGeom();             // slot 010
    virtual BSLines* AsLinesGeom();                     // slot 011
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject(); // slot 012
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject(); // slot 013
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject(); // slot 014
    virtual bhkRigidBody* AsBhkRigidBody();             // slot 015
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint(); // slot 016
    virtual SKD_METHOD NiPSysEmitterCtlr* CreateClone(void* cloning /* src: GUESS (medium) */); // slot 017  sub_140f9a270
    virtual SKD_METHOD char LoadBinary(NiStream* stream /* src: GUESS (medium) */); // slot 018  sub_140f9a880
    virtual SKD_METHOD void LinkObject(BSStream* context /* src: GUESS (low) */); // slot 019  sub_140f9a4a0
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual void SaveBinary(NiStream* stream);          // slot 01B
    virtual bool IsEqual(NiObject* object);             // slot 01C
    virtual SKD_METHOD long long ProcessClone(NiCloningProcess* cloning /* src: GUESS (high) */); // slot 01D  sub_140f9ba30
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024
    virtual void Start(float time);                     // slot 025
    virtual void Stop();                                // slot 026
    virtual SKD_METHOD void Update(float* time);        // slot 027  sub_140f9aaf0
    virtual void SetTarget(NiObjectNET* target);        // slot 028
    virtual bool IsTransformController();               // slot 029
    virtual bool IsVertexController();                  // slot 02A
    virtual float ComputeScaledTime(float time);        // slot 02B
    virtual void OnPreDisplay();                        // slot 02C
    virtual bool IsStreamable();                        // slot 02D
    virtual SKD_METHOD char TargetIsRequiredType();     // slot 02E  sub_140f9bc50
    virtual uint16_t GetInterpolatorCount();            // slot 02F
    virtual const char* GetInterpolatorID(uint16_t index); // slot 030
    virtual SKD_METHOD int GetInterpolatorIndex(const char* id /* src: GUESS (high) */); // slot 031  sub_140f9b7a0
    virtual uint16_t GetInterpolatorIndexFx(void* id);  // slot 032
    virtual SKD_METHOD NiInterpolator* GetInterpolator(uint16_t index); // slot 033  sub_140f9b800
    virtual void SetInterpolator(NiInterpolator* interpolator, uint16_t index); // slot 034
    virtual SKD_METHOD char ResetTimeExtrema();         // slot 035  sub_140f9b6d0
    virtual const char* GetCtlrID();                    // slot 036
    virtual __declspec(noinline) void* CreatePoseInterpolator(short selector /* src: GUESS (high) */); // slot 037  sub_140f9b880
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index); // slot 038
    virtual SKD_METHOD NiBlendFloatInterpolator* CreateBlendInterpolator(short index /* src: GUESS (medium) */, unsigned char managerControlled /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */); // slot 039  sub_140f9b950
    virtual SKD_METHOD void GuaranteeTimeRange(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */); // slot 03A  sub_140f9b680
    virtual SKD_METHOD char InterpolatorIsCorrectType(void* list_owner /* src: GUESS (medium) */, short list_pair /* src: GUESS (medium) */); // slot 03B  sub_140f9bad0
    virtual SKD_METHOD char InterpTargetIsCorrectType(char* particleSystem /* src: GUESS (low) */); // slot 03C  sub_140f9bbb0
    virtual void HandleReset();                         // slot 03D  signature unknown
    virtual void vf3E();                                // slot 03E  signature unknown

    // flat union member was: const NiPSysEmitterCtlr_vtbl* vtbl;           // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    uint16_t flags;                           // 10  REX::TEnumSet<Flag, std::uint16_t>
    uint16_t pad12;                           // 12  std::uint16_t
    float frequency;                          // 14
    float phase;                              // 18
    float loKeyTime;                          // 1C
    float hiKeyTime;                          // 20
    float startTime;                          // 24
    float lastTime;                           // 28
    float weightedLastTime;                   // 2C
    float scaledTime;                         // 30
    float unk34;                              // 34
    NiObjectNET* target;                      // 38
    NiTimeController* next;                   // 40  NiPointer<NiTimeController>
    NiInterpolator* interpolator;             // 48  (run time: NiInterpolator)  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    clib::BSFixedString modifierName;         // 50  BSFixedString  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    NiPSysMeshEmitter* modifier;              // 58  (run time: NiPSysMeshEmitter)  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    NiInterpolator* emitterActiveInterpolator; // 60  (run time: NiInterpolator)  // src: FO4_PDB +0x60 (old: boolInterpolator)
    NiFloatInterpolator* lastBirthRateInterpolator; // 68  (run time: NiFloatInterpolator)  // src: FO4_PDB +0x68 (old: unk68)
    float lastScaledTime;                     // 70  // src: FO4_PDB +0x70 (old: unk70)
    float fracParticle;                       // 74  // src: FO4_PDB +0x74 (old: unk74)
    uint8_t lastActive;                       // 78  std::uint8_t  // src: FO4_PDB +0x78 (old: unk78)
    unsigned char _pad_79[0x7];
    void* emitTimes;                          // 80  // src: GUESS (confidence: high) (float array of per-particle time offsets passed to the modifier's EmitParticles)
    uint32_t emitTimeCapacity;                // 88  std::uint32_t  // src: GUESS (confidence: high) (allocated size of the float array, doubled when full)
    uint32_t emitTimeCount;                   // 8C  std::uint32_t  // src: GUESS (confidence: high) (zeroed before emission and incremented for each time appended)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 ForwardToHandler(NiStream* handler /* src: GUESS (low) */); // sub_140f9a8d0
    SKD_METHOD char IsEqual(NiPSysEmitterCtlr* other /* src: GUESS (low) */);       // sub_140f9a910
    SKD_METHOD NiPSysEmitterCtlr* Construct_140f9aa50(const char* str /* src: GUESS (medium) */); // sub_140f9aa50
    SKD_METHOD NiPSysEmitterCtlr* Construct_140f9ba70(); // sub_140f9ba70
    SKD_METHOD NiPSysEmitterCtlr* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f9c0a0
    SKD_METHOD void LinkObject(NiStream* stream);           // sub_140f9a4d0
    SKD_METHOD int CopyMembers(NiPSysEmitterCtlr* ctlr /* src: GUESS (medium) */, NiCloningProcess* context /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f9a3f0
    SKD_METHOD void EmitParticles(float time /* src: GUESS (medium) */, float intervalEnd /* src: GUESS (low) */, float intervalStart /* src: GUESS (low) */, float windowStart /* src: GUESS (low) */, float windowEnd /* src: GUESS (low) */, float rateScale /* src: GUESS (low) */);            // sub_140f9bcf0
    static __declspec(noinline) NiPSysEmitterCtlr* CreateObject(); // sub_140f9a970
    SKD_METHOD void* GetInterpolatorID_140f9b770(short index /* src: GUESS (high) */); // sub_140f9b770
    SKD_METHOD void SetInterpolator_140f9b820(void* obj__p, unsigned short index); // sub_140f9b820
    static __declspec(noinline) NiPSysEmitterCtlr* Create();      // sub_140f9bf90
};

static_assert(sizeof(NiPSysEmitterCtlr) == 0x90, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, _refCount) == 0x08, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, unk0C) == 0x0C, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, flags) == 0x10, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, pad12) == 0x12, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, frequency) == 0x14, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, phase) == 0x18, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, loKeyTime) == 0x1C, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, hiKeyTime) == 0x20, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, startTime) == 0x24, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, lastTime) == 0x28, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, scaledTime) == 0x30, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, unk34) == 0x34, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, target) == 0x38, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, next) == 0x40, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, interpolator) == 0x48, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, modifierName) == 0x50, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, modifier) == 0x58, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, emitterActiveInterpolator) == 0x60, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, lastBirthRateInterpolator) == 0x68, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, lastScaledTime) == 0x70, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, fracParticle) == 0x74, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, lastActive) == 0x78, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, emitTimes) == 0x80, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, emitTimeCapacity) == 0x88, "NiPSysEmitterCtlr layout");
static_assert(offsetof(NiPSysEmitterCtlr, emitTimeCount) == 0x8C, "NiPSysEmitterCtlr layout");
