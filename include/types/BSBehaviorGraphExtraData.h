// BSBehaviorGraphExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BSBehaviorGraphExtraData.cpp;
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
struct BSBehaviorGraphExtraData;

struct BSBehaviorGraphExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBehaviorGraphExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBehaviorGraphExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSBehaviorGraphExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSBehaviorGraphExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBehaviorGraphExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBehaviorGraphExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBehaviorGraphExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBehaviorGraphExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBehaviorGraphExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBehaviorGraphExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBehaviorGraphExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBehaviorGraphExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBehaviorGraphExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBehaviorGraphExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBehaviorGraphExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSBehaviorGraphExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBehaviorGraphExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBehaviorGraphExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBehaviorGraphExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBehaviorGraphExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBehaviorGraphExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBehaviorGraphExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBehaviorGraphExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSBehaviorGraphExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBehaviorGraphExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBehaviorGraphExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBehaviorGraphExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBehaviorGraphExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBehaviorGraphExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBehaviorGraphExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBehaviorGraphExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBehaviorGraphExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBehaviorGraphExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBehaviorGraphExtraData* self);
    /* 022 */ void* (*GetGroup)(BSBehaviorGraphExtraData* self);
    /* 023 */ void (*SetGroup)(BSBehaviorGraphExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBehaviorGraphExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSBehaviorGraphExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSBehaviorGraphExtraData* self);
};
static_assert(sizeof(BSBehaviorGraphExtraData_vtbl) == 0x138, "BSBehaviorGraphExtraData vtable");

struct BSBehaviorGraphExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBehaviorGraphExtraData();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140feb360
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140feb030
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140feb050
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140feb0c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140feb0d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140feb120
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140feb190

    // flat union member was: const BSBehaviorGraphExtraData_vtbl* vtbl;    // classhdr: vtable access

    clib::BSFixedString graphPath;            // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t ctrlBaseSkel[8];                  // 20  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) BSBehaviorGraphExtraData::bCtrlBaseSkel (one byte loaded and saved right after the graph path in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int RegisterStreamables_140feb0d0(NiStream* stream__p); // sub_140feb0d0
    SKD_METHOD void Destruct();                         // sub_140feb230
    SKD_METHOD BSBehaviorGraphExtraData* DeletingDtor(unsigned int flags);       // sub_140feb310
    static SKD_METHOD BSBehaviorGraphExtraData* CreateObject(); // sub_140feb1a0
    static __declspec(noinline) void* Create();                   // sub_140feb280
};

static_assert(sizeof(BSBehaviorGraphExtraData) == 0x28, "BSBehaviorGraphExtraData layout");
static_assert(offsetof(BSBehaviorGraphExtraData, _refCount) == 0x08, "BSBehaviorGraphExtraData layout");
static_assert(offsetof(BSBehaviorGraphExtraData, unk0C) == 0x0C, "BSBehaviorGraphExtraData layout");
static_assert(offsetof(BSBehaviorGraphExtraData, name) == 0x10, "BSBehaviorGraphExtraData layout");
static_assert(offsetof(BSBehaviorGraphExtraData, graphPath) == 0x18, "BSBehaviorGraphExtraData layout");
static_assert(offsetof(BSBehaviorGraphExtraData, ctrlBaseSkel) == 0x20, "BSBehaviorGraphExtraData layout");
