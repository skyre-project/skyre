// BSOrderedNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOrderedNode/BSOrderedNode.cpp, src/game/misc/BSOrderedNode/BSOrderedNode_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSNiNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNiNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNiNode.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiAlphaProperty;
struct NiCollisionObject;
struct NiControllerManager;
struct NiCullingProcess;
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
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSOrderedNode;

struct NiUpdateData;  // classhdr: method type
struct Struct_1415705d0;  // classhdr: method type
struct BSOrderedNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSOrderedNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSOrderedNode* self);
    /* 002 */ void* (*GetRTTI)(BSOrderedNode* self);
    /* 003 */ NiNode* (*AsNode)(BSOrderedNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSOrderedNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSOrderedNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSOrderedNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSOrderedNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSOrderedNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSOrderedNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSOrderedNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSOrderedNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSOrderedNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSOrderedNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSOrderedNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSOrderedNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSOrderedNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSOrderedNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSOrderedNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSOrderedNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSOrderedNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSOrderedNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSOrderedNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSOrderedNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSOrderedNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSOrderedNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSOrderedNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSOrderedNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSOrderedNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSOrderedNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSOrderedNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSOrderedNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSOrderedNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSOrderedNode* self);
    /* 022 */ void* (*GetGroup)(BSOrderedNode* self);
    /* 023 */ void (*SetGroup)(BSOrderedNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSOrderedNode* self);
    /* 025 */ void (*UpdateControllers)(BSOrderedNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSOrderedNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSOrderedNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSOrderedNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSOrderedNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSOrderedNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSOrderedNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSOrderedNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSOrderedNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSOrderedNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSOrderedNode* self);
    /* 030 */ void (*UpdateWorldData)(BSOrderedNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSOrderedNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSOrderedNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSOrderedNode* self);
    /* 034 */ void (*OnVisible)(BSOrderedNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSOrderedNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSOrderedNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSOrderedNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSOrderedNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSOrderedNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSOrderedNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSOrderedNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSOrderedNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSOrderedNode* self, void* data);
};
static_assert(sizeof(BSOrderedNode_vtbl) == 0x1F0, "BSOrderedNode vtable");

struct BSOrderedNode : public BSNiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOrderedNode();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1415709e0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_141570130
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_1415702b0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_141570360
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_141570370
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_141570390
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_141570400
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* data__p /* src: GUESS (medium) (NiUpdateData per vtable slot 0x2c) */, uint32_t flags /* src: GUESS (medium) (vtable slot 0x2c arg2 is std::uint32_t) */) override; // slot 02C  sub_141570720
    virtual SKD_METHOD void* UpdateSelectedDownwardPass(void* updateData__p /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (medium) */) override; // slot 02D  sub_141570750
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process /* src: COMMONLIB (vtable slot 0x34: a_process) */, int32_t alphaGroupIndex) override; // slot 034  sub_141570700

    // flat union member was: const BSOrderedNode_vtbl* vtbl;               // classhdr: vtable access

    clib::NiBound orderedBound;               // 128  NiBound
    bool useStaticBound;                      // 138
    unsigned char _pad_139[0x3];
    uint32_t pad13C;                          // 13C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int LoadBinary_1415702b0(NiStream* stream); // sub_1415702b0
    SKD_METHOD BSOrderedNode* Construct_141570530();    // sub_141570530
    SKD_METHOD BSOrderedNode* DeletingDtor(unsigned flags);       // sub_1415709a0
    SKD_METHOD BSOrderedNode* Construct_1415705d0(NiAVObject* baseArg /* src: GUESS (low) */, Struct_1415705d0* vec /* src: GUESS (medium) */); // sub_1415705d0
    SKD_METHOD __int64 CopyMembers_141570240(void* apDest__p, __int64 arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_141570240
    static __declspec(noinline) void* Create();                   // sub_141570910
};

static_assert(sizeof(BSOrderedNode) == 0x140, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, _refCount) == 0x08, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, unk0C) == 0x0C, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, name) == 0x10, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, controllers) == 0x18, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, extra) == 0x20, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, extraDataSize) == 0x28, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, maxSize) == 0x2A, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, pad2C) == 0x2C, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, parent) == 0x30, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, parentIndex) == 0x38, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, unk3C) == 0x3C, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, collisionObject) == 0x40, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, local) == 0x48, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, world) == 0x7C, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, previousWorld) == 0xB0, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, worldBound) == 0xE4, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, flags) == 0xF4, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, userData) == 0xF8, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, fadeAmount) == 0x100, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, lastUpdatedFrameCounter) == 0x104, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, lodMode) == 0x108, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, flags02) == 0x109, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, unk10A) == 0x10A, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, pad10C) == 0x10C, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, children) == 0x110, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, orderedBound) == 0x128, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, useStaticBound) == 0x138, "BSOrderedNode layout");
static_assert(offsetof(BSOrderedNode, pad13C) == 0x13C, "BSOrderedNode layout");
