// BSMultiBoundCapsule -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBoundCapsule/BSMultiBoundCapsule.cpp, src/game/misc/BSMultiBoundCapsule/BSMultiBoundCapsule_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSMultiBoundShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMultiBoundShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMultiBoundShape.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBound;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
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
struct BSMultiBoundCapsule;

struct NiCloningProcess;  // classhdr: method type
struct BSMultiBoundCapsule_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundCapsule* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundCapsule* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundCapsule* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundCapsule* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundCapsule* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundCapsule* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundCapsule* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundCapsule* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundCapsule* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundCapsule* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundCapsule* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundCapsule* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundCapsule* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundCapsule* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundCapsule* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundCapsule* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundCapsule* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundCapsule* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundCapsule* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundCapsule* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundCapsule* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundCapsule* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundCapsule* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundCapsule* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundCapsule* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundCapsule* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundCapsule* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundCapsule* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundCapsule* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundCapsule* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundCapsule* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundCapsule* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundCapsule* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundCapsule* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundCapsule* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundCapsule* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundCapsule* self);
    /* 025 */ uint32_t (*GetType)(BSMultiBoundCapsule* self);
    /* 026 */ float (*GetLength)(BSMultiBoundCapsule* self);
    /* 027 */ bool (*CheckBound)(BSMultiBoundCapsule* self, BSMultiBound* a2);
    /* 028 */ bool (*CheckBound_28)(BSMultiBoundCapsule* self, void* a2);
    /* 029 */ bool (*WithinFrustum)(BSMultiBoundCapsule* self, void* a2);
    /* 02A */ bool (*CompletelyWithinFrustum)(BSMultiBoundCapsule* self, void* a2);
    /* 02B */ void (*GetNiBound)(BSMultiBoundCapsule* self, void* a2);
    /* 02C */ bool (*GetWithinPoint)(BSMultiBoundCapsule* self, void* pos);
    /* 02D */ void (*SetCenter)(BSMultiBoundCapsule* self, void* center);
    /* 02E */ void (*MoveToWorld)(BSMultiBoundCapsule* self, void* a2);
};
static_assert(sizeof(BSMultiBoundCapsule_vtbl) == 0x178, "BSMultiBoundCapsule vtable");

struct BSMultiBoundCapsule : public BSMultiBoundShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundCapsule();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141002870
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410023a0
    virtual SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */) override; // slot 018  sub_1410024d0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141002540
    virtual SKD_METHOD bool RegisterStreamables(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01A  sub_141002550
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_141002570
    virtual SKD_METHOD bool IsEqual(NiObject* apObject /* name src: FO4_PDB */) override; // slot 01C  sub_1410025e0
    virtual uint32_t GetType() override;                // slot 025  retail: sub_141002740
    virtual SKD_METHOD float GetLength() override;      // slot 026  sub_141002880
    virtual bool CheckBound(BSMultiBound* a2) override; // slot 027  retail: sub_141002760
    virtual bool CheckBound_28(void* a2) override;      // slot 028  retail: sub_141002750
    virtual bool WithinFrustum(void* a2) override;      // slot 029  retail: sub_141002780
    virtual bool CompletelyWithinFrustum(void* a2) override; // slot 02A  retail: sub_141002790
    virtual void GetNiBound(NiBound* a2) override;      // slot 02B  retail: sub_1410027a0

    // flat union member was: const BSMultiBoundCapsule_vtbl* vtbl;         // classhdr: vtable access

    float pointAX;                            // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    float pointAY;                            // 1C  // src: FNV_XBOX_PDB +0x1C (old: unk1C)
    float pointAZ;                            // 20  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    float pointBX;                            // 24  // src: FNV_XBOX_PDB +0x24 (old: unk24)
    float pointBY;                            // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    float pointBZ;                            // 2C  // src: FNV_XBOX_PDB +0x2C (old: unk2C)
    float radius;                             // 30  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(NiCloningProcess* extra /* src: GUESS (low) */); // sub_1410023a0
    SKD_METHOD BSMultiBoundCapsule* Construct();           // sub_141002700
    SKD_METHOD long long ProcessChildBound(BSMultiBound* aTargetBound /* name src: FO4_PDB */); // sub_141002760
    SKD_METHOD BSMultiBoundCapsule* DeletingDtor(char deleteFlags /* src: GUESS (high) */);       // sub_141002830
    SKD_METHOD unsigned int CopyMembers(BSMultiBoundCapsule* pDest /* name src: FO4_PDB */, NiCloningProcess* r8); // sub_141002480
    static SKD_METHOD BSMultiBoundCapsule* CreateObject(); // sub_141002670
};

static_assert(sizeof(BSMultiBoundCapsule) == 0x38, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, _refCount) == 0x08, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, unk0C) == 0x0C, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, cullResult) == 0x10, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pad14) == 0x14, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pointAX) == 0x18, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pointAY) == 0x1C, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pointAZ) == 0x20, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pointBX) == 0x24, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pointBY) == 0x28, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, pointBZ) == 0x2C, "BSMultiBoundCapsule layout");
static_assert(offsetof(BSMultiBoundCapsule, radius) == 0x30, "BSMultiBoundCapsule layout");
