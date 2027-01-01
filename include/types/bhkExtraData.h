// bhkExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkExtraData/bhkExtraData.cpp, src/shared/havok/bhkExtraData/bhkExtraData_p2.cpp;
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
struct bhkExtraData;

struct NiExtraData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct bhkExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkExtraData* self);
    /* 002 */ void* (*GetRTTI)(bhkExtraData* self);
    /* 003 */ NiNode* (*AsNode)(bhkExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(bhkExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(bhkExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkExtraData* self);
    /* 022 */ void* (*GetGroup)(bhkExtraData* self);
    /* 023 */ void (*SetGroup)(bhkExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkExtraData* self);
    /* 025 */ bool (*IsStreamable)(bhkExtraData* self);
    /* 026 */ bool (*IsCloneable)(bhkExtraData* self);
};
static_assert(sizeof(bhkExtraData_vtbl) == 0x138, "bhkExtraData vtable");

struct bhkExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkExtraData();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c25e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410c1920
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_1410c1be0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410c1c10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410c1d20
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410c1db0
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_1410c1ff0

    // flat union member was: const bhkExtraData_vtbl* vtbl;                // classhdr: vtable access

    clib::BSTArray<void> objects;             // 18  BSTArray<void>  // src: GUESS (confidence: medium) (Refcounted NiObjects added by AddObject, linked and saved as stream link IDs)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* CreateClone(char* ctx /* src: GUESS (low) */);          // sub_1410c1920
    SKD_METHOD __int64 LoadObjectsFromStream(NiStream* stream /* src: GUESS (high) */); // sub_1410c1c10
    SKD_METHOD unsigned int RegisterStreamables_1410c1d20(NiStream* context /* src: GUESS (low) */); // sub_1410c1d20
    SKD_METHOD void SaveBinary_1410c1db0(NiStream* stream /* src: GUESS (high) */); // sub_1410c1db0
    SKD_METHOD void Destruct();                         // sub_1410c1f10
    SKD_METHOD void* Construct();                       // sub_1410c2330
    SKD_METHOD __int64 CopyTo(NiExtraData* dst /* src: GUESS (low) */, NiCloningProcess* cloning /* src: GUESS (medium) */); // sub_1410c1ab0
    SKD_METHOD void AddObject(char* item /* src: GUESS (medium) */); // sub_1410c2000
    SKD_METHOD long long FindHKEExtraEntry();           // sub_1410c21f0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410c2450
    static __declspec(noinline) bhkExtraData* Create();           // sub_1410c1e50
    SKD_METHOD __int64 RemoveEntry(__int64 key /* src: GUESS (medium) */); // sub_1410c2080
    static __declspec(noinline) void* Create_1410c2280();         // sub_1410c2280
};

static_assert(sizeof(bhkExtraData) == 0x30, "bhkExtraData layout");
static_assert(offsetof(bhkExtraData, _refCount) == 0x08, "bhkExtraData layout");
static_assert(offsetof(bhkExtraData, unk0C) == 0x0C, "bhkExtraData layout");
static_assert(offsetof(bhkExtraData, name) == 0x10, "bhkExtraData layout");
static_assert(offsetof(bhkExtraData, objects) == 0x18, "bhkExtraData layout");
