// NiBSplineBasisData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineBasisData/NiBSplineBasisData.cpp;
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
struct NiBSplineBasisData;

struct NiBSplineBasisData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineBasisData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineBasisData* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineBasisData* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineBasisData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineBasisData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineBasisData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineBasisData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineBasisData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineBasisData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineBasisData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineBasisData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineBasisData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineBasisData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineBasisData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineBasisData* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineBasisData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineBasisData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineBasisData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineBasisData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineBasisData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineBasisData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineBasisData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineBasisData* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineBasisData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineBasisData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineBasisData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineBasisData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineBasisData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineBasisData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineBasisData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineBasisData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineBasisData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineBasisData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineBasisData* self);
    /* 022 */ void* (*GetGroup)(NiBSplineBasisData* self);
    /* 023 */ void (*SetGroup)(NiBSplineBasisData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineBasisData* self);
};
static_assert(sizeof(NiBSplineBasisData_vtbl) == 0x128, "NiBSplineBasisData vtable");

struct NiAVObject;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiBSplineBasisData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineBasisData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f76b30
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140f76860
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f76670
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f766d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f766e0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f766f0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f76750

    // flat union member was: const NiBSplineBasisData_vtbl* vtbl;          // classhdr: vtable access

    int32_t basisDegree3Quantity;             // 10  std::int32_t  // src: FO4_PDB (confidence: high) NiBSplineBasisData::m_kBasisDegree3.m_iQuantity (IsEqual compares it and LoadBinary reads it, as in Fallout 4)
    unsigned char _pad_14[0x10];
    uint32_t basisDegree3LastTime;            // 24  std::uint32_t  // src: FO4_PDB (confidence: high) NiBSplineBasisData::m_kBasisDegree3.m_fLastTime (constructor sets it to -1.0 in both games)
    uint32_t basisDegree3Min;                 // 28  std::uint32_t  // src: FO4_PDB (confidence: high) NiBSplineBasisData::m_kBasisDegree3.m_iMin (constructor zeroes it, between the last time and the maximum)
    uint32_t basisDegree3Max;                 // 2C  std::uint32_t  // src: FO4_PDB (confidence: high) NiBSplineBasisData::m_kBasisDegree3.m_iMax (constructor sets it to 3 in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140f76670(void* owner__p /* src: GUESS (low) */); // sub_140f76670
    SKD_METHOD NiBSplineBasisData* Construct();           // sub_140f769a0
    SKD_METHOD NiBSplineBasisData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f76af0
    static SKD_METHOD void* CreateObject();             // sub_140f76790
    static SKD_METHOD void* Create();                   // sub_140f76a30
    SKD_METHOD long long CopyMembers(NiAVObject* dst /* src: GUESS (medium) */, NiCloningProcess* context /* src: GUESS (low) */); // sub_140f76960
    SKD_METHOD char* GetDegree3Basis();                 // sub_140f76a20
};

static_assert(sizeof(NiBSplineBasisData) == 0x30, "NiBSplineBasisData layout");
static_assert(offsetof(NiBSplineBasisData, _refCount) == 0x08, "NiBSplineBasisData layout");
static_assert(offsetof(NiBSplineBasisData, unk0C) == 0x0C, "NiBSplineBasisData layout");
static_assert(offsetof(NiBSplineBasisData, basisDegree3Quantity) == 0x10, "NiBSplineBasisData layout");
static_assert(offsetof(NiBSplineBasisData, basisDegree3LastTime) == 0x24, "NiBSplineBasisData layout");
static_assert(offsetof(NiBSplineBasisData, basisDegree3Min) == 0x28, "NiBSplineBasisData layout");
static_assert(offsetof(NiBSplineBasisData, basisDegree3Max) == 0x2C, "NiBSplineBasisData layout");
