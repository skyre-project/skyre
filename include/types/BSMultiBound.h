// BSMultiBound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBound/BSMultiBound.cpp, src/game/misc/BSMultiBound/BSMultiBound_p2.cpp;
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
struct BSMultiBoundNode;
struct BSMultiBoundShape;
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
struct BSMultiBound;

struct BSMultiBound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBound* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBound* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBound* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBound* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBound* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBound* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBound* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBound* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBound* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBound* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBound* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBound* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBound* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBound* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBound* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBound* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBound* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBound* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBound* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBound* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBound* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBound* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBound* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBound* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBound* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBound* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBound* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBound* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBound* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBound* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBound* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBound* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBound* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBound* self);
    /* 022 */ void* (*GetGroup)(BSMultiBound* self);
    /* 023 */ void (*SetGroup)(BSMultiBound* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBound* self);
    /* 025 */ bool (*QWithinPoint)(BSMultiBound* self, void* pos);
    /* 026 */ void* SetCenter;  // src: LE_MAP
};
static_assert(sizeof(BSMultiBound_vtbl) == 0x138, "BSMultiBound vtable");

struct NiObjectNET;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSMultiBound : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBound();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fcdb00
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_140fcd550
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140fcd6b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fcd6e0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fcd740
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140fcd790
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140fcd7d0
    virtual bool QWithinPoint(void* pos);               // slot 025
    virtual void SetCenter();                           // slot 026  signature unknown

    // flat union member was: const BSMultiBound_vtbl* vtbl;                // classhdr: vtable access

    uint32_t boundFrameCount;                 // 10  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t pad14;                           // 14  std::uint32_t
    BSMultiBoundShape* data;                  // 18  NiPointer<BSMultiBoundShape>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LinkObject_140fcd6e0(NiStream* stream); // sub_140fcd6e0
    SKD_METHOD unsigned int IsEqual_140fcd7d0(NiObject* object); // sub_140fcd7d0
    SKD_METHOD BSMultiBound* Construct();               // sub_140fcd890
    SKD_METHOD BSMultiBound* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140fcda50
    SKD_METHOD void Destruct();                         // sub_140fcd900
    SKD_METHOD long long CopyMembers(NiObjectNET* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140fcd630
    static __declspec(noinline) BSMultiBound* CreateObject();     // sub_140fcd820
    SKD_METHOD char QWithinPoint_140fcd990(void* pos__p); // sub_140fcd990
    static SKD_METHOD void* RTTI_Init();                // sub_1400e7f80
    static __declspec(noinline) void* Create();                   // sub_140fcd9c0
};

static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound layout");
static_assert(offsetof(BSMultiBound, _refCount) == 0x08, "BSMultiBound layout");
static_assert(offsetof(BSMultiBound, unk0C) == 0x0C, "BSMultiBound layout");
static_assert(offsetof(BSMultiBound, boundFrameCount) == 0x10, "BSMultiBound layout");
static_assert(offsetof(BSMultiBound, pad14) == 0x14, "BSMultiBound layout");
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound layout");
