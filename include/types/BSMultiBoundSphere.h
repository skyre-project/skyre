// BSMultiBoundSphere -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBoundSphere/BSMultiBoundSphere.cpp;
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
struct BSMultiBoundSphere;

struct NiCloningProcess;  // classhdr: method type
struct BSMultiBoundSphere_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundSphere* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundSphere* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundSphere* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundSphere* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundSphere* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundSphere* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundSphere* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundSphere* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundSphere* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundSphere* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundSphere* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundSphere* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundSphere* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundSphere* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundSphere* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundSphere* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundSphere* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundSphere* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundSphere* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundSphere* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundSphere* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundSphere* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundSphere* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundSphere* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundSphere* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundSphere* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundSphere* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundSphere* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundSphere* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundSphere* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundSphere* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundSphere* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundSphere* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundSphere* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundSphere* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundSphere* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundSphere* self);
    /* 025 */ uint32_t (*GetType)(BSMultiBoundSphere* self);
    /* 026 */ float (*GetLength)(BSMultiBoundSphere* self);
    /* 027 */ bool (*CheckBound)(BSMultiBoundSphere* self, BSMultiBound* a2);
    /* 028 */ bool (*CheckBound_28)(BSMultiBoundSphere* self, void* a2);
    /* 029 */ bool (*WithinFrustum)(BSMultiBoundSphere* self, void* a2);
    /* 02A */ bool (*CompletelyWithinFrustum)(BSMultiBoundSphere* self, void* a2);
    /* 02B */ void (*GetNiBound)(BSMultiBoundSphere* self, void* a2);
    /* 02C */ bool (*GetWithinPoint)(BSMultiBoundSphere* self, void* pos);
    /* 02D */ void (*SetCenter)(BSMultiBoundSphere* self, void* center);
    /* 02E */ void (*MoveToWorld)(BSMultiBoundSphere* self, void* a2);
};
static_assert(sizeof(BSMultiBoundSphere_vtbl) == 0x178, "BSMultiBoundSphere vtable");

struct BSMultiBoundAABB;  // classhdr: method type
struct BSMultiBoundSphere : public BSMultiBoundShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundSphere();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140213c40
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fe5190
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fe5290
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fe5300
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fe5310
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fe5330
    virtual SKD_METHOD bool IsEqual(NiObject* apObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fe53a0
    virtual uint32_t GetType() override;                // slot 025  retail: sub_140fe54c0
    virtual SKD_METHOD float GetLength() override;      // slot 026  sub_140213ca0
    virtual bool CheckBound(BSMultiBound* a2) override; // slot 027  retail: sub_140fe5570
    virtual bool CheckBound_28(void* a2) override;      // slot 028  retail: sub_140fe54f0
    virtual bool WithinFrustum(void* a2) override;      // slot 029  retail: sub_140fe5770
    virtual bool CompletelyWithinFrustum(void* a2) override; // slot 02A  retail: sub_140fe5810
    virtual void GetNiBound(NiBound* a2) override;      // slot 02B  retail: sub_140fe58b0
    virtual bool GetWithinPoint(void* pos) override;    // slot 02C  retail: sub_140fe58e0
    virtual void SetCenter(void* center) override;      // slot 02D  retail: sub_140fe54d0
    virtual void MoveToWorld(void* a2) override;        // slot 02E  retail: sub_140fe5930

    // flat union member was: const BSMultiBoundSphere_vtbl* vtbl;          // classhdr: vtable access

    float centerX;                            // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    float centerY;                            // 1C  // src: FNV_XBOX_PDB +0x1C (old: unk1C)
    float centerZ;                            // 20  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    float radius;                             // 24  // src: FNV_XBOX_PDB +0x24 (old: unk24)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMultiBoundSphere* DeletingDtor(char freeFlag /* src: GUESS (high) */);       // sub_140213b30
    SKD_METHOD BSMultiBoundSphere* CreateClone(NiCloningProcess* initArg /* src: GUESS (low) */); // sub_140fe5190
    SKD_METHOD bool RegisterStreamables_140fe5310(NiStream* arStream /* name src: FO4_PDB */); // sub_140fe5310
    SKD_METHOD BSMultiBoundSphere* Construct();           // sub_140fe5490
    SKD_METHOD int ContainsBound(BSMultiBound* otherBound__p /* src: GUESS (medium) */); // sub_140fe5570
    SKD_METHOD unsigned int WithinFrustum(char* aPlanes /* name src: FO4_PDB */);     // sub_140fe5770
    SKD_METHOD unsigned int CompletelyWithinFrustum(char* aPlanes /* name src: FO4_PDB */);     // sub_140fe5810
    SKD_METHOD unsigned int CopyMembers_140fe5250(BSMultiBoundAABB* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fe5250
    SKD_METHOD unsigned int CheckBound_140fe54f0(const float* a2); // sub_140fe54f0
    SKD_METHOD void GetNiBound_140fe58b0(clib::NiBound* bound__p); // sub_140fe58b0
    static SKD_METHOD BSMultiBoundSphere* CreateObject(); // sub_140fe5410
    SKD_METHOD bool GetWithinPoint_140fe58e0(const float* pt); // sub_140fe58e0
};

static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, _refCount) == 0x08, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, unk0C) == 0x0C, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, cullResult) == 0x10, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, pad14) == 0x14, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, centerX) == 0x18, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, centerY) == 0x1C, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, centerZ) == 0x20, "BSMultiBoundSphere layout");
static_assert(offsetof(BSMultiBoundSphere, radius) == 0x24, "BSMultiBoundSphere layout");
