// NiObjectNET -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiObjectNET/NiObjectNET.cpp, src/netimmerse/NiMain/NiObjectNET/NiObjectNET_p2.cpp, src/netimmerse/NiMain/NiObjectNET/NiObjectNET_p3.cpp, src/netimmerse/NiMain/NiObjectNET/NiObjectNET_p4.cpp, src/netimmerse/NiMain/NiObjectNET/NiObjectNET_p5.cpp;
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
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiObjectNET;

struct TESObjectREFR;  // classhdr: method type
struct NiTransformController;  // classhdr: method type
struct Actor;  // classhdr: method type
struct NiMultiTargetTransformController;  // classhdr: method type
struct NiObjectNET_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiObjectNET* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiObjectNET* self);
    /* 002 */ void* (*GetRTTI)(NiObjectNET* self);
    /* 003 */ NiNode* (*AsNode)(NiObjectNET* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiObjectNET* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiObjectNET* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiObjectNET* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiObjectNET* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiObjectNET* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiObjectNET* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiObjectNET* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiObjectNET* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiObjectNET* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiObjectNET* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiObjectNET* self);
    /* 00F */ void* (*AsNiTriShape)(NiObjectNET* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiObjectNET* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiObjectNET* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiObjectNET* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiObjectNET* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiObjectNET* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiObjectNET* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiObjectNET* self);
    /* 017 */ NiObject* (*CreateClone)(NiObjectNET* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiObjectNET* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiObjectNET* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiObjectNET* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiObjectNET* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiObjectNET* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiObjectNET* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiObjectNET* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiObjectNET* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiObjectNET* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiObjectNET* self);
    /* 022 */ void* (*GetGroup)(NiObjectNET* self);
    /* 023 */ void (*SetGroup)(NiObjectNET* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiObjectNET* self);
};
static_assert(sizeof(NiObjectNET_vtbl) == 0x128, "NiObjectNET vtable");

struct NiObjectNET : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiObjectNET();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140eebcd0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140eea6c0
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_140eea710
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140eea7b0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140eea880
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140eea9a0
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140eeb8c0
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_140eeb800

    // flat union member was: const NiObjectNET_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString
    NiTimeController* controllers;            // 18  NiPointer<NiTimeController>
    NiExtraData** extra;                      // 20
    uint16_t extraDataSize;                   // 28  std::uint16_t
    uint16_t maxSize;                         // 2A  std::uint16_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetExtraDataFlags();        // sub_14025bbb0
    SKD_METHOD unsigned TraverseScenegraphAVObjects(char* out__p /* src: GUESS (medium) */); // sub_1402f7610
    SKD_METHOD int RemoveControllerByType();            // sub_140305080
    SKD_METHOD char RetrieveBehaviorGraphDataFrom3D(void* unused /* src: GUESS (low) */, clib::BSFixedString* dest /* src: GUESS (medium) */); // sub_140549600
    SKD_METHOD void CopyMembers(NiObjectNET* dst /* src: GUESS (medium) */, char* ctx__p /* src: GUESS (medium) */); // sub_140eea3e0
    SKD_METHOD void RemoveController(NiTransformController* ctrlArg /* src: GUESS (medium) */); // sub_140eeb3a0
    SKD_METHOD long long ProcessClone(void* cloning /* src: GUESS (medium) */);           // sub_140eeb8c0
    SKD_METHOD NiObjectNET* DeletingDtor(unsigned flags);       // sub_140eebba0
    SKD_METHOD void sub_1410194e0(char flag /* src: GUESS (low) */); // sub_1410194e0
    SKD_METHOD void EnsureGeometryHasDefaultProperty(); // sub_1402242f0
    SKD_METHOD NiExtraData* GetExtraData(long long* kKey /* name src: FO4_PDB */);      // sub_140eeae90
    SKD_METHOD bool RemoveExtraData(long long* key /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);      // sub_140eeaf80
    SKD_METHOD unsigned int RemoveAllExtraData(unsigned short idx /* src: GUESS (high) */);   // sub_140eeb080
    SKD_METHOD char GrowExtraDataArray(unsigned short newCap /* src: GUESS (high) */); // sub_140eeb210
    SKD_METHOD void PrependController(NiTimeController* newController /* src: GUESS (high) */); // sub_140eeb2d0
    SKD_METHOD char InsertExtraData(NiExtraData* pkExtra /* name src: FO4_PDB */); // sub_140eeb530
    SKD_METHOD NiMultiTargetTransformController* GetController(void* pkRTTI /* name src: FO4_PDB */);                 // sub_140eeb7a0
    __declspec(noinline) NiObjectNET* Construct();                // sub_140eeb940
    SKD_METHOD void RemoveAllExtraData();               // sub_140eeb0f0
    SKD_METHOD void RemoveExtraDataAt(unsigned short index /* src: GUESS (high) */); // sub_140eeb6d0
    SKD_METHOD void MoveExtraDataFrom(NiObjectNET* src /* src: GUESS (medium) */); // sub_140eeb980
    SKD_METHOD unsigned char AddExtraData(long long* key /* src: GUESS (medium) */, NiExtraData* entry /* src: GUESS (medium) */); // sub_140eeac90
    SKD_METHOD unsigned long long AddExtraData_140eead40(NiExtraData* node /* src: GUESS (medium) */); // sub_140eead40
    SKD_METHOD void SetControllers(void* rhs__p);       // sub_140eeb360
    SKD_METHOD long long RemoveAllControllers();        // sub_140eeb4f0
    SKD_METHOD void* GetTypedExtraData();               // sub_140fd2f90
    SKD_METHOD void* Destruct_140eeabc0();              // sub_140eeabc0
};

static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, _refCount) == 0x08, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, unk0C) == 0x0C, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, name) == 0x10, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, extra) == 0x20, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, extraDataSize) == 0x28, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, maxSize) == 0x2A, "NiObjectNET layout");
static_assert(offsetof(NiObjectNET, pad2C) == 0x2C, "NiObjectNET layout");
