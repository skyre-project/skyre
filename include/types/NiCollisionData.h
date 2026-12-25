// NiCollisionData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiCollisionData/NiCollisionData.cpp, src/netimmerse/NiCollision/NiCollisionData/NiCollisionData_p2.cpp;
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
struct NiOBBRoot;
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
struct NiCollisionData;

struct NiCollisionContactRecord;  // classhdr: method type
struct NiCollisionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiCollisionData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiCollisionData* self);
    /* 002 */ void* (*GetRTTI)(NiCollisionData* self);
    /* 003 */ NiNode* (*AsNode)(NiCollisionData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiCollisionData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiCollisionData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiCollisionData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiCollisionData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiCollisionData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiCollisionData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiCollisionData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiCollisionData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiCollisionData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiCollisionData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiCollisionData* self);
    /* 00F */ void* (*AsNiTriShape)(NiCollisionData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiCollisionData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiCollisionData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiCollisionData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiCollisionData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiCollisionData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiCollisionData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiCollisionData* self);
    /* 017 */ NiObject* (*CreateClone)(NiCollisionData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiCollisionData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiCollisionData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiCollisionData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiCollisionData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiCollisionData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiCollisionData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiCollisionData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiCollisionData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiCollisionData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiCollisionData* self);
    /* 022 */ void* (*GetGroup)(NiCollisionData* self);
    /* 023 */ void (*SetGroup)(NiCollisionData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiCollisionData* self);
    /* 025 */ void* SetSceneGraphObject;  // src: FO4_PDB
    /* 026 */ void* UpdateWorldData;  // src: LE_MAP
    /* 027 */ void* RecreateWorldData;  // src: LE_MAP
    /* 028 */ void* Initialize;  // src: LE_MAP
    /* 029 */ void* Convert;  // src: FO4_PDB
    /* 02A */ void* vf2A;
};
static_assert(sizeof(NiCollisionData_vtbl) == 0x158, "NiCollisionData vtable");

struct Struct_140f22760;  // classhdr: method type
struct NiCollisionTarget;  // classhdr: method type
struct NiCollisionData : public NiCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCollisionData();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f24780
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f23290
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f233d0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f234b0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140f234c0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f234e0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (low) */) override; // slot 01C  sub_140f235e0
    virtual __int64 SetSceneGraphObject(NiAVObject* avObject /* src: GUESS (medium) */) override; // slot 025  retail: sub_140f238f0
    virtual void UpdateWorldData(long long arg2) override; // slot 026  retail: sub_140f23db0
    virtual void RecreateWorldData() override;          // slot 027  retail: sub_140f23fc0
    virtual void Initialize() override;                 // slot 028  retail: sub_140f23a20
    virtual void Convert() override;                    // slot 029  retail: sub_140f23a70
    virtual void vf2A();                                // slot 02A  signature unknown

    // flat union member was: const NiCollisionData_vtbl* vtbl;             // classhdr: vtable access

    float localVelocityX;                     // 18  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    float localVelocityY;                     // 1C  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    float localVelocityZ;                     // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    float worldVelocityX;                     // 24  // src: GAMEBRYO_SRC +0x24 (old: unk24)
    float worldVelocityY;                     // 28  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    float worldVelocityZ;                     // 2C  // src: GAMEBRYO_SRC +0x2C (old: unk2C)
    int32_t propagationMode;                  // 30  std::int32_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    int32_t collisionMode;                    // 34  std::int32_t  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    void* modelABV;                           // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    void* worldABV;                           // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    NiOBBRoot* obbRoot;                       // 48  (FO4_PDB: NiOBBRoot)  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    uint64_t pfnCollideCallback;              // 50  std::uint64_t  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    uint64_t pvCollideCallbackData;           // 58  std::uint64_t  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    void* worldVertex;                        // 60  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    void* worldNormal;                        // 68  // src: GAMEBRYO_SRC +0x68 (old: unk68)
    uint16_t worldVerticesNeedUpdate;         // 70  std::uint16_t  // src: GAMEBRYO_SRC +0x70 (old: unk70)
    int16_t numVertices;                      // 72  std::int16_t  // src: GAMEBRYO_SRC +0x72 (old: unk72)
    unsigned char _pad_74[0x2];
    uint8_t auxCallbacks;                     // 76  std::uint8_t  // src: GAMEBRYO_SRC +0x76 (old: unk76)
    unsigned char _pad_77[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiCollisionData* Construct_140f23740(NiNode* unkArg /* src: GUESS (low) */); // sub_140f23740
    SKD_METHOD long long Destruct();                    // sub_140f23800
    SKD_METHOD long long Initialize(void* src /* src: GUESS (low) */);        // sub_140f23a20
    SKD_METHOD void UpdateWorldData();                  // sub_140f23db0
    SKD_METHOD NiCollisionData* Construct_140f242c0();  // sub_140f242c0
    SKD_METHOD NiCollisionData* DeletingDtor(char freeMemory /* src: GUESS (medium) */);       // sub_140f24670
    SKD_METHOD long long CopyMembers(NiCollisionData* dst /* src: GUESS (medium) */, long long kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f23380
    SKD_METHOD void SetModelSpaceABV(void* collisionObject /* src: GUESS (medium) */);   // sub_140f23b00
    SKD_METHOD __int64 FindCollisionProcessing(NiCollisionContactRecord* kIntr /* name src: FO4_PDB */, unsigned int ePropagationMode1 /* name src: FO4_PDB */, unsigned int ePropagationMode2 /* name src: FO4_PDB */); // sub_140f23b90
    SKD_METHOD void* CreateClone_140f23290(__int64 a2); // sub_140f23290
    static SKD_METHOD void* CreateObject();             // sub_140f236a0
    SKD_METHOD void DestroyWorldVertices();             // sub_140f23920
    SKD_METHOD void DestroyWorldNormals();              // sub_140f239b0
    SKD_METHOD void Convert_140f23a70(unsigned int version); // sub_140f23a70
    SKD_METHOD void DestroyOBB();                       // sub_140f23fe0
    SKD_METHOD long long TestOBBCollisions(float deltaTime /* src: GUESS (medium) */, Struct_140f22760* pkTestData /* name src: FO4_PDB */, void* pThisObj__p, void* pOtherObj__p, int iMaxDepth /* name src: FO4_PDB */, int iTestMaxDepth /* name src: FO4_PDB */); // sub_140f24010
    SKD_METHOD long long FindOBBCollisions(float deltaTime /* src: GUESS (medium) */, NiCollisionData* pkTestData /* name src: FO4_PDB */, long long pThisRoot /* name src: FO4_PDB */, long long pOtherRoot /* name src: FO4_PDB */, long long pThisObj /* name src: FO4_PDB */, void* pOtherObj__p, int iMaxDepth /* name src: FO4_PDB */, int iTestMaxDepth /* name src: FO4_PDB */, long long bCollision /* name src: FO4_PDB */); // sub_140f240d0
    static SKD_METHOD int GetCollisionTestType(const NiCollisionTarget* first, const NiCollisionTarget* second); // sub_140f241d0
    static SKD_METHOD void* Create();                   // sub_140f243c0
    SKD_METHOD void* FindAncestorWithCollisionData(void* start /* src: GUESS (high) (node whose ancestors are searched) */); // sub_140f24380
};

static_assert(sizeof(NiCollisionData) == 0x78, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, _refCount) == 0x08, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, unk0C) == 0x0C, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, sceneObject) == 0x10, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, localVelocityX) == 0x18, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, localVelocityY) == 0x1C, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, localVelocityZ) == 0x20, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldVelocityX) == 0x24, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldVelocityY) == 0x28, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldVelocityZ) == 0x2C, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, propagationMode) == 0x30, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, collisionMode) == 0x34, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, modelABV) == 0x38, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldABV) == 0x40, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, obbRoot) == 0x48, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, pfnCollideCallback) == 0x50, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, pvCollideCallbackData) == 0x58, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldVertex) == 0x60, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldNormal) == 0x68, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, worldVerticesNeedUpdate) == 0x70, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, numVertices) == 0x72, "NiCollisionData layout");
static_assert(offsetof(NiCollisionData, auxCallbacks) == 0x76, "NiCollisionData layout");
