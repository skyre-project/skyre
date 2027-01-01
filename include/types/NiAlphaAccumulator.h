// NiAlphaAccumulator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAlphaAccumulator/NiAlphaAccumulator.cpp, src/netimmerse/NiMain/NiAlphaAccumulator/NiAlphaAccumulator_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiCamera;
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
struct NiAlphaAccumulator;

struct NiAlphaAccumulator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAlphaAccumulator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAlphaAccumulator* self);
    /* 002 */ void* (*GetRTTI)(NiAlphaAccumulator* self);
    /* 003 */ NiNode* (*AsNode)(NiAlphaAccumulator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAlphaAccumulator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAlphaAccumulator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAlphaAccumulator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAlphaAccumulator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAlphaAccumulator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAlphaAccumulator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAlphaAccumulator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAlphaAccumulator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAlphaAccumulator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAlphaAccumulator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAlphaAccumulator* self);
    /* 00F */ void* (*AsNiTriShape)(NiAlphaAccumulator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAlphaAccumulator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAlphaAccumulator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAlphaAccumulator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAlphaAccumulator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAlphaAccumulator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAlphaAccumulator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAlphaAccumulator* self);
    /* 017 */ NiObject* (*CreateClone)(NiAlphaAccumulator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAlphaAccumulator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAlphaAccumulator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAlphaAccumulator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAlphaAccumulator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAlphaAccumulator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAlphaAccumulator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAlphaAccumulator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAlphaAccumulator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAlphaAccumulator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAlphaAccumulator* self);
    /* 022 */ void* (*GetGroup)(NiAlphaAccumulator* self);
    /* 023 */ void (*SetGroup)(NiAlphaAccumulator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAlphaAccumulator* self);
    /* 025 */ void (*StartAccumulating)(NiAlphaAccumulator* self, NiCamera* camera);
    /* 026 */ void (*FinishAccumulating)(NiAlphaAccumulator* self);
    /* 027 */ void (*RegisterObjectArray)(NiAlphaAccumulator* self, void* visibleArray);
    /* 028 */ void* (*StartGroupingAlphas)(NiAlphaAccumulator* self, void* bound);
    /* 029 */ void (*StopGroupingAlphas)(NiAlphaAccumulator* self, void* group);
};
static_assert(sizeof(NiAlphaAccumulator_vtbl) == 0x150, "NiAlphaAccumulator vtable");

struct NiAlphaAccumulator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAlphaAccumulator();               // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual void* GetRTTI();                            // slot 002
    virtual NiNode* AsNode();                           // slot 003
    virtual NiSwitchNode* AsSwitchNode();               // slot 004
    virtual BSFadeNode* AsFadeNode();                   // slot 005
    virtual BSMultiBoundNode* AsMultiBoundNode();       // slot 006
    virtual BSGeometry* AsGeometry();                   // slot 007
    virtual NiTriStrips* AsTriStrips();                 // slot 008
    virtual BSTriShape* AsTriShape();                   // slot 009
    virtual BSSegmentedTriShape* AsSegmentedTriShape(); // slot 00A
    virtual void* AsSubIndexTriShape();                 // slot 00B
    virtual BSDynamicTriShape* AsDynamicTriShape();     // slot 00C
    virtual NiGeometry* AsNiGeometry();                 // slot 00D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();         // slot 00E
    virtual void* AsNiTriShape();                       // slot 00F
    virtual NiParticles* AsParticlesGeom();             // slot 010
    virtual BSLines* AsLinesGeom();                     // slot 011
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject(); // slot 012
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject(); // slot 013
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject(); // slot 014
    virtual bhkRigidBody* AsBhkRigidBody();             // slot 015
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint(); // slot 016
    virtual SKD_METHOD void* CreateClone(__int64 cloning /* src: GUESS (medium) */); // slot 017  sub_140f0f120
    virtual void LoadBinary(NiStream* stream);          // slot 018
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual void SaveBinary(NiStream* stream);          // slot 01B
    virtual SKD_METHOD bool IsEqual(NiObject* object);  // slot 01C  sub_140f0f290
    virtual void ProcessClone(void* cloning);           // slot 01D
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024
    virtual void StartAccumulating(NiCamera* camera);   // slot 025
    virtual void FinishAccumulating(unsigned int a2);   // slot 026  signature: slot_sigs.csv (sigunify)
    virtual void RegisterObjectArray(void* visibleArray); // slot 027
    virtual void* StartGroupingAlphas(void* bound);     // slot 028
    virtual void StopGroupingAlphas(void* group);       // slot 029

    // flat union member was: const NiAlphaAccumulator_vtbl* vtbl;          // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    NiCamera* camera;                         // 10
    clib::NiTPointerList itemsList;           // 18  NiTPointerList<BSGeometry*>
    int32_t numItems;                         // 30
    int32_t maxItems;                         // 34
    BSGeometry** items;                       // 38
    void* depths;                             // 40  float*
    int32_t currItem;                         // 48
    unsigned char _pad_4C[0x4];
    bool observeNoSortHint;                   // 50
    bool sortByClosestPoint;                  // 51
    bool interfaceSort;                       // 52
    unsigned char _pad_53[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiAlphaAccumulator* Construct();           // sub_140f0f370
    SKD_METHOD NiAlphaAccumulator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f0f4a0
    SKD_METHOD __int64 CopyMembers(void* pkDest__p, void* kCloning__p); // sub_140f0f210
    static __declspec(noinline) NiAlphaAccumulator* CreateObject(); // sub_140f0f2b0
    static SKD_METHOD NiAlphaAccumulator* CreateInstance(); // sub_140f0f3e0
};

static_assert(sizeof(NiAlphaAccumulator) == 0x58, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, _refCount) == 0x08, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, unk0C) == 0x0C, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, camera) == 0x10, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, itemsList) == 0x18, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, numItems) == 0x30, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, maxItems) == 0x34, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, items) == 0x38, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, depths) == 0x40, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, currItem) == 0x48, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, observeNoSortHint) == 0x50, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, sortByClosestPoint) == 0x51, "NiAlphaAccumulator layout");
static_assert(offsetof(NiAlphaAccumulator, interfaceSort) == 0x52, "NiAlphaAccumulator layout");
