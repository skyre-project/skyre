// BSMultiBoundOBB -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBoundOBB/BSMultiBoundOBB.cpp, src/game/misc/BSMultiBoundOBB/BSMultiBoundOBB_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSMultiBoundAABB at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMultiBoundAABB=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMultiBoundAABB.h"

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
struct BSMultiBoundOBB;

struct NiCloningProcess;  // classhdr: method type
struct BSMultiBoundOBB_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundOBB* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundOBB* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundOBB* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundOBB* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundOBB* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundOBB* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundOBB* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundOBB* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundOBB* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundOBB* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundOBB* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundOBB* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundOBB* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundOBB* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundOBB* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundOBB* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundOBB* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundOBB* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundOBB* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundOBB* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundOBB* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundOBB* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundOBB* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundOBB* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundOBB* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundOBB* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundOBB* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundOBB* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundOBB* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundOBB* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundOBB* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundOBB* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundOBB* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundOBB* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundOBB* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundOBB* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundOBB* self);
    /* 025 */ uint32_t (*GetType)(BSMultiBoundOBB* self);
    /* 026 */ float (*GetLength)(BSMultiBoundOBB* self);
    /* 027 */ bool (*CheckBound)(BSMultiBoundOBB* self, BSMultiBound* a2);
    /* 028 */ bool (*CheckBound_28)(BSMultiBoundOBB* self, void* a2);
    /* 029 */ bool (*WithinFrustum)(BSMultiBoundOBB* self, void* a2);
    /* 02A */ bool (*CompletelyWithinFrustum)(BSMultiBoundOBB* self, void* a2);
    /* 02B */ void (*GetNiBound)(BSMultiBoundOBB* self, void* a2);
    /* 02C */ bool (*GetWithinPoint)(BSMultiBoundOBB* self, void* pos);
    /* 02D */ void (*SetCenter)(BSMultiBoundOBB* self, void* center);
    /* 02E */ void (*MoveToWorld)(BSMultiBoundOBB* self, void* a2);
};
static_assert(sizeof(BSMultiBoundOBB_vtbl) == 0x178, "BSMultiBoundOBB vtable");

struct BSMultiBoundOBB : public BSMultiBoundAABB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundOBB();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140213c30
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140fcf520
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140fcf630
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fcf670
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fcf680
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140fcf6a0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140fcf6e0
    virtual uint32_t GetType() override;                // slot 025  retail: sub_140fcf830
    virtual bool CheckBound(BSMultiBound* a2) override; // slot 027  retail: sub_140fcfd90
    virtual bool CheckBound_28(void* a2) override;      // slot 028  retail: sub_140fcfb20
    virtual bool WithinFrustum(void* a2) override;      // slot 029  retail: sub_140fd02b0
    virtual bool CompletelyWithinFrustum(void* a2) override; // slot 02A  retail: sub_140fd0410
    virtual SKD_METHOD bool GetWithinPoint(void* a2__p) override; // slot 02C  sub_140fd0510
    virtual void MoveToWorld(void* a2) override;        // slot 02E  retail: sub_140fd0740

    // flat union member was: const BSMultiBoundOBB_vtbl* vtbl;             // classhdr: vtable access

    clib::NiMatrix3 rotation;                 // 40  NiMatrix3
    bool isAxisAligned;                       // 64  // src: GUESS (confidence: high) (LoadBinary stores the axis-aligned test of the rotation; AABB paths use it)
    uint8_t pad65;                            // 65  std::uint8_t
    uint16_t pad66;                           // 66  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMultiBoundOBB* DeletingDtor(unsigned int flags);       // sub_140213af0
    SKD_METHOD BSMultiBoundOBB* Construct();            // sub_140fcf800
    SKD_METHOD void GetVertices(float* corners /* src: GUESS (medium) */); // sub_140fcf840
    SKD_METHOD unsigned CheckBound(float* sphere /* src: GUESS (high) */);           // sub_140fcfb20
    SKD_METHOD long long CheckBound_140fcfd90(BSMultiBound* other /* src: GUESS (medium) */); // sub_140fcfd90
    SKD_METHOD unsigned int WithinFrustum(char* planes /* src: GUESS (medium) */);           // sub_140fd02b0
    SKD_METHOD char CompletelyWithinFrustum_140fd0410(void* frustum /* src: GUESS (medium) */); // sub_140fd0410
    SKD_METHOD unsigned char CopyMembers(BSMultiBoundOBB* dst /* src: GUESS (medium) */, NiCloningProcess* extra /* src: GUESS (low) */); // sub_140fcf5e0
    static __declspec(noinline) BSMultiBoundOBB* CreateObject();  // sub_140fcf780
    SKD_METHOD bool IsRotationAxisAligned();            // sub_140fd0af0
};

static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, _refCount) == 0x08, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, unk0C) == 0x0C, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, cullResult) == 0x10, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad14) == 0x14, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad18) == 0x18, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, center) == 0x1C, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad28) == 0x28, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, size) == 0x2C, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad38) == 0x38, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad3C) == 0x3C, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, rotation) == 0x40, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, isAxisAligned) == 0x64, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad65) == 0x65, "BSMultiBoundOBB layout");
static_assert(offsetof(BSMultiBoundOBB, pad66) == 0x66, "BSMultiBoundOBB layout");
