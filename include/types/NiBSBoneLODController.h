// NiBSBoneLODController -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSBoneLODController/NiBSBoneLODController.cpp, src/netimmerse/NiAnimation/NiBSBoneLODController/NiBSBoneLODController_p2.cpp, src/netimmerse/NiAnimation/NiBSBoneLODController/NiBSBoneLODController_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiTimeController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTimeController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTimeController.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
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
struct NiBSBoneLODController;

struct NiCloningProcess;  // classhdr: method type
struct Struct_140fec380;  // classhdr: method type
struct NiBSBoneLODController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSBoneLODController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSBoneLODController* self);
    /* 002 */ void* (*GetRTTI)(NiBSBoneLODController* self);
    /* 003 */ NiNode* (*AsNode)(NiBSBoneLODController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSBoneLODController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSBoneLODController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSBoneLODController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSBoneLODController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSBoneLODController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSBoneLODController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSBoneLODController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSBoneLODController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSBoneLODController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSBoneLODController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSBoneLODController* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSBoneLODController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSBoneLODController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSBoneLODController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSBoneLODController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSBoneLODController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSBoneLODController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSBoneLODController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSBoneLODController* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSBoneLODController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSBoneLODController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSBoneLODController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSBoneLODController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSBoneLODController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSBoneLODController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSBoneLODController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSBoneLODController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSBoneLODController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSBoneLODController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSBoneLODController* self);
    /* 022 */ void* (*GetGroup)(NiBSBoneLODController* self);
    /* 023 */ void (*SetGroup)(NiBSBoneLODController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSBoneLODController* self);
    /* 025 */ void (*Start)(NiBSBoneLODController* self, float time);
    /* 026 */ void (*Stop)(NiBSBoneLODController* self);
    /* 027 */ void (*Update)(NiBSBoneLODController* self, void* data);
    /* 028 */ void (*SetTarget)(NiBSBoneLODController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiBSBoneLODController* self);
    /* 02A */ bool (*IsVertexController)(NiBSBoneLODController* self);
    /* 02B */ float (*ComputeScaledTime)(NiBSBoneLODController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiBSBoneLODController* self);
    /* 02D */ bool (*IsStreamable)(NiBSBoneLODController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiBSBoneLODController* self);
    /* 02F */ void* vf2F;
};
static_assert(sizeof(NiBSBoneLODController_vtbl) == 0x180, "NiBSBoneLODController vtable");

struct NiBSBoneLODController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSBoneLODController();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fed250
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140feb370
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140feb450
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140feb730
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140feb7d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream__p /* src: GUESS (medium) */) override; // slot 01B  sub_140feb7f0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140feb960
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140fec7b0
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140fecbd0
    virtual void Update(void* data) override;           // slot 027  retail: sub_140fed6d0
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140fed6a0
    virtual void vf2F();                                // slot 02F  signature unknown

    // flat union member was: const NiBSBoneLODController_vtbl* vtbl;       // classhdr: vtable access

    int32_t LOD;                              // 48  std::int32_t  // src: FNV_XBOX_PDB
    uint32_t numLODs;                         // 4C  std::uint32_t  // src: FNV_XBOX_PDB
    clib::NiTArray<void> lodBoneArrays;       // 50  NiTArray<void>  // src: GUESS (confidence: medium) (LoadBinary fills one inner array of bones per entry; SetBoneLOD walks them)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 LinkObject_140feb730(NiStream* stream /* src: GUESS (medium) */); // sub_140feb730
    SKD_METHOD char BuildBoneMap(void* node__p /* src: GUESS (low) */, void** table /* src: GUESS (low) */, unsigned int* maxValue /* src: GUESS (medium) */);  // sub_140fec690
    SKD_METHOD unsigned int PostLinkObject();           // sub_140fecbd0
    __declspec(noinline) NiBSBoneLODController* Construct();           // sub_140fecc60
    SKD_METHOD void Destruct();                         // sub_140fece30
    SKD_METHOD NiBSBoneLODController* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140fed0c0
    SKD_METHOD unsigned int ProcessClone(NiCloningProcess* a2__p);           // sub_140fec7b0
    SKD_METHOD unsigned int CopyMembers(NiBSBoneLODController* dst /* src: GUESS (medium) */, void* cloning /* src: GUESS (low) */); // sub_140feb410
    SKD_METHOD char SetBoneLOD(int lodIndex /* src: GUESS (medium) */); // sub_140febae0
    SKD_METHOD unsigned char ProcessScene();                 // sub_140febc30
    SKD_METHOD char InitializeData(Struct_140fec380* rootNode /* src: GUESS (low) */);       // sub_140febd80
    SKD_METHOD void ClearBoneLODEntries();              // sub_140fec2d0
    SKD_METHOD long long ResizeBoneArray(unsigned int count /* src: GUESS (medium) */); // sub_140fed580
    SKD_METHOD void CollectMarkedBones(Struct_140fec380* node /* src: GUESS (high) */, void* boneLodTable__p, void* lodMap__p); // sub_140fec380
    static __declspec(noinline) NiBSBoneLODController* CreateObject(); // sub_140fecc00
    static __declspec(noinline) NiBSBoneLODController* Create();  // sub_140feba70
};

static_assert(sizeof(NiBSBoneLODController) == 0x68, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, _refCount) == 0x08, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, unk0C) == 0x0C, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, flags) == 0x10, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, pad12) == 0x12, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, frequency) == 0x14, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, phase) == 0x18, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, loKeyTime) == 0x1C, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, hiKeyTime) == 0x20, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, startTime) == 0x24, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, lastTime) == 0x28, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, weightedLastTime) == 0x2C, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, scaledTime) == 0x30, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, unk34) == 0x34, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, target) == 0x38, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, next) == 0x40, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, LOD) == 0x48, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, numLODs) == 0x4C, "NiBSBoneLODController layout");
static_assert(offsetof(NiBSBoneLODController, lodBoneArrays) == 0x50, "NiBSBoneLODController layout");
