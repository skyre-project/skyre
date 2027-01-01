// NiColorData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiColorData.cpp, src/netimmerse/NiAnimation/NiColorData_p2.cpp;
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
struct NiColorKey;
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
struct NiColorData;

struct NiColorData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiColorData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiColorData* self);
    /* 002 */ void* (*GetRTTI)(NiColorData* self);
    /* 003 */ NiNode* (*AsNode)(NiColorData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiColorData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiColorData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiColorData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiColorData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiColorData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiColorData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiColorData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiColorData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiColorData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiColorData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiColorData* self);
    /* 00F */ void* (*AsNiTriShape)(NiColorData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiColorData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiColorData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiColorData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiColorData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiColorData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiColorData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiColorData* self);
    /* 017 */ NiObject* (*CreateClone)(NiColorData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiColorData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiColorData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiColorData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiColorData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiColorData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiColorData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiColorData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiColorData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiColorData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiColorData* self);
    /* 022 */ void* (*GetGroup)(NiColorData* self);
    /* 023 */ void (*SetGroup)(NiColorData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiColorData* self);
};
static_assert(sizeof(NiColorData_vtbl) == 0x128, "NiColorData vtable");

struct NiColorData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiColorData();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402a8e50
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f61c00
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f61cc0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f61cd0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f61ce0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f61da0

    // flat union member was: const NiColorData_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t numKeys;                         // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t
    NiColorKey* keys;                         // 18
    uint32_t type;                            // 20  KeyType
    uint8_t keySize;                          // 24  std::uint8_t
    uint8_t pad25;                            // 25  std::uint8_t
    uint16_t pad26;                           // 26  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiColorData* Construct();                // sub_1402a8a80
    SKD_METHOD NiColorData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402a8d70
    __declspec(noinline) void SaveBinary_140f61ce0(NiStream* stream /* src: COMMONLIB (vtable slot 0x1b parameter name) */); // sub_140f61ce0
    SKD_METHOD long long ReplaceAnim(void* pkKeys /* name src: FO4_PDB */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */); // sub_140f61f60
    SKD_METHOD void** Destruct();                       // sub_140f61f00
    static __declspec(noinline) void* CreateObject();             // sub_140f61e40
    SKD_METHOD void SetAnim(void* data__p, uint32_t count, int32_t type); // sub_140f61ff0
    SKD_METHOD long long GuaranteeKeysAtStartAndEnd(float startTime /* src: GUESS (low) */, float endTime /* src: GUESS (low) */); // sub_140f62040
    SKD_METHOD void GetSequenceData(float hi /* src: GUESS (medium) */, float lo /* src: GUESS (medium) */, void* out__p); // sub_140f62090
    static __declspec(noinline) NiColorData* Create();            // sub_140f621f0
};

static_assert(sizeof(NiColorData) == 0x28, "NiColorData layout");
static_assert(offsetof(NiColorData, _refCount) == 0x08, "NiColorData layout");
static_assert(offsetof(NiColorData, unk0C) == 0x0C, "NiColorData layout");
static_assert(offsetof(NiColorData, numKeys) == 0x10, "NiColorData layout");
static_assert(offsetof(NiColorData, pad14) == 0x14, "NiColorData layout");
static_assert(offsetof(NiColorData, keys) == 0x18, "NiColorData layout");
static_assert(offsetof(NiColorData, type) == 0x20, "NiColorData layout");
static_assert(offsetof(NiColorData, keySize) == 0x24, "NiColorData layout");
static_assert(offsetof(NiColorData, pad25) == 0x25, "NiColorData layout");
static_assert(offsetof(NiColorData, pad26) == 0x26, "NiColorData layout");
