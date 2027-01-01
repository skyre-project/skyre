// BSBound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBound/BSBound.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct BSBound;

struct BSBound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBound* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBound* self);
    /* 002 */ void* (*GetRTTI)(BSBound* self);
    /* 003 */ NiNode* (*AsNode)(BSBound* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBound* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBound* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBound* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBound* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBound* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBound* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBound* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBound* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBound* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBound* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBound* self);
    /* 00F */ void* (*AsNiTriShape)(BSBound* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBound* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBound* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBound* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBound* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBound* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBound* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBound* self);
    /* 017 */ NiObject* (*CreateClone)(BSBound* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBound* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBound* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBound* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBound* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBound* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBound* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBound* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBound* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBound* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBound* self);
    /* 022 */ void* (*GetGroup)(BSBound* self);
    /* 023 */ void (*SetGroup)(BSBound* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBound* self);
    /* 025 */ bool (*IsStreamable)(BSBound* self);
    /* 026 */ bool (*IsCloneable)(BSBound* self);
};
static_assert(sizeof(BSBound_vtbl) == 0x138, "BSBound vtable");

struct BSBound : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBound();                          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff1b90
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140ff1760
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140ff17c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ff1800
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140ff1810
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140ff1830
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140ff1870

    // flat union member was: const BSBound_vtbl* vtbl;                     // classhdr: vtable access

    clib::NiPoint3 center;                    // 18  NiPoint3
    clib::NiPoint3 extents;                   // 24  NiPoint3

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSBound* DeletingDtor(unsigned int flags);       // sub_140ff1b50
    SKD_METHOD BSBound* Construct();                    // sub_141068bf0
    SKD_METHOD unsigned long long CopyMembers(int* pDest /* name src: FO4_PDB */, ptrdiff_t arCloneData /* name src: FO4_PDB */); // sub_140ff1770
    static __declspec(noinline) BSBound* Create();                // sub_140ff1900
    static __declspec(noinline) void* Create_140ff1a70();         // sub_140ff1a70
};

static_assert(sizeof(BSBound) == 0x30, "BSBound layout");
static_assert(offsetof(BSBound, _refCount) == 0x08, "BSBound layout");
static_assert(offsetof(BSBound, unk0C) == 0x0C, "BSBound layout");
static_assert(offsetof(BSBound, name) == 0x10, "BSBound layout");
static_assert(offsetof(BSBound, center) == 0x18, "BSBound layout");
static_assert(offsetof(BSBound, extents) == 0x24, "BSBound layout");
