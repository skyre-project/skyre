// BSBodyMorphOffsetsExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBodyMorphOffsetsExtraData/BSBodyMorphOffsetsExtraData.cpp;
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
struct BSBodyMorphOffsetsExtraData;

struct Opaque_140feac00_data;  // classhdr: method type
struct BSBodyMorphOffsetsExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBodyMorphOffsetsExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBodyMorphOffsetsExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSBodyMorphOffsetsExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSBodyMorphOffsetsExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBodyMorphOffsetsExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBodyMorphOffsetsExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBodyMorphOffsetsExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBodyMorphOffsetsExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBodyMorphOffsetsExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBodyMorphOffsetsExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBodyMorphOffsetsExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBodyMorphOffsetsExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBodyMorphOffsetsExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBodyMorphOffsetsExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBodyMorphOffsetsExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSBodyMorphOffsetsExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBodyMorphOffsetsExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBodyMorphOffsetsExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBodyMorphOffsetsExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBodyMorphOffsetsExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBodyMorphOffsetsExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBodyMorphOffsetsExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBodyMorphOffsetsExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSBodyMorphOffsetsExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBodyMorphOffsetsExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBodyMorphOffsetsExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBodyMorphOffsetsExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBodyMorphOffsetsExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBodyMorphOffsetsExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBodyMorphOffsetsExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBodyMorphOffsetsExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBodyMorphOffsetsExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBodyMorphOffsetsExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBodyMorphOffsetsExtraData* self);
    /* 022 */ void* (*GetGroup)(BSBodyMorphOffsetsExtraData* self);
    /* 023 */ void (*SetGroup)(BSBodyMorphOffsetsExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBodyMorphOffsetsExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSBodyMorphOffsetsExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSBodyMorphOffsetsExtraData* self);
};
static_assert(sizeof(BSBodyMorphOffsetsExtraData_vtbl) == 0x138, "BSBodyMorphOffsetsExtraData vtable");

struct BSBodyMorphOffsetsExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBodyMorphOffsetsExtraData();      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140feaf50
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140fea960
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140feaa60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140feaa70
    virtual SKD_METHOD void SaveBinary(NiStream* context /* src: GUESS (low) */) override; // slot 01B  sub_140feaa80
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140feab20
    virtual bool IsCloneable() override;                // slot 026  retail: sub_140feabf0

    // flat union member was: const BSBodyMorphOffsetsExtraData_vtbl* vtbl; // classhdr: vtable access

    uint32_t morphOffsetCount;                // 18  std::uint32_t  // src: GUESS (confidence: high) (read first and multiplied by 6 to size the offset buffer)
    unsigned char _pad_1C[0x4];
    void* morphOffsets;                       // 20  // src: GUESS (confidence: high) (buffer of 6 bytes per entry, read from and written to the stream)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary_140fea960(NiStream* stream /* src: GUESS (medium) */); // sub_140fea960
    SKD_METHOD BSBodyMorphOffsetsExtraData* Construct(unsigned int flag /* src: GUESS (high) */, Opaque_140feac00_data* data /* src: GUESS (medium) */);           // sub_140feac00
    SKD_METHOD void Destruct();                         // sub_140feac50
    __declspec(noinline) BSBodyMorphOffsetsExtraData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140feaeb0
    static __declspec(noinline) BSBodyMorphOffsetsExtraData* Allocate(); // sub_140feab30
    static __declspec(noinline) BSBodyMorphOffsetsExtraData* Create(); // sub_140feace0
};

static_assert(sizeof(BSBodyMorphOffsetsExtraData) == 0x28, "BSBodyMorphOffsetsExtraData layout");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, _refCount) == 0x08, "BSBodyMorphOffsetsExtraData layout");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, unk0C) == 0x0C, "BSBodyMorphOffsetsExtraData layout");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, name) == 0x10, "BSBodyMorphOffsetsExtraData layout");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, morphOffsetCount) == 0x18, "BSBodyMorphOffsetsExtraData layout");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, morphOffsets) == 0x20, "BSBodyMorphOffsetsExtraData layout");
