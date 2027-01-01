// NiFloatsExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiFloatsExtraData/NiFloatsExtraData.cpp, src/netimmerse/NiMain/NiFloatsExtraData/NiFloatsExtraData_p2.cpp;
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
struct NiFloatsExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiFloatsExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatsExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatsExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiFloatsExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatsExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatsExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatsExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatsExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatsExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatsExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatsExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatsExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatsExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatsExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatsExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatsExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatsExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatsExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatsExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatsExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatsExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatsExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatsExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatsExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatsExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatsExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatsExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatsExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatsExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatsExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatsExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatsExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatsExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatsExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatsExtraData* self);
    /* 022 */ void* (*GetGroup)(NiFloatsExtraData* self);
    /* 023 */ void (*SetGroup)(NiFloatsExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatsExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiFloatsExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiFloatsExtraData* self);
};
static_assert(sizeof(NiFloatsExtraData_vtbl) == 0x138, "NiFloatsExtraData vtable");

struct NiFloatsExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatsExtraData();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f119b0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f11170
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f11340
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f11400
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f11410
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f11420
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f114c0

    // flat union member was: const NiFloatsExtraData_vtbl* vtbl;           // classhdr: vtable access

    uint32_t size;                            // 18  std::uint32_t
    uint32_t pad;                             // 1C  std::uint32_t
    void* value;                              // 20  float*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long LoadBinary_140f11340(NiStream* kStream /* name src: FO4_PDB */); // sub_140f11340
    SKD_METHOD NiFloatsExtraData* Construct(unsigned int count /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */);           // sub_140f115e0
    SKD_METHOD NiFloatsExtraData* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) noexcept;       // sub_140f11950
    SKD_METHOD long long CopyMembers(NiFloatsExtraData* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */); // sub_140f112b0
    SKD_METHOD void SetArray(unsigned int count /* src: GUESS (medium) */, const float* src /* src: GUESS (medium) */); // sub_140f11720
    SKD_METHOD bool IsEqual_140f114c0(void* a2__p);     // sub_140f114c0
    static __declspec(noinline) NiFloatsExtraData* CreateObject_140f11520() throw(...); // sub_140f11520
    static __declspec(noinline) NiFloatsExtraData* Create_140f11890(); // sub_140f11890
    SKD_METHOD bool SetValue(uint32_t index, float value); // sub_140f11850
    SKD_METHOD float GetValue(unsigned int index);      // sub_140f11870
};

static_assert(sizeof(NiFloatsExtraData) == 0x28, "NiFloatsExtraData layout");
static_assert(offsetof(NiFloatsExtraData, _refCount) == 0x08, "NiFloatsExtraData layout");
static_assert(offsetof(NiFloatsExtraData, unk0C) == 0x0C, "NiFloatsExtraData layout");
static_assert(offsetof(NiFloatsExtraData, name) == 0x10, "NiFloatsExtraData layout");
static_assert(offsetof(NiFloatsExtraData, size) == 0x18, "NiFloatsExtraData layout");
static_assert(offsetof(NiFloatsExtraData, pad) == 0x1C, "NiFloatsExtraData layout");
static_assert(offsetof(NiFloatsExtraData, value) == 0x20, "NiFloatsExtraData layout");
