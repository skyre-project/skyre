// NiColorExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiColorExtraData/NiColorExtraData.cpp, src/netimmerse/NiMain/NiColorExtraData/NiColorExtraData_p2.cpp;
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
struct NiColorExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiColorExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiColorExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiColorExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiColorExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiColorExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiColorExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiColorExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiColorExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiColorExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiColorExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiColorExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiColorExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiColorExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiColorExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiColorExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiColorExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiColorExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiColorExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiColorExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiColorExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiColorExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiColorExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiColorExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiColorExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiColorExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiColorExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiColorExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiColorExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiColorExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiColorExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiColorExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiColorExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiColorExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiColorExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiColorExtraData* self);
    /* 022 */ void* (*GetGroup)(NiColorExtraData* self);
    /* 023 */ void (*SetGroup)(NiColorExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiColorExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiColorExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiColorExtraData* self);
};
static_assert(sizeof(NiColorExtraData_vtbl) == 0x138, "NiColorExtraData vtable");

struct NiColorExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiColorExtraData();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f10d90
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140f108f0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f10a10
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f10a50
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f10a60
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f10a70
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f10ab0

    // flat union member was: const NiColorExtraData_vtbl* vtbl;            // classhdr: vtable access

    int32_t colorAR;                          // 18  std::int32_t  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    float colorAG;                            // 1C  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    uint64_t colorAB;                         // 20  std::uint64_t  // src: GUESS (confidence: medium) (constructor stores the blue component in it, with alpha beside it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiColorExtraData* Construct_140f10bb0(const void* src); // sub_140f10bb0
    SKD_METHOD NiColorExtraData* Construct_140f10bf0(unsigned long long* rgb /* src: GUESS (medium) */); // sub_140f10bf0
    SKD_METHOD NiColorExtraData* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f10d50
    SKD_METHOD void* CopyMembers(NiColorExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f109e0
    SKD_METHOD bool IsEqual_140f10ab0(const float* other /* src: GUESS (medium) */); // sub_140f10ab0
    static SKD_METHOD NiColorExtraData* CreateObject_140f10af0(); // sub_140f10af0
};

static_assert(sizeof(NiColorExtraData) == 0x28, "NiColorExtraData layout");
static_assert(offsetof(NiColorExtraData, _refCount) == 0x08, "NiColorExtraData layout");
static_assert(offsetof(NiColorExtraData, unk0C) == 0x0C, "NiColorExtraData layout");
static_assert(offsetof(NiColorExtraData, name) == 0x10, "NiColorExtraData layout");
static_assert(offsetof(NiColorExtraData, colorAR) == 0x18, "NiColorExtraData layout");
static_assert(offsetof(NiColorExtraData, colorAG) == 0x1C, "NiColorExtraData layout");
static_assert(offsetof(NiColorExtraData, colorAB) == 0x20, "NiColorExtraData layout");
