// bhkRefObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRefObject/bhkRefObject.cpp, src/shared/havok/bhkRefObject/bhkRefObject_p2.cpp, src/shared/havok/bhkRefObject/bhkRefObject_p3.cpp;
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
struct hkReferencedObject;
struct bhkRefObject;

struct NiAVObject;  // classhdr: method type
struct bhkRefObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRefObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRefObject* self);
    /* 002 */ void* (*GetRTTI)(bhkRefObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkRefObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRefObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRefObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRefObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRefObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRefObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRefObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRefObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRefObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRefObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRefObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRefObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRefObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRefObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRefObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRefObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRefObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRefObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRefObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRefObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRefObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRefObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRefObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRefObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRefObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRefObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRefObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRefObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRefObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRefObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRefObject* self);
    /* 022 */ void* (*GetGroup)(bhkRefObject* self);
    /* 023 */ void (*SetGroup)(bhkRefObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRefObject* self);
    /* 025 */ void (*SetReferencedObject)(bhkRefObject* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkRefObject* self, bool increment);
};
static_assert(sizeof(bhkRefObject_vtbl) == 0x138, "bhkRefObject vtable");

struct bhkRefObject : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRefObject();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141082730
    virtual SKD_METHOD void SetReferencedObject(hkReferencedObject* object); // slot 025  sub_1410825d0
    virtual SKD_METHOD void AdjustRefCount(char a2);    // slot 026  sub_141082620

    // flat union member was: const bhkRefObject_vtbl* vtbl;                // classhdr: vtable access

    hkReferencedObject* referencedObject;     // 10  hkRefPtr<hkReferencedObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetBuoyancy();                     // sub_140404540
    SKD_METHOD void UnregisterCollisionListener();      // sub_140405be0
    SKD_METHOD bool IsNonSelfDamagingThrownObject();                    // sub_140405c30
    SKD_METHOD void SetPhysicsCollisionGroup(int v /* src: GUESS (low) */); // sub_14066cea0
    SKD_METHOD void ApplyHavokProperty(NiAVObject* target /* src: GUESS (medium) */, int id /* src: GUESS (medium) */); // sub_141047f70
    SKD_METHOD unsigned long long GetAVObject(int key); // sub_141048090
    SKD_METHOD float GetReferencedObjectFloat();        // sub_14105c9d0
    SKD_METHOD float GetMaxAngularVelocity();             // sub_14105ca20
    SKD_METHOD float GethkMaxLinearVelocity();               // sub_14105ca70
    SKD_METHOD char* sub_141069be0(bhkRefObject* source /* src: GUESS (medium) */, float* offset /* src: GUESS (medium) */); // sub_141069be0
    SKD_METHOD bhkRefObject* DeletingDtor(int freeFlags /* src: GUESS (medium) */);       // sub_141082690
    SKD_METHOD hkReferencedObject* GetHavokObjectAndMargin(float* out /* src: GUESS (medium) */); // sub_141083d00
    SKD_METHOD void CopyCachedCinfo(char* dst /* src: GUESS (high) */); // sub_141092320
    SKD_METHOD void SetCollisionEnabled(char set);      // sub_1405266e0
    __declspec(noinline) bhkRefObject* Construct();               // sub_141082510
    SKD_METHOD __int64 SetTransform(void* transform /* src: GUESS (medium) */); // sub_1410873f0
    __declspec(noinline) void SetPosition(void* arg /* src: GUESS (low) (value forwarded to SetPosition) */); // sub_141087480
    SKD_METHOD void* GetTransform(float* dst /* src: GUESS (medium) */); // sub_1410b1940
    SKD_METHOD void ExportTransformToWorld(float* out /* src: GUESS (high) */); // sub_140805070
    __declspec(noinline) void** Destruct_141082540();             // sub_141082540
    static SKD_METHOD void** Create();                  // sub_1410b8af0
};

static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject layout");
static_assert(offsetof(bhkRefObject, _refCount) == 0x08, "bhkRefObject layout");
static_assert(offsetof(bhkRefObject, unk0C) == 0x0C, "bhkRefObject layout");
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject layout");
