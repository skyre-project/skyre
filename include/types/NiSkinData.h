// NiSkinData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSkinData.cpp;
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
struct BSSegmentedTriShape;
struct BSTriShape;
struct BoneData;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiSkinPartition;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiSkinData;

struct NiSkinData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSkinData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSkinData* self);
    /* 002 */ void* (*GetRTTI)(NiSkinData* self);
    /* 003 */ NiNode* (*AsNode)(NiSkinData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSkinData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSkinData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSkinData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSkinData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSkinData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSkinData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSkinData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSkinData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSkinData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSkinData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSkinData* self);
    /* 00F */ void* (*AsNiTriShape)(NiSkinData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSkinData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSkinData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSkinData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSkinData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSkinData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSkinData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSkinData* self);
    /* 017 */ NiObject* (*CreateClone)(NiSkinData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSkinData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSkinData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSkinData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSkinData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSkinData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSkinData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSkinData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSkinData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSkinData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSkinData* self);
    /* 022 */ void* (*GetGroup)(NiSkinData* self);
    /* 023 */ void (*SetGroup)(NiSkinData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSkinData* self);
};
static_assert(sizeof(NiSkinData_vtbl) == 0x128, "NiSkinData vtable");

struct NiSkinData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSkinData();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f0ed00
    virtual SKD_METHOD void LoadBinary(NiStream* strm /* src: GUESS (high) */) override; // slot 018  sub_140f0d710
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f0db50
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f0db60
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f0db80
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f0dd70

    // flat union member was: const NiSkinData_vtbl* vtbl;                  // classhdr: vtable access

    NiSkinPartition* skinPartition;           // 10  NiPointer<NiSkinPartition>
    clib::NiTransform rootParentToSkin;       // 18  NiTransform
    unsigned char _pad_4C[0x4];
    BoneData* boneData;                       // 50
    uint32_t bones;                           // 58  std::uint32_t
    uint32_t pad5C;                           // 5C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveBinary_140f0db80(NiStream* stream); // sub_140f0db80
    SKD_METHOD NiSkinData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f0ebc0
    SKD_METHOD void** Destruct_140f0e240();             // sub_140f0e240
    __declspec(noinline) void FreeBoneVertData();                 // sub_140f0e720
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5540
    static __declspec(noinline) void* Create();                   // sub_140f0dea0
    static SKD_METHOD NiSkinData* Create_140f0eab0();   // sub_140f0eab0
    SKD_METHOD void SortAndMergeBoneData();             // sub_140f0e540
};

static_assert(sizeof(NiSkinData) == 0x60, "NiSkinData layout");
static_assert(offsetof(NiSkinData, _refCount) == 0x08, "NiSkinData layout");
static_assert(offsetof(NiSkinData, unk0C) == 0x0C, "NiSkinData layout");
static_assert(offsetof(NiSkinData, skinPartition) == 0x10, "NiSkinData layout");
static_assert(offsetof(NiSkinData, rootParentToSkin) == 0x18, "NiSkinData layout");
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData layout");
static_assert(offsetof(NiSkinData, bones) == 0x58, "NiSkinData layout");
static_assert(offsetof(NiSkinData, pad5C) == 0x5C, "NiSkinData layout");
