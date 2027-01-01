// BSPSysStripUpdateModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysStripUpdateModifier/BSPSysStripUpdateModifier.cpp;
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
struct BSPSysStripUpdateModifier;

struct BSPSysStripUpdateModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysStripUpdateModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysStripUpdateModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysStripUpdateModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysStripUpdateModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysStripUpdateModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysStripUpdateModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysStripUpdateModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysStripUpdateModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysStripUpdateModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysStripUpdateModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysStripUpdateModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysStripUpdateModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysStripUpdateModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysStripUpdateModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysStripUpdateModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysStripUpdateModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysStripUpdateModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysStripUpdateModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysStripUpdateModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysStripUpdateModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysStripUpdateModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysStripUpdateModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysStripUpdateModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysStripUpdateModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysStripUpdateModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysStripUpdateModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysStripUpdateModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysStripUpdateModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysStripUpdateModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysStripUpdateModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysStripUpdateModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysStripUpdateModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysStripUpdateModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysStripUpdateModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysStripUpdateModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysStripUpdateModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysStripUpdateModifier* self);
    /* 025 */ bool (*Update)(BSPSysStripUpdateModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysStripUpdateModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysStripUpdateModifier* self);
    /* 028 */ void (*SetActive)(BSPSysStripUpdateModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysStripUpdateModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysStripUpdateModifier_vtbl) == 0x150, "BSPSysStripUpdateModifier vtable");

struct BSPSysStripUpdateModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysStripUpdateModifier();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141002dc0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141002890
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_141002970
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_1410029d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410029e0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_1410029f0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_141002a50
    virtual SKD_METHOD bool Update(float time /* src: COMMONLIB (vtbl Update, a_time) */, NiPSysData* data /* src: COMMONLIB (vtbl Update, particleData) */, void* position /* src: COMMONLIB (vtbl Update, 4th arg) */, void* radii /* src: COMMONLIB (vtbl Update, 5th arg, unread) */, void* rotation /* src: COMMONLIB (vtbl Update, 6th stack arg) */) override; // slot 025  sub_141002be0
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4) override; // slot 026  retail: sub_141002c80

    // flat union member was: const BSPSysStripUpdateModifier_vtbl* vtbl;   // classhdr: vtable access

    float updateDeltaTime;                    // 30  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* CreateClone(char* ctx /* src: GUESS (low) */); // sub_141002890
    SKD_METHOD BSPSysStripUpdateModifier* Construct_141002b50(const char* str /* src: GUESS (high) */, float f /* src: GUESS (low) */); // sub_141002b50
    SKD_METHOD BSPSysStripUpdateModifier* Construct_141002ca0(); // sub_141002ca0
    SKD_METHOD BSPSysStripUpdateModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141002d80
    static __declspec(noinline) BSPSysStripUpdateModifier* CreateObject(); // sub_141002aa0
    static __declspec(noinline) BSPSysStripUpdateModifier* CreateClone_141002cd0(); // sub_141002cd0
};

static_assert(sizeof(BSPSysStripUpdateModifier) == 0x38, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, _refCount) == 0x08, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, unk0C) == 0x0C, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, name) == 0x10, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, order) == 0x18, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, pad1C) == 0x1C, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, target) == 0x20, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, active) == 0x28, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, pad29) == 0x29, "BSPSysStripUpdateModifier layout");
static_assert(offsetof(BSPSysStripUpdateModifier, updateDeltaTime) == 0x30, "BSPSysStripUpdateModifier layout");
