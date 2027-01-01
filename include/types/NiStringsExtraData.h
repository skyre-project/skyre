// NiStringsExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiStringsExtraData/NiStringsExtraData.cpp, src/netimmerse/NiMain/NiStringsExtraData/NiStringsExtraData_p2.cpp;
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
struct NiStringsExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiStringsExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiStringsExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiStringsExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiStringsExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiStringsExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiStringsExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiStringsExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiStringsExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiStringsExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiStringsExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiStringsExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiStringsExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiStringsExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiStringsExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiStringsExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiStringsExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiStringsExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiStringsExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiStringsExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiStringsExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiStringsExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiStringsExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiStringsExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiStringsExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiStringsExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiStringsExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiStringsExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiStringsExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiStringsExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiStringsExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiStringsExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiStringsExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiStringsExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiStringsExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiStringsExtraData* self);
    /* 022 */ void* (*GetGroup)(NiStringsExtraData* self);
    /* 023 */ void (*SetGroup)(NiStringsExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiStringsExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiStringsExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiStringsExtraData* self);
};
static_assert(sizeof(NiStringsExtraData_vtbl) == 0x138, "NiStringsExtraData vtable");

struct NiStringsExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiStringsExtraData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140eeeec0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140eee4f0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140eee790
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140eee850
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140eee860
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140eee870
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140eee910

    // flat union member was: const NiStringsExtraData_vtbl* vtbl;          // classhdr: vtable access

    uint32_t size;                            // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t
    void* value;                              // 20  char**

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary_140eee790(NiStream* stream); // sub_140eee790
    __declspec(noinline) NiStringsExtraData* Construct(unsigned int count /* src: GUESS (high) */, void* strings /* src: GUESS (high) */);           // sub_140eeea80
    SKD_METHOD NiStringsExtraData* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_140eeee30
    SKD_METHOD void CopyMembers(NiStringsExtraData* dst /* src: GUESS (medium) */, NiCloningProcess* cloning /* src: GUESS (low) */); // sub_140eee690
    SKD_METHOD int SetArray(unsigned int count /* src: GUESS (medium) */, char* sourceStrings /* src: GUESS (medium) */);   // sub_140eeeb80
    SKD_METHOD bool SetValue(unsigned int index /* src: GUESS (high) */, const char* val /* src: GUESS (high) */); // sub_140eeec80
    static __declspec(noinline) void* CreateObject_140eee9c0();   // sub_140eee9c0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5070
    static __declspec(noinline) NiStringsExtraData* Create();     // sub_140eeed70
};

static_assert(sizeof(NiStringsExtraData) == 0x28, "NiStringsExtraData layout");
static_assert(offsetof(NiStringsExtraData, _refCount) == 0x08, "NiStringsExtraData layout");
static_assert(offsetof(NiStringsExtraData, unk0C) == 0x0C, "NiStringsExtraData layout");
static_assert(offsetof(NiStringsExtraData, name) == 0x10, "NiStringsExtraData layout");
static_assert(offsetof(NiStringsExtraData, size) == 0x18, "NiStringsExtraData layout");
static_assert(offsetof(NiStringsExtraData, pad1C) == 0x1C, "NiStringsExtraData layout");
static_assert(offsetof(NiStringsExtraData, value) == 0x20, "NiStringsExtraData layout");
