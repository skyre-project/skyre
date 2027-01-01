// bhkNiCollisionObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkNiCollisionObject/bhkNiCollisionObject.cpp, src/shared/havok/bhkNiCollisionObject/bhkNiCollisionObject_p2.cpp, src/shared/havok/bhkNiCollisionObject/bhkNiCollisionObject_p3.cpp, src/shared/havok/bhkNiCollisionObject/bhkNiCollisionObject_p4.cpp;
// keep it in step with the class file.
// REAL BASES: NiCollisionObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiCollisionObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiCollisionObject.h"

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
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkRigidBody;
struct bhkWorldObject;
struct bhkNiCollisionObject;

struct bhkSimpleShapePhantom;  // classhdr: method type
struct Struct_1402e2230;  // classhdr: method type
struct bhkNiCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkNiCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkNiCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(bhkNiCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkNiCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkNiCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkNiCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkNiCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkNiCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkNiCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkNiCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkNiCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkNiCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkNiCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkNiCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkNiCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkNiCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkNiCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkNiCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkNiCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkNiCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkNiCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkNiCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkNiCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkNiCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkNiCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkNiCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkNiCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkNiCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkNiCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkNiCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkNiCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkNiCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkNiCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkNiCollisionObject* self);
    /* 022 */ void* (*GetGroup)(bhkNiCollisionObject* self);
    /* 023 */ void (*SetGroup)(bhkNiCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkNiCollisionObject* self);
    /* 025 */ void* SetSceneGraphObject;  // src: FO4_PDB
    /* 026 */ void* UpdateWorldData;  // src: LE_MAP
    /* 027 */ void* RecreateWorldData;  // src: LE_MAP
    /* 028 */ void* Initialize;  // src: LE_MAP
    /* 029 */ void* Convert;  // src: FO4_PDB
    /* 02A */ void* GetVelocity;  // src: LE_MAP
    /* 02B */ void* hktoNiTransform;  // src: LE_MAP
    /* 02C */ void* NitohkTransform;  // src: LE_MAP
    /* 02D */ void* ClearVelocities;  // src: LE_MAP
    /* 02E */ void* SetMotionType;  // src: LE_MAP
    /* 02F */ void* QKeyframe;  // src: LE_MAP
    /* 030 */ void* QIncludedInSkeleton;  // src: LE_MAP
};
static_assert(sizeof(bhkNiCollisionObject_vtbl) == 0x188, "bhkNiCollisionObject vtable");

struct bhkNiCollisionObject : public NiCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkNiCollisionObject();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14106bb10
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject() override; // slot 012  retail: sub_1402fa2e0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_14106abf0
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_14106ac60
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_14106acc0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_14106ad00
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_14106ad70
    virtual __int64 SetSceneGraphObject(NiAVObject* avObject /* src: GUESS (medium) */) override; // slot 025  retail: sub_14106b100
    virtual SKD_METHOD void UpdateWorldData(long long flagSource /* src: GUESS (low) */) override; // slot 026  sub_14106afd0
    virtual void RecreateWorldData() override;          // slot 027  retail: sub_14106b0f0
    virtual void* GetVelocity(char* out);               // slot 02A  signature: slot_sigs.csv (sigunify)
    virtual void hktoNiTransform();                     // slot 02B  signature unknown
    virtual void NitohkTransform();                     // slot 02C  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void ClearVelocities();                     // slot 02D  signature unknown
    virtual char SetMotionType(int state, NiObject* object, bool update); // slot 02E  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD bool QKeyframe();                // slot 02F  sub_14106b110
    virtual unsigned char QIncludedInSkeleton();        // slot 030  retail: result in al, tested by ForceNoSync

    // flat union member was: const bhkNiCollisionObject_vtbl* vtbl;        // classhdr: vtable access

    uint32_t flags;                           // 18  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t pad1C;                           // 1C  std::uint32_t
    bhkWorldObject* body;                     // 20  NiPointer<bhkWorldObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetRigidBodyFlag(char* stateArg /* src: GUESS (low) */); // sub_14104db10
    SKD_METHOD long long CloneBodyReference(bhkNiCollisionObject* dst /* src: GUESS (medium) */, char* cache__p /* src: GUESS (low) */); // sub_14106aa10
    SKD_METHOD bhkNiCollisionObject* Construct_14106add0(); // sub_14106add0
    SKD_METHOD bhkNiCollisionObject* Construct_14106ae10(NiNode* ctorArg /* src: GUESS (low) */); // sub_14106ae10
    SKD_METHOD long long Destruct();                    // sub_14106ae50
    SKD_METHOD bhkNiCollisionObject* DeletingDtor(unsigned int flags);       // sub_14106ba20
    SKD_METHOD void SetBody(bhkSimpleShapePhantom* newTarget /* src: GUESS (high) */); // sub_14106af20
    SKD_METHOD void Deactivate();                       // sub_14104d9a0
    SKD_METHOD void SaveGame(Struct_1402e2230* saveCtx /* src: GUESS (low) */); // sub_1402e2230
    SKD_METHOD float* GetVelocity_1402fa260(float* out); // sub_1402fa260
    SKD_METHOD void SetTransform(void* xform__p);       // sub_14106b160
    static SKD_METHOD void ResetSim(BSFadeNode* self /* src: GUESS (low) */, unsigned char enable /* src: GUESS (low) */); // sub_14106b550
    SKD_METHOD void ForceNoSync();                      // sub_14106b580
    static __declspec(noinline) bhkNiCollisionObject* Allocate(); // sub_14105d780
    SKD_METHOD bool GetGraphVariableBool(const char* str /* src: GUESS (medium) */); // sub_14106b6a0
};

static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject layout");
static_assert(offsetof(bhkNiCollisionObject, _refCount) == 0x08, "bhkNiCollisionObject layout");
static_assert(offsetof(bhkNiCollisionObject, unk0C) == 0x0C, "bhkNiCollisionObject layout");
static_assert(offsetof(bhkNiCollisionObject, sceneObject) == 0x10, "bhkNiCollisionObject layout");
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "bhkNiCollisionObject layout");
static_assert(offsetof(bhkNiCollisionObject, pad1C) == 0x1C, "bhkNiCollisionObject layout");
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject layout");
