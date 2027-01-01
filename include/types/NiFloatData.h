// NiFloatData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatData.cpp, src/netimmerse/NiAnimation/NiFloatData_p2.cpp;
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
struct NiFloatKey;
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
struct NiFloatData;

struct NiFloatData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatData* self);
    /* 002 */ void* (*GetRTTI)(NiFloatData* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatData* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatData* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatData* self);
    /* 022 */ void* (*GetGroup)(NiFloatData* self);
    /* 023 */ void (*SetGroup)(NiFloatData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatData* self);
};
static_assert(sizeof(NiFloatData_vtbl) == 0x128, "NiFloatData vtable");

struct NiFloatData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatData();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402a8e60
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f60960
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f60a60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f60a70
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f60a80
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f60b40

    // flat union member was: const NiFloatData_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t numKeys;                         // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t
    NiFloatKey* keys;                         // 18
    uint32_t type;                            // 20  KeyType
    uint8_t keySize;                          // 24  std::uint8_t
    uint8_t pad25;                            // 25  std::uint8_t
    uint16_t pad26;                           // 26  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiFloatData* Construct();                // sub_1402a8ab0
    SKD_METHOD NiFloatData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402a8db0
    SKD_METHOD void SaveBinary_140f60a80(NiStream& stream); // sub_140f60a80
    __declspec(noinline) void Destruct();                         // sub_140f60ca0
    SKD_METHOD void ReplaceAnim(NiFloatKey* pkKeys /* name src: FO4_PDB */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */); // sub_140f60d00
    static __declspec(noinline) NiFloatData* CreateObject();      // sub_140f60be0
    SKD_METHOD void SetAnim(void* a2__p, unsigned int elementCount /* src: GUESS (medium) */, int keySizeIndex /* src: GUESS (medium) */); // sub_140f60d90
    SKD_METHOD long long GuaranteeKeysAtStartAndEnd(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */); // sub_140f60df0
    SKD_METHOD __int64 GetSequenceData(float startTime /* src: GUESS (low) */, float endTime /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */); // sub_140f60e40
    static SKD_METHOD void* Create();                   // sub_140f60fa0
};

static_assert(sizeof(NiFloatData) == 0x28, "NiFloatData layout");
static_assert(offsetof(NiFloatData, _refCount) == 0x08, "NiFloatData layout");
static_assert(offsetof(NiFloatData, unk0C) == 0x0C, "NiFloatData layout");
static_assert(offsetof(NiFloatData, numKeys) == 0x10, "NiFloatData layout");
static_assert(offsetof(NiFloatData, pad14) == 0x14, "NiFloatData layout");
static_assert(offsetof(NiFloatData, keys) == 0x18, "NiFloatData layout");
static_assert(offsetof(NiFloatData, type) == 0x20, "NiFloatData layout");
static_assert(offsetof(NiFloatData, keySize) == 0x24, "NiFloatData layout");
static_assert(offsetof(NiFloatData, pad25) == 0x25, "NiFloatData layout");
static_assert(offsetof(NiFloatData, pad26) == 0x26, "NiFloatData layout");
