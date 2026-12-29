// NiPSysEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitter/NiPSysEmitter.cpp;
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
struct NiPSysEmitter;

struct NiParticlesData;  // classhdr: method type
struct NiPSysEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitter* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitter* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitter* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitter* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitter* self);
    /* 025 */ bool (*Update)(NiPSysEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysEmitter* self);
    /* 028 */ void (*SetActive)(NiPSysEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitter_vtbl) == 0x160, "NiPSysEmitter vtable");

struct NiPSysEmitter : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitter();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa0940
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f9fe30
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa0050
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa0060
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fa0070
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fa0290
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fa0380
    virtual SKD_METHOD void EmitParticles(float currentTime /* src: GUESS (medium) */, unsigned int emitBudget /* src: GUESS (low) */, float* ages /* src: GUESS (medium) */); // slot 02A  sub_140fa03b0
    virtual void ComputeInitialPositionAndVelocity();   // slot 02B  signature unknown

    // flat union member was: const NiPSysEmitter_vtbl* vtbl;               // classhdr: vtable access

    float emissionRemainder;                  // 30  // src: FO4_PDB +0x30 (old: unk30)
    float speed;                              // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float speedVar;                           // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float declination;                        // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    float declinationVar;                     // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float planarAngle;                        // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float planarAngleVar;                     // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    float initialColorR;                      // 4C  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    float initialColorG;                      // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    float initialColorB;                      // 54  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    float initialColorA;                      // 58  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    float initialRadius;                      // 5C  // src: GAMEBRYO_SRC +0x5C (old: unk5C)
    float radiusVar;                          // 60  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    float lifeSpan;                           // 64  // src: GAMEBRYO_SRC +0x64 (old: unk64)
    float lifeSpanVar;                        // 68  // src: GAMEBRYO_SRC +0x68 (old: unk68)
    float scale;                              // 6C  // src: FNV_XBOX_PDB +0x6C (old: unk6C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CopyMembers(char* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f9fdc0
    SKD_METHOD bool Update(NiParticleSystem* unusedArg /* src: GUESS (high) */, NiParticlesData* particles /* src: GUESS (high) */);             // sub_140fa0380
    SKD_METHOD NiPSysEmitter* Construct_140fa0790(const char* str /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, float init34 /* src: GUESS (low) */, float init38 /* src: GUESS (low) */, float init3C /* src: GUESS (low) */, float init40 /* src: GUESS (low) */, float init44 /* src: GUESS (low) */, float init48 /* src: GUESS (low) */, float* init4CVec /* src: GUESS (low) */, float init5C /* src: GUESS (low) */, float init64 /* src: GUESS (low) */, float init68 /* src: GUESS (low) */, float init60 /* src: GUESS (low) */); // sub_140fa0790
    SKD_METHOD NiPSysEmitter* Construct_140fa08a0();    // sub_140fa08a0
    SKD_METHOD NiPSysEmitter* DeletingDtor(unsigned int flag);       // sub_140fa0900
    SKD_METHOD void PlaceParticleEmission(BSTriShape* target /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */); // sub_140fb3e70
};

static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, _refCount) == 0x08, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, unk0C) == 0x0C, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, name) == 0x10, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, order) == 0x18, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, pad1C) == 0x1C, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, target) == 0x20, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, active) == 0x28, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, pad29) == 0x29, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, emissionRemainder) == 0x30, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, speed) == 0x34, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, speedVar) == 0x38, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, declination) == 0x3C, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, declinationVar) == 0x40, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, planarAngle) == 0x44, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, planarAngleVar) == 0x48, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, initialColorR) == 0x4C, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, initialColorG) == 0x50, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, initialColorB) == 0x54, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, initialColorA) == 0x58, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, initialRadius) == 0x5C, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, radiusVar) == 0x60, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, lifeSpan) == 0x64, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, lifeSpanVar) == 0x68, "NiPSysEmitter layout");
static_assert(offsetof(NiPSysEmitter, scale) == 0x6C, "NiPSysEmitter layout");
