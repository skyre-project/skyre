// BSMultiTargetTreadTransfController -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiTargetTreadTransfController/BSMultiTargetTreadTransfController.cpp, src/game/misc/BSMultiTargetTreadTransfController/BSMultiTargetTreadTransfController_p2.cpp;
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

struct BSBlendTreadTransfInterpolator;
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
struct BSMultiTargetTreadTransfController;

struct Opaque_140f5e900_attachData;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct Opaque_140f5a540_v54;  // classhdr: method type
struct BSMultiTargetTreadTransfController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiTargetTreadTransfController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiTargetTreadTransfController* self);
    /* 002 */ void* (*GetRTTI)(BSMultiTargetTreadTransfController* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiTargetTreadTransfController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiTargetTreadTransfController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiTargetTreadTransfController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiTargetTreadTransfController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiTargetTreadTransfController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiTargetTreadTransfController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiTargetTreadTransfController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiTargetTreadTransfController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiTargetTreadTransfController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiTargetTreadTransfController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiTargetTreadTransfController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiTargetTreadTransfController* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiTargetTreadTransfController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiTargetTreadTransfController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiTargetTreadTransfController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiTargetTreadTransfController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiTargetTreadTransfController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiTargetTreadTransfController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiTargetTreadTransfController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiTargetTreadTransfController* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiTargetTreadTransfController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiTargetTreadTransfController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiTargetTreadTransfController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiTargetTreadTransfController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiTargetTreadTransfController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiTargetTreadTransfController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiTargetTreadTransfController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiTargetTreadTransfController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiTargetTreadTransfController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiTargetTreadTransfController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiTargetTreadTransfController* self);
    /* 022 */ void* (*GetGroup)(BSMultiTargetTreadTransfController* self);
    /* 023 */ void (*SetGroup)(BSMultiTargetTreadTransfController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiTargetTreadTransfController* self);
    /* 025 */ void (*Start)(BSMultiTargetTreadTransfController* self, float time);
    /* 026 */ void (*Stop)(BSMultiTargetTreadTransfController* self);
    /* 027 */ void (*Update)(BSMultiTargetTreadTransfController* self, void* data);
    /* 028 */ void (*SetTarget)(BSMultiTargetTreadTransfController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSMultiTargetTreadTransfController* self);
    /* 02A */ bool (*IsVertexController)(BSMultiTargetTreadTransfController* self);
    /* 02B */ float (*ComputeScaledTime)(BSMultiTargetTreadTransfController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSMultiTargetTreadTransfController* self);
    /* 02D */ bool (*IsStreamable)(BSMultiTargetTreadTransfController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSMultiTargetTreadTransfController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSMultiTargetTreadTransfController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSMultiTargetTreadTransfController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSMultiTargetTreadTransfController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSMultiTargetTreadTransfController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSMultiTargetTreadTransfController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSMultiTargetTreadTransfController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSMultiTargetTreadTransfController* self);
    /* 036 */ const char* (*GetCtlrID)(BSMultiTargetTreadTransfController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSMultiTargetTreadTransfController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSMultiTargetTreadTransfController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSMultiTargetTreadTransfController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSMultiTargetTreadTransfController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSMultiTargetTreadTransfController* self, NiInterpolator* interpolator, uint16_t index);
};
static_assert(sizeof(BSMultiTargetTreadTransfController_vtbl) == 0x1E0, "BSMultiTargetTreadTransfController vtable");

struct BSMultiTargetTreadTransfController : public NiInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiTargetTreadTransfController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f5f7d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f5e900
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f5e7e0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f5e7f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f5e800
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f5e810
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f5e820
    virtual SKD_METHOD void Update(void* time__p /* src: GUESS (medium) */) override; // slot 027  sub_140f5ed30
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f5f520
    virtual SKD_METHOD unsigned short GetInterpolatorCount() override; // slot 02F  sub_140f5f0d0
    virtual const char* GetInterpolatorID(uint16_t index) override; // slot 030  retail: sub_140f5f0e0
    virtual SKD_METHOD uint16_t GetInterpolatorIndex(const char* name) override; // slot 031  sub_140f5f100
    virtual uint16_t GetInterpolatorIndexFx(void* id) override; // slot 032  retail: sub_140f5f180
    virtual NiInterpolator* GetInterpolator(uint16_t index) override; // slot 033  retail: sub_140f5f1d0
    virtual void SetInterpolator(NiInterpolator* interpolator, uint16_t index) override; // slot 034  retail: sub_140f5f1f0
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  retail: sub_140f5f2b0
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index) override; // slot 038  retail: sub_140f5f2a0
    virtual NiBlendInterpolator* CreateBlendInterpolator(uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize) override; // slot 039  retail: sub_140f5f280
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 03A  retail: sub_140f5f200
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f5f570

    // flat union member was: const BSMultiTargetTreadTransfController_vtbl* vtbl; // classhdr: vtable access

    BSBlendTreadTransfInterpolator* blendInterpsA; // 48  // src: FNV_XBOX_PDB
    uint16_t numInterps;                      // 50  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_52[0x6];
    void* linksA;                             // 58  // src: FNV_XBOX_PDB
    uint16_t numLinks;                        // 60  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_62[0x6];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSMultiTargetTreadTransfController* CreateClone(Opaque_140f5e900_attachData* attachData /* src: GUESS (low) */) throw(...); // sub_140f5e900
    SKD_METHOD BSMultiTargetTreadTransfController* Construct_140f5e9f0(); // sub_140f5e9f0
    SKD_METHOD BSMultiTargetTreadTransfController* Construct_140f5ea30(unsigned short interpCount /* src: GUESS (medium) */, unsigned short linkCount /* src: GUESS (medium) */); // sub_140f5ea30
    __declspec(noinline) void Destruct();                         // sub_140f5eab0
    SKD_METHOD __int64 GuaranteeTimeRange_140f5f200(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */); // sub_140f5f200
    SKD_METHOD BSMultiTargetTreadTransfController* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f5f6f0
    SKD_METHOD unsigned short AddInterpolatorTarget(NiAVObject* apTarget /* name src: FO4_PDB */, unsigned short ausBlendIdx /* name src: FO4_PDB */, Opaque_140f5a540_v54* apLink /* name src: FO4_PDB */); // sub_140f5ec90
    SKD_METHOD void ReAllocateStorage(unsigned short ausCount /* name src: FO4_PDB */, unsigned short ausLinkCount /* name src: FO4_PDB */); // sub_140f5f2c0
    SKD_METHOD void AllocateStorage(unsigned short interpCount /* src: GUESS (high) */, unsigned short linkCount /* src: GUESS (high) */); // sub_140f5f380
    static __declspec(noinline) BSMultiTargetTreadTransfController* CreateObject(); // sub_140f5e830
    SKD_METHOD void SetInterpolatorTarget(uint16_t index /* src: GUESS (low) */, NiAVObject* avObject, uint16_t interpolatorIndex /* src: GUESS (medium) */, void* a5__p); // sub_140f5ebc0
    SKD_METHOD uint16_t GetInterpolatorIndexFx_140f5f180(const unsigned long long* key); // sub_140f5f180
    static __declspec(noinline) BSMultiTargetTreadTransfController* CreateClone_140f5f590(); // sub_140f5f590
    SKD_METHOD unsigned short GetInterpolatorTargetIndex(NiAVObject* p); // sub_140f5ec40
};

static_assert(sizeof(BSMultiTargetTreadTransfController) == 0x68, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, _refCount) == 0x08, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, unk0C) == 0x0C, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, flags) == 0x10, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, pad12) == 0x12, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, frequency) == 0x14, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, phase) == 0x18, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, loKeyTime) == 0x1C, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, hiKeyTime) == 0x20, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, startTime) == 0x24, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, lastTime) == 0x28, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, weightedLastTime) == 0x2C, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, scaledTime) == 0x30, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, unk34) == 0x34, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, target) == 0x38, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, next) == 0x40, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, blendInterpsA) == 0x48, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, numInterps) == 0x50, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, linksA) == 0x58, "BSMultiTargetTreadTransfController layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, numLinks) == 0x60, "BSMultiTargetTreadTransfController layout");
