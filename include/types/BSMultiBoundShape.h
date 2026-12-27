// BSMultiBoundShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBoundShape.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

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
struct BSMultiBoundShape;

struct NiBound;  // classhdr: method type
struct BSMultiBoundShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundShape* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundShape* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundShape* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundShape* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundShape* self);
    /* 025 */ uint32_t (*GetType)(BSMultiBoundShape* self);
    /* 026 */ float (*GetLength)(BSMultiBoundShape* self);
    /* 027 */ bool (*CheckBound)(BSMultiBoundShape* self, BSMultiBound* a2);
    /* 028 */ bool (*CheckBound_28)(BSMultiBoundShape* self, void* a2);
    /* 029 */ bool (*WithinFrustum)(BSMultiBoundShape* self, void* a2);
    /* 02A */ bool (*CompletelyWithinFrustum)(BSMultiBoundShape* self, void* a2);
    /* 02B */ void (*GetNiBound)(BSMultiBoundShape* self, void* a2);
    /* 02C */ bool (*GetWithinPoint)(BSMultiBoundShape* self, void* pos);
    /* 02D */ void (*SetCenter)(BSMultiBoundShape* self, void* center);
    /* 02E */ void (*MoveToWorld)(BSMultiBoundShape* self, void* a2);
};
static_assert(sizeof(BSMultiBoundShape_vtbl) == 0x178, "BSMultiBoundShape vtable");

struct BSMultiBoundAABB;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct Struct_140fe5010;  // classhdr: method type
struct BSMultiBoundShape : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundShape();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe5180
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fe4f70
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140fe4f10
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fe4f20
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fe4f30
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fe4f50
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140fe4f60
    virtual uint32_t GetType();                         // slot 025
    virtual float GetLength();                          // slot 026
    virtual bool CheckBound(BSMultiBound* a2);          // slot 027
    virtual bool CheckBound_28(void* a2);               // slot 028
    virtual bool WithinFrustum(void* a2);               // slot 029
    virtual bool CompletelyWithinFrustum(void* a2);     // slot 02A
    virtual void GetNiBound(NiBound* a2);               // slot 02B  signature: slot_sigs.csv (sigunify)
    virtual bool GetWithinPoint(void* pos);             // slot 02C
    virtual void SetCenter(void* center);               // slot 02D
    virtual void MoveToWorld(void* a2);                 // slot 02E

    // flat union member was: const BSMultiBoundShape_vtbl* vtbl;           // classhdr: vtable access

    uint32_t cullResult;                      // 10  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMultiBoundShape* Construct();                  // sub_140fe4fb0
    SKD_METHOD BSMultiBoundShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 = free memory after dtor) */);       // sub_140fe5140
    SKD_METHOD long long CopyMembers(BSMultiBoundAABB* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140fe4f80
    SKD_METHOD bool VisibleAgainstActiveOccluders(void* akViewPoint__p, BSCullingProcess* akCuller /* name src: FO4_PDB */, Struct_140fe5010* apOccluder /* name src: FO4_PDB */); // sub_140fe5010
    static SKD_METHOD void* __RTTI_init();              // sub_1400e8460
};

static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape layout");
static_assert(offsetof(BSMultiBoundShape, _refCount) == 0x08, "BSMultiBoundShape layout");
static_assert(offsetof(BSMultiBoundShape, unk0C) == 0x0C, "BSMultiBoundShape layout");
static_assert(offsetof(BSMultiBoundShape, cullResult) == 0x10, "BSMultiBoundShape layout");
static_assert(offsetof(BSMultiBoundShape, pad14) == 0x14, "BSMultiBoundShape layout");
