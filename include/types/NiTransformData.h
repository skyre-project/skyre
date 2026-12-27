// NiTransformData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiTransformData/NiTransformData.cpp, src/netimmerse/NiAnimation/NiTransformData/NiTransformData_p2.cpp;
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
struct NiTransformData;

struct NiTransformData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTransformData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTransformData* self);
    /* 002 */ void* (*GetRTTI)(NiTransformData* self);
    /* 003 */ NiNode* (*AsNode)(NiTransformData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTransformData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTransformData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTransformData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTransformData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTransformData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTransformData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTransformData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTransformData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTransformData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTransformData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTransformData* self);
    /* 00F */ void* (*AsNiTriShape)(NiTransformData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTransformData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTransformData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTransformData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTransformData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTransformData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTransformData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTransformData* self);
    /* 017 */ NiObject* (*CreateClone)(NiTransformData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTransformData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTransformData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTransformData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTransformData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTransformData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTransformData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTransformData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTransformData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTransformData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTransformData* self);
    /* 022 */ void* (*GetGroup)(NiTransformData* self);
    /* 023 */ void (*SetGroup)(NiTransformData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTransformData* self);
};
static_assert(sizeof(NiTransformData_vtbl) == 0x128, "NiTransformData vtable");

struct NiTransformData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTransformData();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f714b0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f70500
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f707b0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f707c0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f707d0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f709b0

    // flat union member was: const NiTransformData_vtbl* vtbl;             // classhdr: vtable access

    uint16_t numRotKeys;                      // 10  std::uint16_t  // src: FNV_XBOX_PDB +0x10 (old: unk10)
    uint16_t numPosKeys;                      // 12  std::uint16_t  // src: FNV_XBOX_PDB +0x12 (old: unk12)
    uint16_t numScaleKeys;                    // 14  std::uint16_t  // src: FNV_XBOX_PDB +0x14 (old: unk14)
    unsigned char _pad_16[0x2];
    int32_t rotType;                          // 18  std::int32_t  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    int32_t posType;                          // 1C  std::int32_t  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    int32_t scaleType;                        // 20  std::int32_t  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    uint8_t rotSize;                          // 24  std::uint8_t  // src: GAMEBRYO_SRC +0x24 (old: unk24)
    uint8_t posSize;                          // 25  std::uint8_t  // src: GAMEBRYO_SRC +0x25 (old: unk25)
    uint8_t scaleSize;                        // 26  std::uint8_t  // src: GAMEBRYO_SRC +0x26 (old: unk26)
    unsigned char _pad_27[0x1];
    void* rotKeys;                            // 28  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    void* posKeys;                            // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    void* scaleKeys;                          // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveBinary(void* context /* src: GUESS (low) save context passed through to dispatch */);           // sub_140f707d0
    SKD_METHOD NiTransformData* Construct();            // sub_140f70c10
    SKD_METHOD NiTransformData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f713e0
    SKD_METHOD void** Destruct();                       // sub_140f70c60
    SKD_METHOD unsigned __int64 ReplaceRotAnim(__int64 slotPtr /* src: GUESS (medium) */, unsigned slotWord /* src: GUESS (medium) */, int slotTag /* src: GUESS (medium) */); // sub_140f70d00
    SKD_METHOD unsigned long long ReplacePosAnim(void* payload /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int type /* src: GUESS (medium) */); // sub_140f70df0
    SKD_METHOD long long ReplaceScaleAnim(void* handler /* src: GUESS (low) */, int slot /* src: GUESS (low) */, int key /* src: GUESS (low) */); // sub_140f70ed0
    SKD_METHOD void GetSequenceData(float hi /* src: GUESS (medium) upper key time bound */, float lo /* src: GUESS (medium) lower key time bound */, void* outPtr__p);    // sub_140f710d0
    static SKD_METHOD NiObject* CreateObject();         // sub_140f70b30
    SKD_METHOD unsigned long long GuaranteeKeysAtStartAndEnd(float timeA /* src: GUESS (low) */, float timeB /* src: GUESS (low) */); // sub_140f70fb0
    SKD_METHOD __int64 CleanRotAnim(NiObject* object /* src: GUESS (medium) */, long long unused3 /* src: GUESS (low) */, int flag /* src: GUESS (low) */); // sub_140f712c0
    static SKD_METHOD void* Create();                   // sub_140f71310
    SKD_METHOD void SetPosAnim(void* buf__p, uint32_t len, int32_t idx); // sub_140f70e90
    SKD_METHOD void SetScaleAnim(void* ptr__p, unsigned int count, int index); // sub_140f70f70
};

static_assert(sizeof(NiTransformData) == 0x40, "NiTransformData layout");
static_assert(offsetof(NiTransformData, _refCount) == 0x08, "NiTransformData layout");
static_assert(offsetof(NiTransformData, unk0C) == 0x0C, "NiTransformData layout");
static_assert(offsetof(NiTransformData, numRotKeys) == 0x10, "NiTransformData layout");
static_assert(offsetof(NiTransformData, numPosKeys) == 0x12, "NiTransformData layout");
static_assert(offsetof(NiTransformData, numScaleKeys) == 0x14, "NiTransformData layout");
static_assert(offsetof(NiTransformData, rotType) == 0x18, "NiTransformData layout");
static_assert(offsetof(NiTransformData, posType) == 0x1C, "NiTransformData layout");
static_assert(offsetof(NiTransformData, scaleType) == 0x20, "NiTransformData layout");
static_assert(offsetof(NiTransformData, rotSize) == 0x24, "NiTransformData layout");
static_assert(offsetof(NiTransformData, posSize) == 0x25, "NiTransformData layout");
static_assert(offsetof(NiTransformData, scaleSize) == 0x26, "NiTransformData layout");
static_assert(offsetof(NiTransformData, rotKeys) == 0x28, "NiTransformData layout");
static_assert(offsetof(NiTransformData, posKeys) == 0x30, "NiTransformData layout");
static_assert(offsetof(NiTransformData, scaleKeys) == 0x38, "NiTransformData layout");
