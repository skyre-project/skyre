// BSMultiBoundRoom -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiBoundRoom/BSMultiBoundRoom.cpp, src/game/misc/BSMultiBoundRoom/BSMultiBoundRoom_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSMultiBoundNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMultiBoundNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMultiBoundNode.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLight;
struct BSLines;
struct BSMultiBound;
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
struct BSMultiBoundRoom;

struct NiBound;  // classhdr: method type
struct BSOcclusionBox;  // classhdr: method type
struct BSMultiBoundRoom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundRoom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundRoom* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundRoom* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundRoom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundRoom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundRoom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundRoom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundRoom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundRoom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundRoom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundRoom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundRoom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundRoom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundRoom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundRoom* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundRoom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundRoom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundRoom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundRoom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundRoom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundRoom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundRoom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundRoom* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundRoom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundRoom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundRoom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundRoom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundRoom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundRoom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundRoom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundRoom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundRoom* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundRoom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundRoom* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundRoom* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundRoom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundRoom* self);
    /* 025 */ void (*UpdateControllers)(BSMultiBoundRoom* self, void* data);
    /* 026 */ void (*PerformOp)(BSMultiBoundRoom* self, void* func);
    /* 027 */ void (*AttachProperty)(BSMultiBoundRoom* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSMultiBoundRoom* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSMultiBoundRoom* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSMultiBoundRoom* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSMultiBoundRoom* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSMultiBoundRoom* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSMultiBoundRoom* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSMultiBoundRoom* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSMultiBoundRoom* self);
    /* 030 */ void (*UpdateWorldData)(BSMultiBoundRoom* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSMultiBoundRoom* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSMultiBoundRoom* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSMultiBoundRoom* self);
    /* 034 */ void (*OnVisible)(BSMultiBoundRoom* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSMultiBoundRoom* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSMultiBoundRoom* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSMultiBoundRoom* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSMultiBoundRoom* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSMultiBoundRoom* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSMultiBoundRoom* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSMultiBoundRoom* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSMultiBoundRoom* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSMultiBoundRoom* self, void* data);
    /* 03E */ BSMultiBoundRoom* (*GetMultiBoundRoom)(BSMultiBoundRoom* self);
    /* 03F */ bool (*QPointWithin)(BSMultiBoundRoom* self, void* point);
    /* 040 */ bool (*CheckBound1)(BSMultiBoundRoom* self, BSMultiBound* targetBound);
    /* 041 */ bool (*CheckBound2)(BSMultiBoundRoom* self, void* targetBound);
};
static_assert(sizeof(BSMultiBoundRoom_vtbl) == 0x210, "BSMultiBoundRoom vtable");

struct BSMultiBoundRoom : public BSMultiBoundNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundRoom();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fce6d0
    virtual NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  retail: sub_140fcdb10
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_140fcdb20
    virtual void LinkObject(NiStream* arStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fcdb30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fcdb40
    virtual void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_140fcdb50
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140fcdb60
    virtual void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  retail: sub_140fce410
    virtual void UpdateWorldBound() override;           // slot 02F  retail: sub_140fce250
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex) override; // slot 034  sub_140fcddd0
    virtual BSMultiBoundRoom* GetMultiBoundRoom() override; // slot 03E  retail: sub_140fcdf00
    virtual bool QPointWithin(void* point) override;    // slot 03F  retail: sub_140fce0c0
    virtual bool CheckBound1(BSMultiBound* targetBound) override; // slot 040  retail: sub_140fce1c0
    virtual bool CheckBound2(void* targetBound) override; // slot 041  retail: sub_140fce130

    // flat union member was: const BSMultiBoundRoom_vtbl* vtbl;            // classhdr: vtable access

    clib::NiTPointerList portalList;          // 138  NiTPointerList<BSPortal*>
    clib::NiTPointerList occluderList;        // 150  NiTPointerList<BSOcclusionShape*>
    clib::NiTPointerList joinedMultiBoundList; // 168  NiTPointerList<NiPointer<BSMultiBound>>
    clib::BSTArray<BSLight*> lights;          // 180  BSTArray<BSLight*>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSMultiBoundRoom* Construct();           // sub_140fcdb70
    SKD_METHOD void Destruct();                         // sub_140fcdc20
    SKD_METHOD __int64 QPointWithin(__int64 point /* src: GUESS (low) */);           // sub_140fce0c0
    SKD_METHOD unsigned int CheckBound2(NiBound* targetBound);           // sub_140fce130
    SKD_METHOD unsigned int CheckBound1_140fce1c0(BSMultiBound* targetBound); // sub_140fce1c0
    SKD_METHOD long long UpdateWorldBound_140fce250();  // sub_140fce250
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fce500
    SKD_METHOD void AppendItem(BSOcclusionBox* item /* src: GUESS (medium) */); // sub_140fcdf10
    SKD_METHOD void RemoveOccluder(BSOcclusionBox* key /* src: GUESS (medium) */);        // sub_140fcdfc0
};

static_assert(sizeof(BSMultiBoundRoom) == 0x198, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, _refCount) == 0x08, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, unk0C) == 0x0C, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, name) == 0x10, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, controllers) == 0x18, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, extra) == 0x20, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, extraDataSize) == 0x28, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, maxSize) == 0x2A, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, pad2C) == 0x2C, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, parent) == 0x30, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, parentIndex) == 0x38, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, unk3C) == 0x3C, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, collisionObject) == 0x40, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, local) == 0x48, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, world) == 0x7C, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, previousWorld) == 0xB0, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, worldBound) == 0xE4, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, flags) == 0xF4, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, userData) == 0xF8, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, fadeAmount) == 0x100, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, lastUpdatedFrameCounter) == 0x104, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, lodMode) == 0x108, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, flags02) == 0x109, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, unk10A) == 0x10A, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, pad10C) == 0x10C, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, children) == 0x110, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, multiBound) == 0x128, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, cullingMode) == 0x130, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, lastAccumTime) == 0x134, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, portalList) == 0x138, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, occluderList) == 0x150, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, joinedMultiBoundList) == 0x168, "BSMultiBoundRoom layout");
static_assert(offsetof(BSMultiBoundRoom, lights) == 0x180, "BSMultiBoundRoom layout");
