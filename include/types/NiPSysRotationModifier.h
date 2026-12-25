// NiPSysRotationModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysRotationModifier/NiPSysRotationModifier.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifier.h"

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
struct NiPSysRotationModifier;

struct NiPSysRotationModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysRotationModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysRotationModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysRotationModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysRotationModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysRotationModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysRotationModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysRotationModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysRotationModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysRotationModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysRotationModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysRotationModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysRotationModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysRotationModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysRotationModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysRotationModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysRotationModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysRotationModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysRotationModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysRotationModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysRotationModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysRotationModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysRotationModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysRotationModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysRotationModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysRotationModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysRotationModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysRotationModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysRotationModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysRotationModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysRotationModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysRotationModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysRotationModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysRotationModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysRotationModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysRotationModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysRotationModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysRotationModifier* self);
    /* 025 */ bool (*Update)(NiPSysRotationModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysRotationModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysRotationModifier* self);
    /* 028 */ void (*SetActive)(NiPSysRotationModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysRotationModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysRotationModifier_vtbl) == 0x150, "NiPSysRotationModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiPSysRotationModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysRotationModifier();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb90c0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) (passed through to base CopyMembers) */) override; // slot 017  sub_140fb8610
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fb8770
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb88e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb88f0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fb8900
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fb8a70
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140fb8f20
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fb8c80
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4) override; // slot 026  retail: sub_140fb8d60

    // flat union member was: const NiPSysRotationModifier_vtbl* vtbl;      // classhdr: vtable access

    float initialRotSpeed;                    // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float initialRotSpeedVar;                 // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float initialRotAngle;                    // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float initialRotAngleVar;                 // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    float initialAxisX;                       // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float initialAxisY;                       // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float initialAxisZ;                       // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    uint8_t randomInitialAxis;                // 4C  std::uint8_t  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    uint8_t randomRotSpeedSign;               // 4D  std::uint8_t  // src: GAMEBRYO_SRC +0x4D (old: unk4D)
    unsigned char _pad_4E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysRotationModifier* Construct_140fb8bb0(const char* name /* src: GUESS (high) */, float unk30Init /* src: GUESS (low) */, float unk34Init /* src: GUESS (low) */, char unk4DInit /* src: GUESS (low) */, float unk38Init /* src: GUESS (low) */, float unk3CInit /* src: GUESS (low) */, char unk4CInit /* src: GUESS (low) */, unsigned int* unk40Init /* src: GUESS (low) */); // sub_140fb8bb0
    SKD_METHOD bool Update(float time /* src: GUESS (medium) */, NiPSysData* data /* src: GUESS (high) */);           // sub_140fb8c80
    SKD_METHOD void Initialize(void** buffers /* src: GUESS (low) */, unsigned short index /* src: GUESS (medium) */);           // sub_140fb8d60
    SKD_METHOD void ApplyLegacyRotationSpeedToTarget(NiStream* kStream /* name src: FO4_PDB */); // sub_140fb8f20
    SKD_METHOD NiPSysRotationModifier* Construct_140fb8f90(); // sub_140fb8f90
    SKD_METHOD NiPSysRotationModifier* DeletingDtor(char flags);       // sub_140fb9080
    SKD_METHOD unsigned long long CopyMembers_140fb8710(NiPSysRotationModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fb8710
    static SKD_METHOD NiPSysRotationModifier* CreateObject(); // sub_140fb8b10
    static SKD_METHOD NiPSysRotationModifier* Create(); // sub_140fb8ff0
};

static_assert(sizeof(NiPSysRotationModifier) == 0x50, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, _refCount) == 0x08, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, unk0C) == 0x0C, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, name) == 0x10, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, order) == 0x18, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, pad1C) == 0x1C, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, target) == 0x20, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, active) == 0x28, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, pad29) == 0x29, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialRotSpeed) == 0x30, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialRotSpeedVar) == 0x34, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialRotAngle) == 0x38, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialRotAngleVar) == 0x3C, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialAxisX) == 0x40, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialAxisY) == 0x44, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, initialAxisZ) == 0x48, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, randomInitialAxis) == 0x4C, "NiPSysRotationModifier layout");
static_assert(offsetof(NiPSysRotationModifier, randomRotSpeedSign) == 0x4D, "NiPSysRotationModifier layout");
