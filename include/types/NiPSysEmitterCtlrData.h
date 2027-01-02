// NiPSysEmitterCtlrData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterCtlrData/NiPSysEmitterCtlrData.cpp, src/netimmerse/NiParticle/NiPSysEmitterCtlrData/NiPSysEmitterCtlrData_p2.cpp;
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

struct NiBoolKey;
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
struct NiPSysEmitterCtlrData;

struct NiPSysEmitterCtlrData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterCtlrData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterCtlrData* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterCtlrData* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterCtlrData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterCtlrData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterCtlrData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterCtlrData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterCtlrData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterCtlrData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterCtlrData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterCtlrData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterCtlrData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterCtlrData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterCtlrData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterCtlrData* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterCtlrData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterCtlrData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterCtlrData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterCtlrData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterCtlrData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterCtlrData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterCtlrData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterCtlrData* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterCtlrData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterCtlrData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterCtlrData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterCtlrData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterCtlrData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterCtlrData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterCtlrData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterCtlrData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterCtlrData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterCtlrData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterCtlrData* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterCtlrData* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterCtlrData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterCtlrData* self);
};
static_assert(sizeof(NiPSysEmitterCtlrData_vtbl) == 0x128, "NiPSysEmitterCtlrData vtable");

struct NiPSysEmitterCtlrData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterCtlrData();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fadbd0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140fad330
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fad5c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fad5d0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fad5e0
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  sub_140fad740

    // flat union member was: const NiPSysEmitterCtlrData_vtbl* vtbl;       // classhdr: vtable access

    uint32_t numBirthRateKeys;                // 10  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];
    NiFloatKey* pkBirthRateKeys;              // 18  // src: FNV_XBOX_PDB
    int32_t birthRateKeyType;                 // 20  std::int32_t  // src: FNV_XBOX_PDB
    uint8_t birthRateSize;                    // 24  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_25[0x3];
    uint32_t numEmitterActiveKeys;            // 28  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_2C[0x4];
    NiBoolKey* pkEmitterActiveKeys;           // 30  NiBoolKey*  // src: FNV_XBOX_PDB  // type src: FO4_PDB
    int32_t emitterActiveKeyType;             // 38  std::int32_t  // src: FNV_XBOX_PDB
    uint8_t emitterActiveSize;                // 3C  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_3D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140fad5e0(char* stream__p /* src: GUESS (medium) */); // sub_140fad5e0
    SKD_METHOD NiPSysEmitterCtlrData* Construct();           // sub_140fada10
    __declspec(noinline) NiPSysEmitterCtlrData* DeletingDtor(unsigned int flags);       // sub_140fadb30
    __declspec(noinline) void** Destruct();                       // sub_140fad900
    SKD_METHOD __int64 GuaranteeKeysAtStartAndEnd(float deltaTime /* src: GUESS (low) */, float ageScale /* src: GUESS (low) */); // sub_140fad970
    static __declspec(noinline) int* CreateObject();              // sub_140fad830
    static __declspec(noinline) int* Create();                    // sub_140fada60
};

static_assert(sizeof(NiPSysEmitterCtlrData) == 0x40, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, _refCount) == 0x08, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, unk0C) == 0x0C, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, numBirthRateKeys) == 0x10, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, pkBirthRateKeys) == 0x18, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, birthRateKeyType) == 0x20, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, birthRateSize) == 0x24, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, numEmitterActiveKeys) == 0x28, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, pkEmitterActiveKeys) == 0x30, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, emitterActiveKeyType) == 0x38, "NiPSysEmitterCtlrData layout");
static_assert(offsetof(NiPSysEmitterCtlrData, emitterActiveSize) == 0x3C, "NiPSysEmitterCtlrData layout");
