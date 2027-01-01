// NiBackToFrontAccumulator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBackToFrontAccumulator/NiBackToFrontAccumulator.cpp, src/netimmerse/NiMain/NiBackToFrontAccumulator/NiBackToFrontAccumulator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiAccumulator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAccumulator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAccumulator.h"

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
struct NiBackToFrontAccumulator;

struct NiBackToFrontAccumulator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBackToFrontAccumulator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBackToFrontAccumulator* self);
    /* 002 */ void* (*GetRTTI)(NiBackToFrontAccumulator* self);
    /* 003 */ NiNode* (*AsNode)(NiBackToFrontAccumulator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBackToFrontAccumulator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBackToFrontAccumulator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBackToFrontAccumulator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBackToFrontAccumulator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBackToFrontAccumulator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBackToFrontAccumulator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBackToFrontAccumulator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBackToFrontAccumulator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBackToFrontAccumulator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBackToFrontAccumulator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBackToFrontAccumulator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBackToFrontAccumulator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBackToFrontAccumulator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBackToFrontAccumulator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBackToFrontAccumulator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBackToFrontAccumulator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBackToFrontAccumulator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBackToFrontAccumulator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBackToFrontAccumulator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBackToFrontAccumulator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBackToFrontAccumulator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBackToFrontAccumulator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBackToFrontAccumulator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBackToFrontAccumulator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBackToFrontAccumulator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBackToFrontAccumulator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBackToFrontAccumulator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBackToFrontAccumulator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBackToFrontAccumulator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBackToFrontAccumulator* self);
    /* 022 */ void* (*GetGroup)(NiBackToFrontAccumulator* self);
    /* 023 */ void (*SetGroup)(NiBackToFrontAccumulator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBackToFrontAccumulator* self);
    /* 025 */ void (*StartAccumulating)(NiBackToFrontAccumulator* self, NiCamera* camera);
    /* 026 */ void (*FinishAccumulating)(NiBackToFrontAccumulator* self);
    /* 027 */ void (*RegisterObjectArray)(NiBackToFrontAccumulator* self, void* visibleArray);
    /* 028 */ void* (*StartGroupingAlphas)(NiBackToFrontAccumulator* self, void* bound);
    /* 029 */ void (*StopGroupingAlphas)(NiBackToFrontAccumulator* self, void* group);
};
static_assert(sizeof(NiBackToFrontAccumulator_vtbl) == 0x150, "NiBackToFrontAccumulator vtable");

struct NiBackToFrontAccumulator : public NiAccumulator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBackToFrontAccumulator();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1ed30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f1e540
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f1e640
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f1e650
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f1e660
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f1e670
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f1e680
    virtual void FinishAccumulating() override;         // slot 026  retail: sub_140f1e980
    virtual void RegisterObjectArray(void* visibleArray) override; // slot 027  retail: sub_140f1e8a0

    // flat union member was: const NiBackToFrontAccumulator_vtbl* vtbl;    // classhdr: vtable access

    clib::NiTPointerList itemsList;           // 18  NiTPointerList<BSGeometry*>
    int32_t numItems;                         // 30
    int32_t maxItems;                         // 34
    BSGeometry** items;                       // 38
    void* depths;                             // 40  float*
    int32_t currItem;                         // 48
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBackToFrontAccumulator* Construct();           // sub_140f1e770
    SKD_METHOD void* RegisterObjectArray(char* src__p /* src: GUESS (medium) */);           // sub_140f1e8a0
    SKD_METHOD NiBackToFrontAccumulator* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_140f1ec30
    SKD_METHOD void ClearItemsList();                   // sub_141520990
    SKD_METHOD void SortObjectsByDepth(int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */); // sub_140f1e990
    SKD_METHOD void** Destruct_140f1e7c0();             // sub_140f1e7c0
    static __declspec(noinline) NiBackToFrontAccumulator* CreateObject(); // sub_140f1eb40
    SKD_METHOD long long CopyMembers(void* b, void* c); // sub_140f1e630
};

static_assert(sizeof(NiBackToFrontAccumulator) == 0x50, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, _refCount) == 0x08, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, unk0C) == 0x0C, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, camera) == 0x10, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, itemsList) == 0x18, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, numItems) == 0x30, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, maxItems) == 0x34, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, items) == 0x38, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, depths) == 0x40, "NiBackToFrontAccumulator layout");
static_assert(offsetof(NiBackToFrontAccumulator, currItem) == 0x48, "NiBackToFrontAccumulator layout");
