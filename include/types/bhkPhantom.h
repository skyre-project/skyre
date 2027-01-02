// bhkPhantom -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPhantom.cpp;
// keep it in step with the class file.
// REAL BASES: bhkWorldObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkWorldObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkWorldObject.h"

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
struct ahkpWorld;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkPhantom;

struct bhkPhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPhantom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPhantom* self);
    /* 002 */ void* (*GetRTTI)(bhkPhantom* self);
    /* 003 */ NiNode* (*AsNode)(bhkPhantom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPhantom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPhantom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPhantom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPhantom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPhantom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPhantom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPhantom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPhantom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPhantom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPhantom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPhantom* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPhantom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPhantom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPhantom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPhantom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPhantom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPhantom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPhantom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPhantom* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPhantom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPhantom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPhantom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPhantom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPhantom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPhantom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPhantom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPhantom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPhantom* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPhantom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPhantom* self);
    /* 022 */ void* (*GetGroup)(bhkPhantom* self);
    /* 023 */ void (*SetGroup)(bhkPhantom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPhantom* self);
    /* 025 */ void (*SetReferencedObject)(bhkPhantom* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkPhantom* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkPhantom* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkPhantom* self);
    /* 029 */ void (*MoveToWorld)(bhkPhantom* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkPhantom* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkPhantom_vtbl) == 0x198, "bhkPhantom vtable");

struct bhkPhantom : public bhkWorldObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPhantom();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa110
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_141083260

    // flat union member was: const bhkPhantom_vtbl* vtbl;                  // classhdr: vtable access

    uint8_t phantomFlags;                     // 28  std::uint8_t  // src: GUESS (confidence: medium) (bits, one marks the phantom as waiting to be added)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkPhantom* DeletingDtor_1402f9400(unsigned int flags /* src: GUESS (medium) */); // sub_1402f9400
    __declspec(noinline) long long DeletingDtor_141083220(long long flags /* src: GUESS (low) */) noexcept; // sub_141083220
    SKD_METHOD unsigned char RemoveFromCurrentWorld_141083260(); // sub_141083260
};

static_assert(sizeof(bhkPhantom) == 0x30, "bhkPhantom layout");
static_assert(offsetof(bhkPhantom, _refCount) == 0x08, "bhkPhantom layout");
static_assert(offsetof(bhkPhantom, unk0C) == 0x0C, "bhkPhantom layout");
static_assert(offsetof(bhkPhantom, referencedObject) == 0x10, "bhkPhantom layout");
static_assert(offsetof(bhkPhantom, serializable) == 0x18, "bhkPhantom layout");
static_assert(offsetof(bhkPhantom, world) == 0x20, "bhkPhantom layout");
static_assert(offsetof(bhkPhantom, phantomFlags) == 0x28, "bhkPhantom layout");
