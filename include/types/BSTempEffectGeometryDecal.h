// BSTempEffectGeometryDecal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffectGeometryDecal/BSTempEffectGeometryDecal.cpp, src/engine/bscore/BSTempEffectGeometryDecal/BSTempEffectGeometryDecal_p2.cpp, src/engine/bscore/BSTempEffectGeometryDecal/BSTempEffectGeometryDecal_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTempEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTempEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTempEffect.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BGSTextureSet;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTempEffect;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct QueuedTempEffect;
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSTempEffectGeometryDecal;

struct BSTempEffectGeometryDecal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffectGeometryDecal* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffectGeometryDecal* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffectGeometryDecal* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffectGeometryDecal* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffectGeometryDecal* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffectGeometryDecal* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffectGeometryDecal* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffectGeometryDecal* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffectGeometryDecal* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffectGeometryDecal* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffectGeometryDecal* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffectGeometryDecal* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffectGeometryDecal* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffectGeometryDecal* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffectGeometryDecal* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffectGeometryDecal* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffectGeometryDecal* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffectGeometryDecal* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffectGeometryDecal* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffectGeometryDecal* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffectGeometryDecal* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffectGeometryDecal* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffectGeometryDecal* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffectGeometryDecal* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffectGeometryDecal* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffectGeometryDecal* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffectGeometryDecal* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffectGeometryDecal* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffectGeometryDecal* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffectGeometryDecal* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffectGeometryDecal* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffectGeometryDecal* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffectGeometryDecal* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffectGeometryDecal* self);
    /* 022 */ void* (*GetGroup)(BSTempEffectGeometryDecal* self);
    /* 023 */ void (*SetGroup)(BSTempEffectGeometryDecal* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffectGeometryDecal* self);
    /* 025 */ void (*Initialize)(BSTempEffectGeometryDecal* self);
    /* 026 */ void (*Attach)(BSTempEffectGeometryDecal* self);
    /* 027 */ void (*Detach)(BSTempEffectGeometryDecal* self);
    /* 028 */ bool (*Update)(BSTempEffectGeometryDecal* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffectGeometryDecal* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffectGeometryDecal* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffectGeometryDecal* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffectGeometryDecal* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffectGeometryDecal* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffectGeometryDecal* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffectGeometryDecal* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffectGeometryDecal* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffectGeometryDecal* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffectGeometryDecal* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffectGeometryDecal* self);
    /* 035 */ void (*Pop)(BSTempEffectGeometryDecal* self);
};
static_assert(sizeof(BSTempEffectGeometryDecal_vtbl) == 0x1B0, "BSTempEffectGeometryDecal vtable");

struct BSTempEffectGeometryDecal : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffectGeometryDecal();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404adc80
    virtual void Initialize() override;                 // slot 025  retail: sub_1404acb00
    virtual void Attach() override;                     // slot 026  retail: sub_1404acd50
    virtual SKD_METHOD bool Update(float deltaTime /* src: GUESS (medium) */) override; // slot 028  sub_1404acc30
    virtual NiAVObject* Get3D() override;               // slot 029  retail: sub_1404acd40
    virtual void GetType() override;                    // slot 02C  retail: sub_1404adc90

    // flat union member was: const BSTempEffectGeometryDecal_vtbl* vtbl;   // classhdr: vtable access

    BSGeometry* decal;                        // 30  NiPointer<BSGeometry>
    BSGeometry* attachedGeometry;             // 38  NiPointer<BSGeometry>
    NiNode* attachedGeometryParent;           // 40  NiPointer<NiNode>
    NiNode* decalNode;                        // 48  NiPointer<NiNode>
    QueuedTempEffect* queuedDecal;            // 50  BSTSmartPointer<QueuedTempEffect>
    BGSTextureSet* texSet;                    // 58
    BGSTextureSet* texSet2;                   // 60
    clib::NiMatrix3 rotation;                 // 68  NiMatrix3
    clib::NiPoint3 origin;                    // 8C  NiPoint3
    clib::NiPoint3 direction;                 // 98  NiPoint3
    float width;                              // A4
    uint32_t numVerts;                        // A8  std::uint32_t  // src: FO4_PDB (confidence: high) BSTempEffectGeometryDecal::iNumVerts (zero makes Attach give up, as in FO4; stored after projection)
    uint32_t flags;                           // AC  std::uint32_t
    bool fading;                              // B0  // src: FO4_PDB (confidence: high) BSTempEffectGeometryDecal::bFading (same checks and set with lifetime 1 in Update in both games)
    unsigned char _pad_B1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempEffectGeometryDecal* Construct_1404aae60(); // sub_1404aae60
    SKD_METHOD BSTempEffectGeometryDecal* Construct_1404aaed0(TESObjectCELL* cell /* src: GUESS (medium) */, float lifetime /* src: GUESS (medium) */, const char* request /* src: GUESS (medium) */, void* target__p, void* /*a6*/, void* /*a7*/, float width /* src: GUESS (medium) */, int /*a9*/, uint32_t flags /* src: GUESS (medium) */); // sub_1404aaed0
    SKD_METHOD void** ReleaseResources();               // sub_1404ab230
    SKD_METHOD long long Initialize_1404acb00();        // sub_1404acb00
    SKD_METHOD unsigned int Attach_1404acd50();         // sub_1404acd50
    SKD_METHOD BSTempEffectGeometryDecal* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404adc40
    SKD_METHOD void GetXMProjection(void* outRows__p, void* outMax__p, void* outMin__p); // sub_1404acf60
    SKD_METHOD void DecalProjection();                  // sub_1404ab410
    SKD_METHOD BSGeometry* Get3D_1404acd40();           // sub_1404acd40
};

static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, _refCount) == 0x08, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, unk0C) == 0x0C, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, lifetime) == 0x10, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, pad14) == 0x14, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, cell) == 0x18, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, age) == 0x20, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, initialized) == 0x24, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, pad25) == 0x25, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, pad26) == 0x26, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, effectID) == 0x28, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, pad2C) == 0x2C, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, decal) == 0x30, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, attachedGeometry) == 0x38, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, attachedGeometryParent) == 0x40, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, decalNode) == 0x48, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, queuedDecal) == 0x50, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, texSet) == 0x58, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, texSet2) == 0x60, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, rotation) == 0x68, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, origin) == 0x8C, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, direction) == 0x98, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, width) == 0xA4, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, numVerts) == 0xA8, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, flags) == 0xAC, "BSTempEffectGeometryDecal layout");
static_assert(offsetof(BSTempEffectGeometryDecal, fading) == 0xB0, "BSTempEffectGeometryDecal layout");
