// NiPSysDragFieldModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysDragFieldModifier/NiPSysDragFieldModifier.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysFieldModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysFieldModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysFieldModifier.h"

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
struct NiPSysData;
struct NiParticleSystem;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiPSysDragFieldModifier;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysDragFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysDragFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysDragFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysDragFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysDragFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysDragFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysDragFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysDragFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysDragFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysDragFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysDragFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysDragFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysDragFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysDragFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysDragFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysDragFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysDragFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysDragFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysDragFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysDragFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysDragFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysDragFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysDragFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysDragFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysDragFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysDragFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysDragFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysDragFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysDragFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysDragFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysDragFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysDragFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysDragFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysDragFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysDragFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysDragFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysDragFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysDragFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysDragFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysDragFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysDragFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysDragFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysDragFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysDragFieldModifier_vtbl) == 0x150, "NiPSysDragFieldModifier vtable");

struct NiPSysDragFieldModifier : public NiPSysFieldModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysDragFieldModifier();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fac6a0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (low) */) override; // slot 017  sub_140fab6f0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fab840
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_140fab8c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fab8d0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fab8e0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fab960
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fac190
    virtual SKD_METHOD bool Update(float fTime, NiPSysData* pData__p2, void* positions__p, void* radii, void* rotation) override; // slot 025  sub_140fabb20

    // flat union member was: const NiPSysDragFieldModifier_vtbl* vtbl;     // classhdr: vtable access

    uint8_t useDirection;                     // 50  std::uint8_t  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    unsigned char _pad_51[0x3];
    float directionX;                         // 54  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    float directionY;                         // 58  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    float directionZ;                         // 5C  // src: GAMEBRYO_SRC +0x5C (old: unk5C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140fab8e0(NiStream* stream /* src: GUESS (medium) */); // sub_140fab8e0
    SKD_METHOD NiPSysDragFieldModifier* Construct_140fabab0(const char* name /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, float arg4 /* src: GUESS (low) */, float arg5 /* src: GUESS (low) */, char arg6 /* src: GUESS (low) */, float arg7 /* src: GUESS (low) */, char flag50 /* src: GUESS (low) */, unsigned int* src /* src: GUESS (medium) */); // sub_140fabab0
    SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */);           // sub_140fac190
    SKD_METHOD NiPSysDragFieldModifier* Construct_140fac270(); // sub_140fac270
    SKD_METHOD NiPSysDragFieldModifier* DeletingDtor(char deleteFlags /* src: GUESS (high) */);       // sub_140fac660
    SKD_METHOD unsigned long long CopyMembers_140fab800(NiPSysDragFieldModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fab800
    static SKD_METHOD NiPSysDragFieldModifier* CreateObject(); // sub_140fab9d0
    static SKD_METHOD float* Create();                  // sub_140fac590
};

static_assert(sizeof(NiPSysDragFieldModifier) == 0x60, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, _refCount) == 0x08, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, unk0C) == 0x0C, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, name) == 0x10, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, order) == 0x18, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, pad1C) == 0x1C, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, target) == 0x20, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, active) == 0x28, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, pad29) == 0x29, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, fieldObj) == 0x30, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, magnitude) == 0x38, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, attenuation) == 0x3C, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, useMaxDistance) == 0x40, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, maxDistance) == 0x44, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, maxDistanceSqr) == 0x48, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, useDirection) == 0x50, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, directionX) == 0x54, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, directionY) == 0x58, "NiPSysDragFieldModifier layout");
static_assert(offsetof(NiPSysDragFieldModifier, directionZ) == 0x5C, "NiPSysDragFieldModifier layout");
