// BSTempEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffect.cpp, src/shared/tesforms/TESObjectREFR/BSTempEffect.cpp;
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

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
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
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSTempEffect;

struct BSTempEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffect* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffect* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffect* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffect* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffect* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffect* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffect* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffect* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffect* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffect* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffect* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffect* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffect* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffect* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffect* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffect* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffect* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffect* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffect* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffect* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffect* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffect* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffect* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffect* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffect* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffect* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffect* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffect* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffect* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffect* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffect* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffect* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffect* self);
    /* 022 */ void* (*GetGroup)(BSTempEffect* self);
    /* 023 */ void (*SetGroup)(BSTempEffect* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffect* self);
    /* 025 */ void (*Initialize)(BSTempEffect* self);
    /* 026 */ void (*Attach)(BSTempEffect* self);
    /* 027 */ void (*Detach)(BSTempEffect* self);
    /* 028 */ bool (*Update)(BSTempEffect* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffect* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffect* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffect* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffect* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffect* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffect* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffect* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffect* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffect* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffect* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffect* self);
    /* 035 */ void (*Pop)(BSTempEffect* self);
};
static_assert(sizeof(BSTempEffect_vtbl) == 0x1B0, "BSTempEffect vtable");

struct BSTempEffect : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffect();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404a9fb0
    virtual NiNode* AsNode() override;                  // slot 003  retail: sub_1404aa0b0
    virtual NiSwitchNode* AsSwitchNode() override;      // slot 004  retail: sub_1404aa0f0
    virtual BSFadeNode* AsFadeNode() override;          // slot 005  retail: sub_1404aa040
    virtual BSMultiBoundNode* AsMultiBoundNode() override; // slot 006  retail: sub_1404aa070
    virtual BSGeometry* AsGeometry() override;          // slot 007  retail: sub_1404aa050
    virtual NiTriStrips* AsTriStrips() override;        // slot 008  retail: sub_1404aa110
    virtual BSTriShape* AsTriShape() override;          // slot 009  retail: sub_1404aa100
    virtual BSSegmentedTriShape* AsSegmentedTriShape() override; // slot 00A  retail: sub_1404aa0d0
    virtual void* AsSubIndexTriShape() override;        // slot 00B  retail: sub_1404aa0e0
    virtual BSDynamicTriShape* AsDynamicTriShape() override; // slot 00C  retail: sub_1404aa030
    virtual NiGeometry* AsNiGeometry() override;        // slot 00D  retail: sub_1404aa080
    virtual NiTriBasedGeom* AsNiTriBasedGeom() override; // slot 00E  retail: sub_1404aa090
    virtual void* AsNiTriShape() override;              // slot 00F  retail: sub_1404aa0a0
    virtual NiParticles* AsParticlesGeom() override;    // slot 010  retail: sub_1404aa0c0
    virtual BSLines* AsLinesGeom() override;            // slot 011  retail: sub_1404aa060
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject() override; // slot 012  retail: sub_1404aa010
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject() override; // slot 013  retail: sub_1404a9ff0
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject() override; // slot 014  retail: sub_1404a9fe0
    virtual bhkRigidBody* AsBhkRigidBody() override;    // slot 015  retail: sub_1404aa020
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint() override; // slot 016  retail: sub_1404aa000
    virtual SKD_METHOD void Initialize();               // slot 025  sub_1404a9fd0
    virtual void Attach();                              // slot 026
    virtual void Detach();                              // slot 027
    virtual SKD_METHOD bool Update(float delta);        // slot 028  sub_1404a9910
    virtual NiAVObject* Get3D();                        // slot 029
    virtual bool GetManagerHandlesSaveLoad();           // slot 02A
    virtual bool GetClearWhenCellIsUnloaded();          // slot 02B
    virtual void GetType();                             // slot 02C  signature unknown
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf); // slot 02D  sub_1404a9940
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf); // slot 02E  sub_1404a99e0
    virtual void FinishLoadGame(BGSLoadGameBuffer* buf); // slot 02F
    virtual bool IsInterfaceEffect();                   // slot 030
    virtual void SetInterfaceEffect(bool set);          // slot 031
    virtual bool GetStackable();                        // slot 032
    virtual bool GetStackableMatch(BSTempEffect* effect); // slot 033
    virtual void Push();                                // slot 034
    virtual void Pop();                                 // slot 035

    // flat union member was: const BSTempEffect_vtbl* vtbl;                // classhdr: vtable access

    float lifetime;                           // 10
    uint32_t pad14;                           // 14  std::uint32_t
    TESObjectCELL* cell;                      // 18
    float age;                                // 20
    bool initialized;                         // 24
    uint8_t pad25;                            // 25  std::uint8_t
    uint16_t pad26;                           // 26  std::uint16_t
    uint32_t effectID;                        // 28  std::uint32_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempEffect* Construct_1404a9820();     // sub_1404a9820
    SKD_METHOD BSTempEffect* Construct_1404a9860(TESObjectCELL* cell /* src: GUESS (medium) */, float lifetime /* src: GUESS (high) */); // sub_1404a9860
    SKD_METHOD BSTempEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404a9f20
    SKD_METHOD unsigned int GetManagerHandlesSaveLoad_1404b7c40(); // sub_1404b7c40
    SKD_METHOD void Destruct_1404a98e0();               // sub_1404a98e0
};

static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, _refCount) == 0x08, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, unk0C) == 0x0C, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, lifetime) == 0x10, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, pad14) == 0x14, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, cell) == 0x18, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, age) == 0x20, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, initialized) == 0x24, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, pad25) == 0x25, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, pad26) == 0x26, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, effectID) == 0x28, "BSTempEffect layout");
static_assert(offsetof(BSTempEffect, pad2C) == 0x2C, "BSTempEffect layout");
