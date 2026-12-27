// NiFloatController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatController/NiFloatController.cpp, src/netimmerse/NiAnimation/NiFloatController/NiFloatController_p2.cpp, src/netimmerse/NiAnimation/NiFloatController/NiFloatController_p3.cpp;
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
struct NiFloatData;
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
struct NiFloatController;

struct NiFloatController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatController* self);
    /* 002 */ void* (*GetRTTI)(NiFloatController* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatController* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatController* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatController* self);
    /* 022 */ void* (*GetGroup)(NiFloatController* self);
    /* 023 */ void (*SetGroup)(NiFloatController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatController* self);
    /* 025 */ void (*Start)(NiFloatController* self, float time);
    /* 026 */ void (*Stop)(NiFloatController* self);
    /* 027 */ void (*Update)(NiFloatController* self, void* data);
    /* 028 */ void (*SetTarget)(NiFloatController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiFloatController* self);
    /* 02A */ bool (*IsVertexController)(NiFloatController* self);
    /* 02B */ float (*ComputeScaledTime)(NiFloatController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiFloatController* self);
    /* 02D */ bool (*IsStreamable)(NiFloatController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiFloatController* self);
};
static_assert(sizeof(NiFloatController_vtbl) == 0x178, "NiFloatController vtable");

struct NiFloatController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatController();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f86550
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f98200
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f98230
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140f98290
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f982e0
    virtual SKD_METHOD bool IsEqual(NiObject* pObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f98320
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140f98540

    // flat union member was: const NiFloatController_vtbl* vtbl;           // classhdr: vtable access

    uint32_t lastIdx;                         // 48  std::uint32_t  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
    NiFloatData* floatData;                   // 50  (retail code: NiFloatData)  // src: FNV_XBOX_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiFloatController* DeletingDtor(unsigned int flag);       // sub_140f864d0
    SKD_METHOD void SetUnk50Ref(NiStream* source /* src: GUESS (low) */); // sub_140f98230
    SKD_METHOD void Destruct();                         // sub_140f98370
    SKD_METHOD unsigned int ReplaceAnim(int uiNumKeys /* name src: FO4_PDB */, unsigned int* pkKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */);   // sub_140f98420
    SKD_METHOD long long CopyMembers(NiFloatController* pDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */);            // sub_140f98180
    SKD_METHOD void* GetAnim(uint32_t* outA, uint32_t* outB, void* outC__p); // sub_140f983f0
};

static_assert(sizeof(NiFloatController) == 0x58, "NiFloatController layout");
static_assert(offsetof(NiFloatController, _refCount) == 0x08, "NiFloatController layout");
static_assert(offsetof(NiFloatController, unk0C) == 0x0C, "NiFloatController layout");
static_assert(offsetof(NiFloatController, flags) == 0x10, "NiFloatController layout");
static_assert(offsetof(NiFloatController, pad12) == 0x12, "NiFloatController layout");
static_assert(offsetof(NiFloatController, frequency) == 0x14, "NiFloatController layout");
static_assert(offsetof(NiFloatController, phase) == 0x18, "NiFloatController layout");
static_assert(offsetof(NiFloatController, loKeyTime) == 0x1C, "NiFloatController layout");
static_assert(offsetof(NiFloatController, hiKeyTime) == 0x20, "NiFloatController layout");
static_assert(offsetof(NiFloatController, startTime) == 0x24, "NiFloatController layout");
static_assert(offsetof(NiFloatController, lastTime) == 0x28, "NiFloatController layout");
static_assert(offsetof(NiFloatController, weightedLastTime) == 0x2C, "NiFloatController layout");
static_assert(offsetof(NiFloatController, scaledTime) == 0x30, "NiFloatController layout");
static_assert(offsetof(NiFloatController, unk34) == 0x34, "NiFloatController layout");
static_assert(offsetof(NiFloatController, target) == 0x38, "NiFloatController layout");
static_assert(offsetof(NiFloatController, next) == 0x40, "NiFloatController layout");
static_assert(offsetof(NiFloatController, lastIdx) == 0x48, "NiFloatController layout");
static_assert(offsetof(NiFloatController, floatData) == 0x50, "NiFloatController layout");
