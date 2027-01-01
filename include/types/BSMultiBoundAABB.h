// BSMultiBoundAABB -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBoundAABB/BSMultiBoundAABB.cpp, src/game/misc/BSMultiBoundAABB/BSMultiBoundAABB_p2.cpp, src/game/misc/BSMultiBoundAABB.cpp;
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
struct BSMultiBoundAABB;

struct Struct_140fcef10;  // classhdr: method type
struct NiBound;  // classhdr: method type
struct BSMultiBoundOBB;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSMultiBoundAABB_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundAABB* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundAABB* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundAABB* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundAABB* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundAABB* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundAABB* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundAABB* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundAABB* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundAABB* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundAABB* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundAABB* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundAABB* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundAABB* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundAABB* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundAABB* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundAABB* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundAABB* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundAABB* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundAABB* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundAABB* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundAABB* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundAABB* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundAABB* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundAABB* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundAABB* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundAABB* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundAABB* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundAABB* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundAABB* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundAABB* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundAABB* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundAABB* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundAABB* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundAABB* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundAABB* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundAABB* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundAABB* self);
    /* 025 */ uint32_t (*GetType)(BSMultiBoundAABB* self);
    /* 026 */ float (*GetLength)(BSMultiBoundAABB* self);
    /* 027 */ bool (*CheckBound)(BSMultiBoundAABB* self, BSMultiBound* a2);
    /* 028 */ bool (*CheckBound_28)(BSMultiBoundAABB* self, void* a2);
    /* 029 */ bool (*WithinFrustum)(BSMultiBoundAABB* self, void* a2);
    /* 02A */ bool (*CompletelyWithinFrustum)(BSMultiBoundAABB* self, void* a2);
    /* 02B */ void (*GetNiBound)(BSMultiBoundAABB* self, void* a2);
    /* 02C */ bool (*GetWithinPoint)(BSMultiBoundAABB* self, void* pos);
    /* 02D */ void (*SetCenter)(BSMultiBoundAABB* self, void* center);
    /* 02E */ void (*MoveToWorld)(BSMultiBoundAABB* self, void* a2);
};
static_assert(sizeof(BSMultiBoundAABB_vtbl) == 0x178, "BSMultiBoundAABB vtable");

struct BSMultiBoundAABB : public BSMultiBoundShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundAABB();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140213c20
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning) override; // slot 017  sub_140fce760
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140fce870
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fce8b0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fce8c0
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fce8e0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140fce920
    virtual uint32_t GetType() override;                // slot 025  retail: sub_140fceaa0
    virtual SKD_METHOD float GetLength() override;      // slot 026  sub_140213c70
    virtual bool CheckBound(BSMultiBound* a2) override; // slot 027  retail: sub_140fcecc0
    virtual bool CheckBound_28(void* a2) override;      // slot 028  retail: sub_140fceba0
    virtual bool WithinFrustum(void* a2) override;      // slot 029  retail: sub_140fcef10
    virtual bool CompletelyWithinFrustum(void* a2) override; // slot 02A  retail: sub_140fcf0a0
    virtual SKD_METHOD void GetNiBound(NiBound* dst__p /* src: GUESS (low) */) override; // slot 02B  sub_140fcf150
    virtual SKD_METHOD bool GetWithinPoint(void* pos__p /* src: GUESS (medium) */) override; // slot 02C  sub_140fcf1a0
    virtual void SetCenter(void* center) override;      // slot 02D  retail: sub_140fceab0
    virtual void MoveToWorld(void* a2) override;        // slot 02E  retail: sub_140fcf200

    // flat union member was: const BSMultiBoundAABB_vtbl* vtbl;            // classhdr: vtable access

    uint32_t pad18;                           // 18  std::uint32_t
    clib::NiPoint3 center;                    // 1C  NiPoint3
    uint32_t pad28;                           // 28  std::uint32_t
    clib::NiPoint3 size;                      // 2C  NiPoint3
    uint32_t pad38;                           // 38  std::uint32_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMultiBoundAABB* DeletingDtor(unsigned int flags /* src: GUESS (high) (deleting-dtor flag bit 0 = free) */);       // sub_140213ab0
    SKD_METHOD BSMultiBoundAABB* Construct_140fcea20(); // sub_140fcea20
    SKD_METHOD unsigned CheckBound(float* aTargetBound /* name src: FO4_PDB */);           // sub_140fceba0
    SKD_METHOD int CheckBound_140fcecc0(BSMultiBound* aTargetBound /* name src: FO4_PDB */); // sub_140fcecc0
    SKD_METHOD unsigned int WithinFrustum(Struct_140fcef10* aPlanes /* name src: FO4_PDB */);           // sub_140fcef10
    SKD_METHOD BSMultiBoundAABB* Construct_140fe8120(unsigned* arCenter /* name src: FO4_PDB */, unsigned* arHalfExtents /* name src: FO4_PDB */); // sub_140fe8120
    SKD_METHOD unsigned int CopyTo(BSMultiBoundOBB* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fce820
    SKD_METHOD void GetVertices(float* corners /* src: GUESS (low) */); // sub_140fcead0
    static __declspec(noinline) BSMultiBoundAABB* CreateObject(); // sub_140fce9b0
    static __declspec(noinline) void* Create();                   // sub_140fcf4c0
    SKD_METHOD unsigned int CompletelyWithinFrustum_140fcf0a0(void* aPlanes__p); // sub_140fcf0a0
};

static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, _refCount) == 0x08, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, unk0C) == 0x0C, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, cullResult) == 0x10, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, pad14) == 0x14, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, pad18) == 0x18, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, center) == 0x1C, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, pad28) == 0x28, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, size) == 0x2C, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, pad38) == 0x38, "BSMultiBoundAABB layout");
static_assert(offsetof(BSMultiBoundAABB, pad3C) == 0x3C, "BSMultiBoundAABB layout");
