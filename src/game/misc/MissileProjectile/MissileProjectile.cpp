// MissileProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MissileProjectile.h
#include "types/TESBoundObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1407dfe20.h"
#include "types/Actor.h"
#include "types/Struct_1407f2310.h"
#include "types/MissileImpactRecord.h"
#include "types/Struct_14067d590.h"
#include "types/BGSCameraShot.h"
#include "types/NiRefObject.h"
#include "types/MissileProjectile.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Projectile.h"
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/ImageSpaceManager.h"
#include "types/FixedStrings.h"
#include "types/VATS.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1407f2c00.h"
#include "types/_nested.h"
#include "types/TESObjectCELL.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/BSLight.h"
#include "types/NiObject.h"
#include "types/TESFaction.h"
#include <stddef.h>
#include "types/bhkRefObject.h"
#include <xmmintrin.h>
#include "types/Struct_14032f6c0.h"
#include "types/PlayerCharacter.h"
#include "types/TESAmmo.h"
#include "types/PlayerCamera.h"
#include "types/ProcessLists.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkCollisionFilter.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSFadeNode.h"
#include "types/bhkSerializable.h"
#include "types/AIProcess.h"
#include "types/MagicItem.h"
#include "types/bhkWorld.h"

namespace {
// Struct_ReleaseObj_a0_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseObj_a0_4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407f5210_base_2: the part of an object this function uses; src: SHAPE (a view, used as MissileProjectile by the code it comes from or goes to, field names from there)
struct Struct_1407f5210_base_2 {
    unsigned char _pad_0[0x20];
    char* __vftable_BSHandleRefObject_;  // 20
    unsigned char _pad_28[0x8];
    char* __vftable_BSTEventSink_;                        // 30
    char* __vftable_IAnimationGraphManagerHolder_;                        // 38
};
static_assert(sizeof(Struct_1407f5210_base_2) == 0x40, "Struct_1407f5210_base_2 layout");
}

namespace {
// Struct_1407f1fc0_self: the part of an object this function uses; src: SHAPE (a view, used as MissileProjectile by the code it comes from or goes to, field names from there)
struct Struct_1407f1fc0_self {
    unsigned char _pad_0[0x20];
    void* __vftable_BSHandleRefObject_;  // 20
    unsigned char _pad_28[0x8];
    void* __vftable_BSTEventSink_;                        // 30
    void* __vftable_IAnimationGraphManagerHolder_;                        // 38
};
static_assert(sizeof(Struct_1407f1fc0_self) == 0x40, "Struct_1407f1fc0_self layout");
}

namespace {
// Struct_1407f2080_baseObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2080_baseObj {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1407f2080_baseObj) == 0x84, "Struct_1407f2080_baseObj layout");
}

namespace {
// Struct_1407f2150_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2150_objRef {
    unsigned char _pad_0[0xA0];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_1407f2150_objRef) == 0xA4, "Struct_1407f2150_objRef layout");
}

namespace {
// Struct_1407f2150_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2150_node {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1407f2150_node) == 0x128, "Struct_1407f2150_node layout");
}

namespace {
// Struct_1407f4f90_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f4f90_item {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
};
static_assert(sizeof(Struct_1407f4f90_item) == 0x49, "Struct_1407f4f90_item layout");
}

namespace {
// Struct_1407f4f90_collidable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f4f90_collidable {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1407f4f90_collidable) == 0x30, "Struct_1407f4f90_collidable layout");
}

namespace {
// Struct_1407f5090_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5090_obj {
    unsigned char _pad_0[0x80];
    unsigned char unk80;  // 80
    unsigned char _pad_81[0x3];
    float unk84;  // 84
};
static_assert(sizeof(Struct_1407f5090_obj) == 0x88, "Struct_1407f5090_obj layout");
}

namespace {
// Struct_1407f2020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2020_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1407f2020_self) == 0x40, "Struct_1407f2020_self layout");
}

namespace {
// Struct_1407f2150_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2150_rtti {
    unsigned char _pad_0[0x8];
    Struct_1407f2150_rtti* unk08;  // 08
};
static_assert(sizeof(Struct_1407f2150_rtti) == 0x10, "Struct_1407f2150_rtti layout");
}

namespace {
// Struct_1407f2310_launchRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2310_launchRef {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x5C];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f2310_launchRef) == 0x78, "Struct_1407f2310_launchRef layout");
}

namespace {
// Struct_1407f2310_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2310_v12 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f2310_v12) == 0x28, "Struct_1407f2310_v12 layout");
}

namespace {
// Struct_1407f2ab0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2ab0_manager {
    unsigned char _pad_0[0x48];
    char* unk48;                        // 48
    char* unk50;                        // 50
};
static_assert(sizeof(Struct_1407f2ab0_manager) == 0x58, "Struct_1407f2ab0_manager layout");
}

namespace {
// Struct_1407f4f90_impact: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f4f90_impact {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
};
static_assert(sizeof(Struct_1407f4f90_impact) == 0x44, "Struct_1407f4f90_impact layout");
}

namespace {
// Struct_1407f5210_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f5210_base {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    char* unk20;  // 20
    unsigned char _pad_28[0x8];
    char* unk30;                        // 30
    char* unk38;                        // 38
    char* unk40;                        // 40
};
static_assert(sizeof(Struct_1407f5210_base) == 0x48, "Struct_1407f5210_base layout");
}

// Opaque_1407f2310_n: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f2310_n;

// Opaque_1407f2310_v14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f2310_v14;

// Opaque_1407f2310_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f2310_v22;

// Opaque_1407f2310_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f2310_v3;

namespace {
// Struct_1407f2080_namedNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2080_namedNode {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1407f2080_namedNode) == 0x38, "Struct_1407f2080_namedNode layout");
}

namespace {
// Struct_1407f2310_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f2310_v17 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48
    unsigned char unk58[0x10];          // 58
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
};
static_assert(sizeof(Struct_1407f2310_v17) == 0x78, "Struct_1407f2310_v17 layout");
}
extern "C" void Projectile_ctor_f8850(void* self);  // 1407f8850
extern "C" char DAT_141940e58[];
extern "C" char DAT_141941480[];
extern "C" char DAT_141941498[];
extern "C" char DAT_1419414b0[];
extern "C" void Projectile_ctor_f8a50(void*, void*);  // 1407f8a50
extern "C" char vtbl_141940e58[], vtbl_141941480[], vtbl_141941498[], vtbl_1419414b0[];
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
struct BGSSaveGameBuffer;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" void TESObjectREFR_Predestroy(TESObjectREFR* self);  // 1402dd930
extern "C" long long Projectile_dtor_f8e30(char* self);  // 1407f8e30
extern "C" char DAT_14331c4c8[];
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
extern "C" char DAT_1420d8740;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" char* DAT_1431a5720;
extern "C" float DAT_1420a74d8;
extern "C" void BSTArrayBase_InsertRefCounted(void* self, void** src);  // 141541d90
extern "C" bool Projectile_HavokDetached(void* self);  // 1407fa440
extern "C" void Projectile_Kill(char* self);  // 1407f9d70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float ExtraDataList_GetObjectHealth(void* list);  // 140170dc0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char* TESHavokUtilities_FindCollidableObject(char* p);  // 1402236d0
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void Projectile_SetProjectileOrientation(char* self, char* a2);  // 1407fbf30
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const float* pos);  // 1402f0ef0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char Actor_GetLOSPosition(void* a1, char* a2, float* a3);  // 1407f6b00
extern "C" void Projectile_AimAtPoint(char* self, float* tgt);  // 140800160
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void Projectile_Move_ffb90(char* self, const float* from, const float* to);  // 1407ffb90
extern "C" void VATS_QuitVATSPlayback(char* a1, bool a2, bool a3, bool a4);  // 140806b40
extern "C" void Projectile_UpdatePitchForGravity(char* self, float dt);  // 1407ff810
extern "C" void NiAVObject_UpdateWorldLoc(void* self);  // 140eec1a0
extern "C" char* Projectile_CheckExplosion(char* a1, float dt);  // 140802580
namespace {
inline void ReleaseObj(char* o) {
    char* rc = (char*)&((Struct_ReleaseObj_a0_4*)o)->unk20[0];
    if (((_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseObj_a0_4*)o)->unk28[0], -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
}
inline char* Node(char* a1) {
    return ((char* (*)(char*))(*(const TESObjectREFR_vtbl**)a1)->Get3D2)(a1);  // class: GUESS (confidence: medium) (read, not recorded)
}
struct XformTmp {
    float m[9];
    float pos[3];
    float scale;  // NiTransform is 0x34: sub_1403059a0 writes +0x30
};
}
extern "C" float Projectile_GetSpeed(char* self);  // 1407fbfa0
extern "C" void VATS_SetFirstProjectile(char* self, char* p);  // 1408080c0
extern "C" void VATS_SetLastProjectile(char* self, void* a);  // 140808140
extern "C" unsigned char Projectile_ProcessImpacts(char* self);  // 1407fa910
extern "C" void MissileProjectile_ProcessImpale(char* self);  // 1407f3080
extern "C" void MissileProjectile_ProcessBounce(char* self);  // 1407f2c00
extern "C" void Projectile_SaveGame(char* self /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */);  // 1407fb000
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void Projectile_LoadGame(void*, BGSLoadGameBuffer*);  // 1407fb3b0
extern "C" void Projectile_FinishLoadGame(void*, char*);  // 1407fbb70
extern "C" long long Projectile_Revert(void* p, char*);  // 1407fbcf0
extern "C" bool Projectile_IsValidImpact(TESObjectREFR* a, char* eff, char* p3, void* p4);  // 1408002d0
extern "C" char* Projectile_AddImpact(char* a1, TESObjectREFR* a2, int* a3, int* a4, char* a5, int a6, char a7);  // 140800410
extern "C" bool BGSProjectile_DecideIsTracer(char* a1);  // 140266500
extern "C" float DAT_141b5be28;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1407f2c00_worldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2c00_worldObj {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x4];  // 7C  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1407f2c00_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2c00_DAT_1431a5720 {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
}
namespace {
// Struct_1407f2c00_shapeInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2c00_shapeInfo {
    unsigned char _pad_0[0x88];
    float unk88;  // 88
};
}
// Opaque_1407f2c00_v43: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f2c00_v43;
namespace {
// Struct_1407f2c00_srcVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f2c00_srcVec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
};
}
struct Node1402fa190;
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* a, float* p, bool flag);  // 140404e40
extern "C" void TESHavokUtilities_AddAngularVelocity(void* a, float* p, bool flag);  // 140404f90
extern "C" void NiPoint3_Normalize_ece60(float* v);  // 1407ece60
extern "C" void MissileProjectile_AddCollisionObjectToWorld(TESObjectREFR* self, Node1402fa190* node);  // 1407f4c80
extern "C" void NiMatrix3_Inverse(void* mat, float* outMat);  // 1407f5390
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" bool bhkWorld_SetCollisionGroup(void* obj, int id, unsigned char flag, char force);  // 14104cb00
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" float DAT_1420a7358;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Vec3_1407f2c00 {
    float x;
    float y;
    float z;
};
}

// sub_1407f1fc0  name: MissileProjectile::MissileProjectile  // src: EXE (RTTI MissileProjectile; constructor stores vtbl_141940e58)
// MissileProjectile::MissileProjectile(this) -- base ctor call, vtable stores, field init; returns this.
MissileProjectile* MissileProjectile::Construct_1407f1fc0() {
    SKD_FN(1407f1fc0);
    MissileProjectile* self /* src: GUESS (high) */ = this;
    Projectile_ctor_f8850(self);
    self->impactResult = 0;
    *(void**)self = MissileProjectile_vftable;
    ((Struct_1407f1fc0_self*)self)->__vftable_BSHandleRefObject_ = MissileProjectile_vftable_BSHandleRefObject;
    ((Struct_1407f1fc0_self*)self)->__vftable_BSTEventSink_ = MissileProjectile_vftable_BSTEventSink;
    ((Struct_1407f1fc0_self*)self)->__vftable_IAnimationGraphManagerHolder_ = MissileProjectile_vftable_IAnimationGraphManagerHolder;
    self->waitingToInitialize3D = 0;
    self->formType = 0x3F;
    return self;
}

// sub_1407f2020  name: MissileProjectile::MissileProjectile  // src: LE_MAP (??0MissileProjectile@@QAE@ABVLaunchData@Projectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f2020 -- MissileProjectile constructor.
MissileProjectile* MissileProjectile::Construct_1407f2020(Struct_1407dfe20* initData /* src: GUESS (low) */) {
    SKD_FN(1407f2020);
    Struct_1407f2020_self* self /* src: GUESS (high) */ = (Struct_1407f2020_self*)this;
    // base constructor runs first, then the derived vtables are installed
    Projectile_ctor_f8a50(self, initData);  // src: GUESS (low)
    this->formType = 0x3f;
    self->unk00 = vtbl_141940e58;
    self->unk20 = vtbl_141941480;
    self->unk30 = vtbl_141941498;
    self->unk38 = vtbl_1419414b0;
    this->impactResult = 0;
    *(char*)&this->waitingToInitialize3D = 0;
    return (MissileProjectile*)self;  // src: GUESS (low)
}

// sub_1407f2080  name: MissileProjectile::~MissileProjectile  // src: FO4_PDB (order: between 1407f2020 and 1407f2140; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 225, here 184)
// sub_1407f2080: MissileProjectile vtable setup, conditional 3D-node attach chain, then base init tail-call.
long long MissileProjectile::Destruct() {
    SKD_FN(1407f2080);
    TESObjectREFR* self = (TESObjectREFR*)this;
    (*(char**)self) = MissileProjectile_vftable;
    *(char**)&static_cast<BSHandleRefObject&>(*self) = MissileProjectile_vftable_BSHandleRefObject;
    (*(void**)((char*)(self) + 0x30)) = MissileProjectile_vftable_BSTEventSink;
    (*(void**)((char*)(self) + 0x38)) = MissileProjectile_vftable_IAnimationGraphManagerHolder;

    // object flag bit 8 gates the 3D attach chain
    TESBoundObject* baseObj = self->data.objectReference;  // src: GUESS (medium)
    if ((((((Struct_1407f2080_baseObj*)baseObj)->unk80) >> 8) & 1) != 0) {
        if (TESObjectREFR_Get3D2(self)) {
            NiAVObject* node = TESObjectREFR_Get3D2(self);  // src: GUESS (medium)
            FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (medium)
            NiAVObject* namedNode = node->GetObjectByName((char*)strings + 0x1f8);  // src: GUESS (medium)
            if (namedNode) {
                char* owner = (char*)namedNode->parent;  // src: GUESS (low)
                ((NiNode*)owner)->DetachChild2(namedNode);
            }
        }
    }
    self->TESObjectREFR::Predestroy();
    return Projectile_dtor_f8e30((char*)self);
}

// sub_1407f2150  name: MissileProjectile::Process3D  // src: COMMONLIB (vtable slot 0xa9: void Process3D() override)
// sub_1407f2150: updates first-person / third-person node visibility flags and camera position
void MissileProjectile::Process3D() {
    SKD_FN(1407f2150);
    Projectile* self = (Projectile*)this;
    NiAVObject* node = self->Get3D2();  // src: GUESS (medium)
    if (!node)
        return;

    Struct_1407f2150_rtti* rtti = (Struct_1407f2150_rtti*)(*(const NiAVObject_vtbl**)(node))->GetRTTI(node);  // src: GUESS (medium)
    if (!rtti)
        return;

    // Walk the RTTI parent chain looking for the target type.
    while ((char*)rtti != NiNode_ms_RTTI) {
        rtti = rtti->unk08;
        if (!rtti)
            return;
    }

    node->flags &= ~1u;

    TESBoundObject* objRef = self->data.objectReference;  // src: GUESS (low)
    if (((Struct_1407f2150_objRef*)objRef)->unkA0 > 0.0f) {
        if (((Struct_1407f2150_node*)node)->unk122 > 0) {
            NiAVObject* firstChild = (NiAVObject*)*(char**)((Struct_1407f2150_node*)node)->unk118;  // src: GUESS (low)
            if (firstChild) {
                uint32_t flags = firstChild->flags;  // src: GUESS (medium)
                if (((self->flags >> 4) & 1) != 0)
                    flags |= 1u;
                else
                    flags &= ~1u;
                firstChild->flags = flags;
            }
        }
        if (((Struct_1407f2150_node*)node)->unk122 > 1) {
            NiAVObject* secondChild = (NiAVObject*)((NiNode*)node)->children.data[1];  // src: GUESS (low)
            if (secondChild) {
                uint32_t flags = secondChild->flags;  // src: GUESS (medium)
                if ((~(self->flags >> 4) & 1) != 0)
                    flags |= 1u;
                else
                    flags &= ~1u;
                secondChild->flags = flags;
            }
        }
    }

    if (((self->flags >> 4) & 1) != 0) {
        // Offset from node's world translation to its bound centre.
        float dz = node->local.translate.z - node->worldBound.center.z;  // src: GUESS (low)
        float dx = node->local.translate.x - node->worldBound.center.x;  // src: GUESS (low)
        float dy = node->local.translate.y - node->worldBound.center.y;  // src: GUESS (low)
        float rad = node->worldBound.radius;  // src: GUESS (medium)

        NiPoint3 pos;  // src: GUESS (medium)
        pos.x = 0.0f;
        pos.z = 0.0f;
        float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
        pos.y = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) + rad;

        self->Move(&pos.x);
        self->Sync3DWithReference(0, 1, nullptr);

        uint64_t updateData = 0;  // src: GUESS (low)
        (*(const NiAVObject_vtbl**)(node))->UpdateWorldData(node, &updateData);

        if (self->range < self->distanceMoved)
            node->flags |= 1u;
    }
}

// sub_1407f2310  name: MissileProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407f2310 -- MissileProjectile::Update(dt): per-frame step.  Handles the deferred 3D
// load flag (+0x1e4), the lifetime/impact check, then depending on the projectile state
// (+0x1e0 == 4 / 3 / other) either follows the launching reference (re-deriving the node's
// transform) or moves toward the target (homing / proximity checks against the player in
// first-person with the 300/600 range gate), updates its position through sub_1402f0ef0 /
// sub_140801760, runs the shared tail sub_140802580 and finally expires the projectile
// (sub_1407f9d70) once its lifetime is over.
void MissileProjectile::UpdateImpl(float dt) {
    SKD_FN(1407f2310);
    char* self /* src: GUESS (high) */ = (char*)this;
    if (*(unsigned char*)&this->waitingToInitialize3D && Node(self)) {
        ((MissileProjectile*)self)->Initialize3D();
        *(unsigned char*)&this->waitingToInitialize3D = 0;
    }
    NiRefObject* node = (NiRefObject*)Node(self);  // src: GUESS (medium) -- node of the projectile
    if (bProjectileOnReflection_Display) {
        if (!((unsigned char (*)(char*))(*(const MissileProjectile_vtbl**)self)->Unk_C2)(self)) {  // class: GUESS (confidence: medium) (read, not recorded)
            Opaque_1407f2310_v3* reflectionList = (Opaque_1407f2310_v3*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing);
            if (reflectionList) {
                NiRefObject* ref = node;
                if (node) _InterlockedIncrement((volatile long*)&node->_refCount);
                BSTArrayBase_InsertRefCounted(reflectionList, (void**)&ref);
                NiRefObject* heldNode = ref;
                if (heldNode && _InterlockedExchangeAdd((volatile long*)&heldNode->_refCount, -1) == 1)
                    heldNode->DeleteThis();
            }
        }
    }
    if ((this->distanceMoved > this->range &&
         ((!this->impacts.next && !this->impacts.item) || (this->flags & 0x400000))) ||
        Projectile_HavokDetached(self)) {
        Projectile_Kill(self);
    }
    unsigned flags = this->formFlags;  // src: GUESS (medium) -- object flags
    if ((flags & 0x20) || (flags & 0x800)) return;

    unsigned flags1D4 = this->flags;  // src: GUESS (medium) -- projectile flags
    if ((flags1D4 & 0x400000) && this->impactResult == 4) {
        MissileImpactRecord* launcher = (MissileImpactRecord*)this->impacts.item;  // src: GUESS (medium) -- launching reference
        NiAVObject* xformSrc = 0;  // src: GUESS (low) -- transform source node
        char* launchRefOut = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&launcher->hitRefHandle, &launchRefOut);  // src: GUESS (low)
        Struct_1407f2310_launchRef* launchRef = (Struct_1407f2310_launchRef*)launchRefOut;  // src: GUESS (medium) -- resolved launcher ref
        bool expire = false;
        if (launchRef) {
            if (!Node((char*)launchRef)) {
                expire = true;
            } else {
                unsigned launchRefFlags = launchRef->unk10;
                if (launchRefFlags & 0x820) {
                    expire = true;
                } else if ((launchRefFlags & 0x1000000) && ExtraDataList_GetObjectHealth(&launchRef->unk70) <= 0.0f) {
                    expire = true;
                }
            }
        }
        if (expire) {
            Projectile_Kill(self);
        } else if (this->flags & 0x80) {
            Struct_1407f2310_v12* havokObject = (Struct_1407f2310_v12*)launcher->hitHavokObject;
            if (havokObject) {
                Struct_1407f2310* worldHolder = (Struct_1407f2310*)havokObject->unk10;
                if (worldHolder && worldHolder->unk430) {
                    bhkWorld_LockForRead((char*)worldHolder->unk430);
                    havokObject = (Struct_1407f2310_v12*)launcher->hitHavokObject;
                }
                xformSrc = (NiAVObject*)TESHavokUtilities_FindCollidableObject((char*)&havokObject->unk20);
                if (worldHolder) {
                    Opaque_1407f2310_v14* lockedWorld = (Opaque_1407f2310_v14*)worldHolder->unk430;
                    if (lockedWorld) bhkWorld_UnlockForRead((char*)lockedWorld);
                }
            }
            Struct_1407f2310_v17* nodeTransform = (Struct_1407f2310_v17*)Node(self);
            if (xformSrc && nodeTransform) {
                XformTmp t;
                NiTransform_times((float*)&xformSrc->world, t.m, (float*)&((MissileProjectile*)self)->followOffset.rotate.entry[0][0]);
                (*(__m128*)&nodeTransform->unk48) = *(__m128*)&t.m[0];
                (*(__m128*)&nodeTransform->unk58) = *(__m128*)&t.m[4];
                nodeTransform->unk68 = t.m[8];
                Projectile_SetProjectileOrientation(self, (char*)&t);
                nodeTransform->unk6C = t.pos[0];
                nodeTransform->unk70 = t.pos[1];
                nodeTransform->unk74 = t.pos[2];
                TESObjectREFR_SetLocationOnReference(self, t.pos);
            }
            ((Projectile*)self)->Sync3DWithReference(1, 0, 0);
        }
        if (launchRef) ReleaseObj((char*)launchRef);
    } else if (!((flags1D4 >> 0x16) & 1) || (flags1D4 & 1) || (int)this->impactResult == 3) {
        unsigned h = this->shooter;
        Actor* hitOut = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, (char**)&hitOut);  // src: GUESS (low)
        Actor* hitRef = hitOut;  // src: GUESS (medium) -- resolved hit/target ref
        Actor* target = 0;  // src: GUESS (medium) -- target node if type 0x3E
        if (hitOut && hitOut->formType == 0x3E) target = hitOut;
        bool noLifetime = !(this->livingTime > 0.0f);  // src: GUESS (medium) -- timer expired
        unsigned char isReorienting = ((unsigned char (*)(char*))(*(const MissileProjectile_vtbl**)self)->ShouldReorient)(self);
        float aimPoint[3];
        aimPoint[0] = 0.0f;
        aimPoint[1] = 0.0f;
        aimPoint[2] = 0.0f;
        Opaque_1407f2310_v22* aimedObject = (Opaque_1407f2310_v22*)this->aimTarget;
        if (aimedObject) {
            Actor_GetLOSPosition(aimedObject, (char*)target, aimPoint);
            Projectile_AimAtPoint(self, aimPoint);
        }
        if (noLifetime) {
            if (target) {
                unsigned targetLifeState = target->actorState1.lifeState;
                bool doIt = false;
                if (!(targetLifeState & 0x3C000) && (targetLifeState & 0x1C0000) != 0x140000) {
                    doIt = true;
                } else if (!(target->boolFlags & 2)) {
                    char* lock = (char*)&target->extraList._lock;
                    BSReadWriteLock_LockForRead(lock);
                    bool r = BaseExtraList_HasExtra((char*)&target->extraList, 0xA9);
                    BSReadWriteLock_UnlockForRead(lock);
                    if (r) doIt = true;
                }
                if (doIt) {
                    float hitPosition[3];
                    hitPosition[0] = hitRef->data.location.x;
                    hitPosition[1] = hitRef->data.location.y;
                    hitPosition[2] = hitRef->data.location.z;
                    if (hitPosition[2] < this->data.location.z) hitPosition[2] = this->data.location.z;
                    Projectile_Move_ffb90(self, hitPosition, (const float*)&((MissileProjectile*)self)->data.location.x);
                }
            }
        } else {
            if (this->aimTarget) {
                Actor_GetLOSPosition(this->aimTarget, (char*)target, aimPoint);
                float az = this->data.location.z;
                float ay = this->data.location.y;
                float dz = aimPoint[2] - az;
                float dy = aimPoint[1] - ay;
                float dx = aimPoint[0] - this->data.location.x;
                Struct_14067d590* mgr = (Struct_14067d590*)VATS_pInstance;
                unsigned char isReorientAllowed = 1;
                int st = mgr->unk20;
                if (st != 0 && st == 4 && (self == (char*)mgr->unk48 || self == (char*)mgr->unk50)) {
                    BGSCameraShot* cameraShot = (BGSCameraShot*)mgr->unk30;
                    unsigned projectileFlags = this->flags;
                    if (!((projectileFlags >> 0x18) & 1)) {
                        float nearDistance = cameraShot ? cameraShot->data.nearTargetDistance : 0.0f;
                        if (nearDistance > 0.0f) {
                            float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));
                            if (d < nearDistance) {
                                projectileFlags |= 0x1000000;
                                this->flags = projectileFlags;
                                az = this->data.location.z;
                                ay = this->data.location.y;
                                mgr = (Struct_14067d590*)VATS_pInstance;
                            }
                        }
                    }
                    float rz = target->data.location.z, ry = target->data.location.y, rx = target->data.location.x;
                    float e2z = rz - az, e2y = ry - ay, e2x = rx - this->data.location.x;
                    float e1z = rz - aimPoint[2], e1y = ry - aimPoint[1], e1x = rx - aimPoint[0];
                    float D1 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((e2x * e2x + e2y * e2y) + e2z * e2z)));
                    float D2 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((e1x * e1x + e1y * e1y) + e1z * e1z)));
                    isReorientAllowed = 1;
                    if (D1 > D2) {
                        float lim = (cameraShot && (int)cameraShot->data.cameraAction == 2) ? 600.0f : 300.0f;
                        isReorientAllowed = 0;
                        float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));
                        if (d > lim) {
                            VATS_QuitVATSPlayback((char*)mgr, true, true, true);
                            isReorientAllowed = 0;
                        }
                    }
                }
                float dd = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));
                if (dd > fProjectileReorientTracerMin) isReorienting = isReorientAllowed;
            }
            Projectile_UpdatePitchForGravity(self, dt);
        }
        if (this->impacts.next || this->impacts.item) {
            MissileImpactRecord* impactEntry = (MissileImpactRecord*)this->impacts.item;
            if (!impactEntry->settled &&
                (!((*(unsigned char*)&this->flags) & 1) || this->distanceMoved > this->range))
                TESObjectREFR_SetLocationOnReference(self, (const float*)impactEntry);
        }
        ((Projectile*)self)->Sync3DWithReference(isReorienting, !noLifetime, 0);
        if (Node(self)) NiAVObject_UpdateWorldLoc(Node(self));
        if (hitRef) ReleaseObj((char*)hitRef);
    }
    Projectile_CheckExplosion(self, dt);
    if (this->range < this->distanceMoved &&
        ((!this->impacts.next && !this->impacts.item) || (this->flags & 0x400000))) {
        Opaque_1407f2310_n* n = (Opaque_1407f2310_n*)Node(self);
        if (n) *(unsigned*)&((NiAVObject*)(Node(self)))->flags |= 1u;
        Projectile_Kill(self);
    }
}

// sub_1407f2ab0  name: MissileProjectile::ProcessImpacts  // src: COMMONLIB (vtable slot 0xac: bool ProcessImpacts() override)
// sub_1407f2ab0: conditional state check (+0x1d4 bits, +0x198/+0x1a4/+0x1c8 floats), global-list cleanup, then per-state dispatch on +0x1e0.
unsigned int MissileProjectile::ProcessImpacts() {
    SKD_FN(1407f2ab0);
    unsigned char impactResult;  // src: GUESS (low)
    float threshold, travelDist;  // src: GUESS (low)
    Struct_1407f2ab0_manager* manager;  // src: GUESS (low)
    if ((*(unsigned char*)&this->flags & 1) != 0 && (this->flags & 0x400000) == 0 && (this->impacts.next || this->impacts.item) && (threshold = this->range, travelDist = fabsf(Projectile_GetSpeed((char*)this) * 0.0333f), 0.0f < this->alpha) && (float)(threshold - travelDist) >= this->distanceMoved) {
        impactResult = 1;
    } else {
        impactResult = Projectile_ProcessImpacts((char*)this);
        if (!impactResult)
            return (unsigned int)(unsigned char)(impactResult);
    }
    manager = (Struct_1407f2ab0_manager*)VATS_pInstance;
    if (manager->unk48 == (char*)this) {
        VATS_SetFirstProjectile(VATS_pInstance, 0);
        manager = (Struct_1407f2ab0_manager*)VATS_pInstance;
    }
    if (manager->unk50 == (char*)this)
        VATS_SetLastProjectile((char*)manager, 0);
    switch (this->impactResult) {
    case 1:
        Projectile_Kill((char*)this);
        break;
    case 2:
        MissileProjectile_ProcessBounce((char*)this);
        return (unsigned int)(unsigned char)(impactResult);
    case 3:
        MissileProjectile_ProcessImpale((char*)this);
        return (unsigned int)(unsigned char)(impactResult);
    case 4:
        this->ProcessStick();
        return (unsigned int)(unsigned char)(impactResult);
    }
    return (unsigned int)(unsigned char)(impactResult);
}

// sub_1407f4d70  name: MissileProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407f4d70: calls sub_1407fb000(), then returns sub_140639f00(buf, self+0x1E0, 4) (rax passed through).
void* MissileProjectile::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407f4d70);
    Projectile_SaveGame((char*)this, (char*)apSaveGameBuffer);
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->impactResult, 4u, 4u, 0);
}

// sub_1407f4dc0  name: MissileProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407f4dc0: call sub_1407fb3b0, then tail-call sub_140637e70(a2, a1+0x1e0, 4).
void MissileProjectile::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407f4dc0);
    // Base LoadGame first, then read the missile-specific block at +0x1E0 from the buffer.
    Projectile_LoadGame(this, apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->impactResult, 4u);
}

// sub_1407f4e10  name: MissileProjectile::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407f4e10: call sub_1407fbb70, dispatch vslot 0x380; if nonzero tail-call sub_1407f4e80 else set flag byte +0x1E4.
long long MissileProjectile::FinishLoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407f4e10);
    Projectile_FinishLoadGame(this, (char*)buf);
    NiAVObject* result = this->Get3D2();  // src: GUESS (medium)
    if (result)
        return this->Initialize3D();
    ((char*)this)[0x1e4] = 1;  // flag set when the virtual check returns zero
    return ((long long)result);
}

// sub_1407f4e50  name: MissileProjectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1407f4e50: calls sub_1407fbcf0(this), clears dword at this+0x1E0, returns the call result.
long long MissileProjectile::Revert(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407f4e50);
    s64 revertResult = Projectile_Revert(this, (char*)buf);  // src: GUESS (high) // base Projectile::Revert runs first
    this->impactResult = 0;
    return revertResult;
}

// sub_1407f4f90  name: MissileProjectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) override)
// sub_1407f4f90: gated dispatch via sub_1408002d0 then sub_140800410; caches result kind in obj+0x1E0
char* MissileProjectile::AddImpact(TESObjectREFR* ref /* src: COMMONLIB (high) */, long long targetLoc /* src: COMMONLIB (high) */, long long velocity /* src: COMMONLIB (high) */, char* collidable /* src: COMMONLIB (high) */, int arg6 /* src: COMMONLIB (high) */, char arg7 /* src: COMMONLIB (high) */) {
    SKD_FN(1407f4f90);
    bool gateOpen;  // src: GUESS (medium) gate from self+0xA0/+0xA8 state
    unsigned int shapeKind;  // src: GUESS (low) collidable flags & 0x7F
    if (this->impacts.next != nullptr) {
        gateOpen = ((Struct_1407f4f90_item*)this->impacts.item)->unk48 != 0;
    } else if (this->impacts.item == 0) {
        gateOpen = true;
    } else {
        gateOpen = ((Struct_1407f4f90_item*)this->impacts.item)->unk48 != 0;
    }
    if (collidable)
        shapeKind = ((Struct_1407f4f90_collidable*)collidable)->unk2C & 0x7F;
    else
        shapeKind = 0;
    if (!gateOpen)
        return 0;
    if (!Projectile_IsValidImpact(ref, collidable, (char*)this, this->data.objectReference))
        return 0;
    if ((int)this->impactResult == 3) {
        // only a whitelist of shape kinds passes when the cached kind is 3
        if (shapeKind > 0x14)
            return 0;
        unsigned int kindMask = 0x122206;  // src: GUESS (low) bitmask of allowed kinds
        if (!_bittest((const long*)&kindMask, shapeKind))
            return 0;
    }
    Struct_1407f4f90_impact* impact = (Struct_1407f4f90_impact*)Projectile_AddImpact((char*)this, ref, (int*)targetLoc, (int*)velocity, collidable, arg6, arg7);  // src: GUESS (low)
    if (impact) {
        int resultKind = impact->unk40;  // src: GUESS (medium) result kind
        if (!resultKind)
            resultKind = 1;
        this->impactResult = resultKind;
    }
    return (char*)impact;  // src: GUESS (low)
}

// sub_1407f5090  name: MissileProjectile::Handle3DLoaded  // src: COMMONLIB (vtable slot 0xc0: void Handle3DLoaded() override)
// Updates state bitflags at offset +0x1D4 based on sub_140266500 and object properties at +0x40.
void MissileProjectile::Handle3DLoaded() {
    SKD_FN(1407f5090);
    Projectile* self = (Projectile*)this;
    int mode = ((VATS*)VATS_pInstance)->mode;  // src: GUESS (low) global setting read from DAT_1431a5720
    bool isLoaded = BGSProjectile_DecideIsTracer((char*)self->data.objectReference);  // src: GUESS (low) result of sub_140266500 on the object
    TESBoundObject* obj = self->data.objectReference;  // src: GUESS (medium) object whose flags/value are read below
    bool isEnabled = (mode == 4) ? false : ((((Struct_1407f5090_obj*)obj)->unk80 & 1) != 0);  // src: GUESS (low) low bit of obj+0x80, forced off in mode 4

    float value;  // src: GUESS (low) float from obj+0x84, or a constant when bit 17 is set
    if (((*(unsigned int*)&((Struct_1407f5090_obj*)obj)->unk80 >> 17) & 1) != 0) {
        value = kFloat_1_copy10;
    } else {
        value = ((Struct_1407f5090_obj*)obj)->unk84;
    }

    unsigned int flags = self->flags;  // src: GUESS (medium) working copy of the state word at +0x1D4
    bool hasPositiveValue = value > 0.0f;  // src: GUESS (low) value sign test used by cond3

    // Each block below sets or clears one bit of the state word, following the conditions.
    flags = isLoaded ? (flags | 0x10u) : (flags & ~0x10u);
    flags = isEnabled ? (flags | 0x1u) : (flags & ~0x1u);
    flags = isEnabled ? (flags | 0x8u) : (flags & ~0x8u);

    bool loadedAndEnabled = isLoaded && isEnabled;  // src: GUESS (medium) combined condition for bit 0x20
    flags = loadedAndEnabled ? (flags | 0x20u) : (flags & ~0x20u);

    bool unloadedAndEnabled = !isLoaded && isEnabled;  // src: GUESS (medium) combined condition for bit 0x2
    flags = unloadedAndEnabled ? (flags | 0x2u) : (flags & ~0x2u);

    bool positiveAndDisabled = hasPositiveValue && !isEnabled;  // src: GUESS (medium) combined condition for bit 0x40
    flags = positiveAndDisabled ? (flags | 0x40u) : (flags & ~0x40u);

    flags = isEnabled ? (flags & ~0x8000u) : (flags | 0x8000u);
    flags = isEnabled ? (flags | 0x2000u) : (flags & ~0x2000u);

    self->flags = flags;
}

// sub_1407f5210  name: MissileProjectile::~MissileProjectile  // src: COMMONLIB (vtable slot 0x0: ~MissileProjectile() override)
// MissileProjectile dtor (sub_1407f5210): reset vtables, release ref, base dtors, optional sized free.
void* MissileProjectile::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1407f5210);
    MissileProjectile* self /* src: GUESS (high) */ = this;
    MissileProjectile* base = self;  // src: GUESS (high) (same pointer as self, byte offsets used below)
    (*(char**)base) = MissileProjectile_vftable;
    (((Struct_1407f5210_base_2*)base)->__vftable_BSHandleRefObject_) = MissileProjectile_vftable_BSHandleRefObject;
    (((Struct_1407f5210_base_2*)base)->__vftable_BSTEventSink_) = MissileProjectile_vftable_BSTEventSink;
    (((Struct_1407f5210_base_2*)base)->__vftable_IAnimationGraphManagerHolder_) = MissileProjectile_vftable_IAnimationGraphManagerHolder;
    Struct_1407f2080_baseObj* owner = (Struct_1407f2080_baseObj*)base->data.objectReference;  // src: GUESS (low) (pointer at +0x40, flags read at +0x80)
    if (((owner->unk80) >> 8) & 1) {
        if (TESObjectREFR_Get3D2((TESObjectREFR*)base /* src: GUESS (low) */)) {
            NiNode* holder = TESObjectREFR_Get3D2((TESObjectREFR*)base);  // src: GUESS (medium) (second lookup of the same ref)
            FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (high) (FixedStrings::GetSingleton per known names)
            NiAVObject* result = holder->GetObjectByName(&singleton->pinnedLimb);  // src: GUESS (low) (vtable call result)
            if (result)
                ((void (*)(void*, void*))(*(NiNode_vtbl**)(result->parent))->DetachChild2)(result->parent, result);
        }
    }
    TESObjectREFR_Predestroy((TESObjectREFR*)base);  // src: GUESS (low)
    ((void (*)(void* self))Projectile_dtor_f8e30)(base);  // src: GUESS (low)
    if (flag & 1)
        operator_delete_sized(base, 0x1e8);
    return base;  // src: GUESS (low)
}

// sub_1407f2c00  name: MissileProjectile::ProcessBounce  // src: LE_MAP (?ProcessBounce@MissileProjectile@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
bool MissileProjectile::ProcessBounce() {
    SKD_FN(1407f2c00);
    void* (*get380)(char*) = ((void* (*)(char*))(*(const MissileProjectile_vtbl**)((Projectile*)this))->Get3D2);  // class: GUESS (confidence: medium) (read, not recorded)
    if (get380((char*)((Projectile*)this)) && (((Projectile*)this)->impacts.next || ((Projectile*)this)->impacts.item)) {
        if (((Struct_1407f2c00_DAT_1431a5720*)VATS_pInstance)->unk50 == (char*)((Projectile*)this)) {
            VATS_SetLastProjectile(VATS_pInstance, nullptr);
        }
        get380 = ((void* (*)(char*))(*(const MissileProjectile_vtbl**)((Projectile*)this))->Get3D2);  // class: GUESS (confidence: medium) (read, not recorded)
        NiAVObject* avObj = (NiAVObject*)get380((char*)((Projectile*)this));  // src: GUESS (medium)
        Struct_1407f2c00_srcVec* srcVec = (Struct_1407f2c00_srcVec*)((Projectile*)this)->impacts.item;  // src: GUESS (low)
        ((Projectile*)this)->flags |= 4u;
        bhkCollisionObject* collObj = (bhkCollisionObject*)avObj->GetCollisionObject();  // src: GUESS (medium) [retyped collObj -> bhkCollisionObject: GUESS (confidence: medium), read off the code]
        if (collObj) {
            *(uint16_t*)&collObj->flags |= 0xCu;
            if (!((Projectile*)this)->inventoryEntryData) {
                *(uint32_t*)&avObj->local.translate.x = srcVec->unk00;
                *(uint32_t*)&avObj->local.translate.y = srcVec->unk04;
                *(uint32_t*)&avObj->local.translate.z = srcVec->unk08;
                Opaque_1407f2c00_v43* updateOutput = nullptr;
                NiAVObject_Update(avObj, &updateOutput);
            }
            bhkWorld::SetMotion(avObj, 1, 1, 0, 1);

            bhkCollisionFilter* counterBlock = bhkCollisionFilter_pInstance;  // src: GUESS (low)
            uint32_t counter = (uint16_t)(counterBlock->nextSystemGroup + 1);  // src: GUESS (low)
            counterBlock->nextSystemGroup = counter;
            if (!counter) {
                counter = 10;
                counterBlock->nextSystemGroup = 10;
            }
            bhkWorld_SetCollisionGroup(avObj, counter, 1, 0);
            bhkWorld_EnableCollision(avObj, 1, 1, 0);

            Vec3_1407f2c00 vel;
            Vec3_1407f2c00 dir;
            vel.x = NiPoint3_ZERO;
            vel.y = g_HighProcessData_ctor_float;
            vel.z = g_HighProcessData_ctor_float_2;

            dir.x = -((Projectile*)this)->velocity.x;
            dir.y = -((Projectile*)this)->velocity.y;
            dir.z = -((Projectile*)this)->velocity.z;

            NiPoint3_Normalize_ece60(&dir.x);
            NiPoint3_Normalize_ece60(&srcVec->unk0C);

            float nx = srcVec->unk0C;
            float ny = srcVec->unk10;
            float nz = srcVec->unk14;
            float dx = dir.x;
            float dy = dir.y;
            float dz = dir.z;
            Struct_1407f2c00_shapeInfo* shapeInfo = (Struct_1407f2c00_shapeInfo*)((Projectile*)this)->data.objectReference;  // src: GUESS (low)

            float dot = (nx * dx) + (ny * dy) + (nz * dz);
            float rx = (nx * dot) - dx;
            float ry = (ny * dot) - dy;
            float rz = (nz * dot) - dz;
            rx = dx + (rx + rx);
            ry = dy + (ry + ry);
            rz = dz + (rz + rz);
            vel.x = rx;
            vel.y = ry;
            vel.z = rz;

            float scale = fArrowBounceLinearSpeed * shapeInfo->unk88;
            vel.x = rx * scale;
            vel.y = ry * scale;
            vel.z = rz * scale;
            TESHavokUtilities_AddVelocity(avObj, &vel.x, true);

            Vec3_1407f2c00 angVel;
            angVel.x = NiPoint3_ZERO;
            angVel.y = g_HighProcessData_ctor_float;
            angVel.z = g_HighProcessData_ctor_float_2;

            get380 = ((void* (*)(char*))(*(const MissileProjectile_vtbl**)((Projectile*)this))->Get3D2);  // class: GUESS (confidence: medium) (read, not recorded)
            Struct_1407f2c00_worldObj* worldObj = (Struct_1407f2c00_worldObj*)get380((char*)((Projectile*)this));  // src: GUESS (medium)
            float mat[9];
            NiMatrix3_Inverse(&worldObj->unk7C, mat);

            float vx = srcVec->unk0C;
            float vy = srcVec->unk10;
            float vz = srcVec->unk14;

            float tx = (vx * mat[0]) + (vy * mat[1]) + (vz * mat[2]);
            float ty = (vx * mat[3]) + (vy * mat[4]) + (vz * mat[5]);
            float tz = (vx * mat[6]) + (vy * mat[7]) + (vz * mat[8]);

            dir.x = tx;
            dir.z = tz;

            float absTy = fabsf(ty);
            if (absTy > fabsf(tz)) {
                if (tz <= 0.0f) {
                    if (tz >= 0.0f)
                        absTy = 0.0f;
                    else
                        absTy = -absTy;
                }
                dir.z = absTy;
            }
            dir.y = 0.0f;
            NiPoint3_Normalize_ece60(&dir.x);

            float ndx = -dir.x;
            float ndz = -dir.z;
            float gScale = fArrowBounceLinearSpeed;

            float ax = (ndx * avObj->world.rotate.entry[0][2]) + (ndz * avObj->world.rotate.entry[0][0]);
            float ay = (ndx * avObj->world.rotate.entry[1][2]) + (ndz * avObj->world.rotate.entry[1][0]);
            float az = (ndx * avObj->world.rotate.entry[2][2]) + (ndz * avObj->world.rotate.entry[2][0]);

            angVel.x = ax * gScale;
            angVel.y = ay * gScale;
            angVel.z = az * gScale;

            TESHavokUtilities_AddAngularVelocity(avObj, &angVel.x, true);

            Node1402fa190* hitNode = bhkCollisionObject_func(collObj);  // src: GUESS (medium)
            if (hitNode) {
                MissileProjectile_AddCollisionObjectToWorld(((Projectile*)this), hitNode);
            }
        } else {
            ((Projectile*)this)->Kill();
        }
    }
    return true;
}

// sub_1407f4d40  name: MissileProjectile::GetKillOnCollision  // src: COMMONLIB (vtable slot 0xb8)
bool MissileProjectile::GetKillOnCollision() {
    SKD_FN(1407f4d40);
    return this->impactResult == 1;
}
