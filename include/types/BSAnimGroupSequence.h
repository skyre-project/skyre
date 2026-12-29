// BSAnimGroupSequence -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAnimGroupSequence/BSAnimGroupSequence.cpp;
// keep it in step with the class file.
// REAL BASES: NiControllerSequence at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiControllerSequence=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiControllerSequence.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiControllerSequence;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiStringPalette;
struct NiSwitchNode;
struct NiTextKeyExtraData;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSAnimGroupSequence;

struct BSAnimGroupSequence_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAnimGroupSequence* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSAnimGroupSequence* self);
    /* 002 */ void* (*GetRTTI)(BSAnimGroupSequence* self);
    /* 003 */ NiNode* (*AsNode)(BSAnimGroupSequence* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSAnimGroupSequence* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSAnimGroupSequence* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSAnimGroupSequence* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSAnimGroupSequence* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSAnimGroupSequence* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSAnimGroupSequence* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSAnimGroupSequence* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSAnimGroupSequence* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSAnimGroupSequence* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSAnimGroupSequence* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSAnimGroupSequence* self);
    /* 00F */ void* (*AsNiTriShape)(BSAnimGroupSequence* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSAnimGroupSequence* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSAnimGroupSequence* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSAnimGroupSequence* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSAnimGroupSequence* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSAnimGroupSequence* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSAnimGroupSequence* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSAnimGroupSequence* self);
    /* 017 */ NiObject* (*CreateClone)(BSAnimGroupSequence* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSAnimGroupSequence* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSAnimGroupSequence* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSAnimGroupSequence* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSAnimGroupSequence* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSAnimGroupSequence* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSAnimGroupSequence* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSAnimGroupSequence* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSAnimGroupSequence* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSAnimGroupSequence* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSAnimGroupSequence* self);
    /* 022 */ void* (*GetGroup)(BSAnimGroupSequence* self);
    /* 023 */ void (*SetGroup)(BSAnimGroupSequence* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSAnimGroupSequence* self);
    /* 025 */ bool (*Deactivate)(BSAnimGroupSequence* self, float easeOutTime, bool transition);
};
static_assert(sizeof(BSAnimGroupSequence_vtbl) == 0x130, "BSAnimGroupSequence vtable");

struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14021fea0;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSAnimGroupSequence : public NiControllerSequence {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimGroupSequence();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140220f00
    virtual NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  retail: sub_14021fe90
    virtual SKD_METHOD char Deactivate(float easeOutTime /* src: GUESS (medium) */, unsigned char transition /* src: GUESS (low) */) override; // slot 025  sub_140220bd0

    // flat union member was: const BSAnimGroupSequence_vtbl* vtbl;         // classhdr: vtable access

    void* animGroup;                          // B8  // src: FNV_XBOX_PDB +0xB8 (old: unkB8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAnimGroupSequence* Construct_14021ff10(); // sub_14021ff10
    SKD_METHOD BSAnimGroupSequence* Construct_14021ff50(long long sharedRef /* src: GUESS (low) */, NiControllerSequence* src__p /* src: GUESS (medium) */); // sub_14021ff50
    SKD_METHOD void Destruct();                         // sub_1402200c0
    SKD_METHOD BSAnimGroupSequence* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140220e90
    static SKD_METHOD bool PlaySounds(NiControllerSequence* self, TESObjectREFR* refr /* src: GUESS (medium) */); // sub_1402205f0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */, float timeDelta /* src: GUESS (low) */); // sub_140220c80
    SKD_METHOD void LoadBinary_140220d40(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, float base /* src: GUESS (low) */); // sub_140220d40
    SKD_METHOD __int64 CopyWithRefcountedPtr(Struct_14021fea0* dst /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */); // sub_14021fea0
    SKD_METHOD long long Create_140220120(char* srcName /* src: GUESS (low) */, volatile int** outRef /* src: GUESS (medium) */); // sub_140220120
};

static_assert(sizeof(BSAnimGroupSequence) == 0xC0, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, _refCount) == 0x08, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, unk0C) == 0x0C, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, name) == 0x10, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, arraySize) == 0x18, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, arrayGrowBy) == 0x1C, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, interpArray) == 0x20, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, idTagArray) == 0x28, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, seqWeight) == 0x30, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, textKeys) == 0x38, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, cycleType) == 0x40, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, frequency) == 0x44, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, beginKeyTime) == 0x48, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, endKeyTime) == 0x4C, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, lastTime) == 0x50, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, weightedLastTime) == 0x54, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, lastScaledTime) == 0x58, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, pad5C) == 0x5C, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, owner) == 0x60, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, state) == 0x68, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, offset) == 0x6C, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, startTime) == 0x70, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, endTime) == 0x74, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, destFrame) == 0x78, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, pad7C) == 0x7C, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, partnerSequence) == 0x80, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, accumRootName) == 0x88, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, accumRoot) == 0x90, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, deprecatedStringPalette) == 0x98, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, curAnimNIdx) == 0xA0, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, unkA2) == 0xA2, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, unkA4) == 0xA4, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, animNotes) == 0xA8, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, numNotes) == 0xB0, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, removableObjects) == 0xB2, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, unkB3) == 0xB3, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, unkB4) == 0xB4, "BSAnimGroupSequence layout");
static_assert(offsetof(BSAnimGroupSequence, animGroup) == 0xB8, "BSAnimGroupSequence layout");
