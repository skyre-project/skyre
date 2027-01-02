// BSProceduralLightningController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSProceduralLightningController/BSProceduralLightningController.cpp, src/game/misc/BSProceduralLightningController/BSProceduralLightningController_p2.cpp, src/game/misc/BSProceduralLightningController/BSProceduralLightningController_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiInterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiInterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiInterpController.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBlendInterpolator;
struct NiControllerManager;
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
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
struct BSProceduralLightningController;

struct NiCloningProcess;  // classhdr: method type
struct BSProceduralLightningController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSProceduralLightningController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSProceduralLightningController* self);
    /* 002 */ void* (*GetRTTI)(BSProceduralLightningController* self);
    /* 003 */ NiNode* (*AsNode)(BSProceduralLightningController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSProceduralLightningController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSProceduralLightningController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSProceduralLightningController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSProceduralLightningController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSProceduralLightningController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSProceduralLightningController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSProceduralLightningController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSProceduralLightningController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSProceduralLightningController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSProceduralLightningController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSProceduralLightningController* self);
    /* 00F */ void* (*AsNiTriShape)(BSProceduralLightningController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSProceduralLightningController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSProceduralLightningController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSProceduralLightningController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSProceduralLightningController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSProceduralLightningController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSProceduralLightningController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSProceduralLightningController* self);
    /* 017 */ NiObject* (*CreateClone)(BSProceduralLightningController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSProceduralLightningController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSProceduralLightningController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSProceduralLightningController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSProceduralLightningController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSProceduralLightningController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSProceduralLightningController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSProceduralLightningController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSProceduralLightningController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSProceduralLightningController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSProceduralLightningController* self);
    /* 022 */ void* (*GetGroup)(BSProceduralLightningController* self);
    /* 023 */ void (*SetGroup)(BSProceduralLightningController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSProceduralLightningController* self);
    /* 025 */ void (*Start)(BSProceduralLightningController* self, float time);
    /* 026 */ void (*Stop)(BSProceduralLightningController* self);
    /* 027 */ void (*Update)(BSProceduralLightningController* self, void* data);
    /* 028 */ void (*SetTarget)(BSProceduralLightningController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSProceduralLightningController* self);
    /* 02A */ bool (*IsVertexController)(BSProceduralLightningController* self);
    /* 02B */ float (*ComputeScaledTime)(BSProceduralLightningController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSProceduralLightningController* self);
    /* 02D */ bool (*IsStreamable)(BSProceduralLightningController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSProceduralLightningController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSProceduralLightningController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSProceduralLightningController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSProceduralLightningController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSProceduralLightningController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSProceduralLightningController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSProceduralLightningController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSProceduralLightningController* self);
    /* 036 */ const char* (*GetCtlrID)(BSProceduralLightningController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSProceduralLightningController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSProceduralLightningController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSProceduralLightningController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSProceduralLightningController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSProceduralLightningController* self, NiInterpolator* interpolator, uint16_t index);
};
static_assert(sizeof(BSProceduralLightningController_vtbl) == 0x1E0, "BSProceduralLightningController vtable");

struct ProceduralLightningState;  // classhdr: method type
struct BSProceduralLightningController : public NiInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSProceduralLightningController();  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ffe530
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  sub_140ffc5e0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140ffc810
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140ffc880
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ffc920
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_140ffc9c0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ffca50
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140ffd9f0
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140ffdb60
    virtual void Update(void* data) override;           // slot 027  retail: sub_140ffcec0
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140ffd790
    virtual uint16_t GetInterpolatorCount() override;   // slot 02F  retail: sub_140ffd7c0
    virtual const char* GetInterpolatorID(uint16_t index) override; // slot 030  retail: sub_140ffd7d0
    virtual SKD_METHOD uint16_t GetInterpolatorIndex(const char* apID /* name src: FO4_PDB */) override; // slot 031  sub_140ffd7f0
    virtual uint16_t GetInterpolatorIndexFx(void* id) override; // slot 032  retail: sub_140ffd860
    virtual NiInterpolator* GetInterpolator(uint16_t index) override; // slot 033  retail: sub_140ffd880
    virtual void SetInterpolator(NiInterpolator* interpolator, uint16_t index) override; // slot 034  retail: sub_140ffd8a0
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_140ffd780
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  retail: sub_140ffd8f0
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index) override; // slot 038  retail: sub_140ffd900
    virtual SKD_METHOD NiBlendInterpolator* CreateBlendInterpolator(unsigned short index /* src: GUESS (medium) */, bool managerControlled /* src: GUESS (medium) */, bool a4, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) override; // slot 039  sub_140ffd910
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 03A  retail: sub_140ffd9e0
    virtual SKD_METHOD bool InterpolatorIsCorrectType(NiInterpolator* interpolator /* src: GUESS (high) */, unsigned short index /* src: GUESS (medium) */) override; // slot 03B  sub_140ffe540

    // flat union member was: const BSProceduralLightningController_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void*> sinks;              // 48  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 60  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 78  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 90  mutable BSSpinLock
    bool notifying;                           // 98
    uint8_t pad51;                            // 99  std::uint8_t
    uint16_t pad52;                           // 9A  std::uint16_t
    uint32_t pad54;                           // 9C  std::uint32_t
    uint64_t unkA0[22];                       // A0
    unsigned char _pad_150[0x2];
    uint16_t unk152;                          // 152  src: SHAPE (as its methods read it)
    uint16_t unk154;                          // 154  src: SHAPE (as its methods read it)
    unsigned char _pad_156[0x3A];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LinkObject_140ffc880(NiStream* stream /* src: GUESS (high) */); // sub_140ffc880
    SKD_METHOD unsigned int RegisterStreamables_140ffc920(NiStream* stream /* src: GUESS (medium) */); // sub_140ffc920
    SKD_METHOD char IsEqual_140ffca50(NiObject* object); // sub_140ffca50
    SKD_METHOD BSProceduralLightningController* Construct();           // sub_140ffcc50
    SKD_METHOD void Destruct_140ffcd80();               // sub_140ffcd80
    SKD_METHOD void Update(float* updateData /* src: GUESS (medium) */);           // sub_140ffcec0
    SKD_METHOD __int64 ProcessClone(NiCloningProcess* arCloning /* name src: FO4_PDB */);           // sub_140ffd9f0
    SKD_METHOD BSProceduralLightningController* DeletingDtor(unsigned int flags);       // sub_140ffe320
    SKD_METHOD void UpdateSubObjects(float time /* src: GUESS (medium) */); // sub_140ffdc30
    SKD_METHOD void SetOwnedObject(void* newval /* src: GUESS (high) */); // sub_140ffdf10
    SKD_METHOD BSProceduralLightningController* Init(); // sub_140ffe000
    __declspec(noinline) void Destruct_140ffe280();               // sub_140ffe280
    static __declspec(noinline) BSProceduralLightningController* CreateObject(); // sub_140ffcbb0
    SKD_METHOD void* GetInterpolatorID_140ffd7d0(uint16_t interpIndex /* src: GUESS (high) */); // sub_140ffd7d0
    SKD_METHOD void SetInterpolator_140ffd8a0(void* obj__p, uint16_t index); // sub_140ffd8a0
    SKD_METHOD BSGeometry* GetPropertyHolder();         // sub_140ffdd10
    static __declspec(noinline) BSProceduralLightningController* CreateObject_140ffdf50(); // sub_140ffdf50
    __declspec(noinline) void Destruct_140ffe0c0();               // sub_140ffe0c0
    SKD_METHOD unsigned int CopyMembers_140ffc740(ProceduralLightningState* dst /* src: GUESS (medium) */, void* ctx__p); // sub_140ffc740
    SKD_METHOD __int64 UpdateColorChannels(float time /* src: GUESS (medium) */); // sub_140ffdb70
};

static_assert(sizeof(BSProceduralLightningController) == 0x190, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, _refCount) == 0x08, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, unk0C) == 0x0C, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, flags) == 0x10, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, pad12) == 0x12, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, frequency) == 0x14, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, phase) == 0x18, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, loKeyTime) == 0x1C, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, hiKeyTime) == 0x20, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, startTime) == 0x24, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, lastTime) == 0x28, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, weightedLastTime) == 0x2C, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, scaledTime) == 0x30, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, unk34) == 0x34, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, target) == 0x38, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, next) == 0x40, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, sinks) == 0x48, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, pendingRegisters) == 0x60, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, pendingUnregisters) == 0x78, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, lock) == 0x90, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, notifying) == 0x98, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, pad51) == 0x99, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, pad52) == 0x9A, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, pad54) == 0x9C, "BSProceduralLightningController layout");
static_assert(offsetof(BSProceduralLightningController, unkA0) == 0xA0, "BSProceduralLightningController layout");
