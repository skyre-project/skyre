// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpShape.h"
#include "types/bhkNiCollisionObject.h"
#include "types/hkpBroadPhase.h"
#include "types/FixedStrings.h"
#include <float.h>
#include "crt_static_once.h"
#include "types/Explosion.h"
#include "types/hkpCollidable.h"
#include "types/hkpRootCdPoint.h"
#include "types/hkpWorldObject.h"
#include "types/TESRace.h"
#include "types/bhkRigidBody.h"
#include "types/hkpRigidBody.h"
#include "types/Projectile__ImpactData.h"
#include "ref_handle.h"
#include "types/BGSImpactDataSet.h"
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1402ffd70.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/ProjectileImpactRecord.h"
#include "types/Struct_1407ea750.h"
#include "types/_nested.h"
#include "types/Struct_1401d36e0.h"
#include "types/bhkRefObject.h"
#include "types/TESObjectWEAP.h"
#include "types/InventoryEntryData.h"
#include "types/BGSImpactData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TES.h"
#include "types/Struct_140178f70.h"
#include "types/VATS.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include <windows.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/ActorCause.h"
#include "types/TESForm.h"
#include "types/QueuedFile.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/bhkShape.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "types/MagicCaster.h"
#include "types/MagicItem.h"
#include "types/BGSExplosion.h"
#include "types/BSLight.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/Actor.h"
#include "types/BGSProjectile.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include "types/bhkCollisionFilter.h"
#include "types/PlayerCharacter.h"
#include "types/BGSMaterialType.h"
#include "types/EffectSetting.h"
#include "types/_enums.h"
#include "types/NiObject.h"
#include "types/AIProcess.h"
#include "types/BSFadeNode.h"
#include "types/BGSSaveLoadGame.h"
#include "types/LOADED_REF_DATA.h"
#include "types/hkpAllCdPointCollector.h"
#include "types/TESBoundObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RcRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RcRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_p_a0_17: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_17 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_reset_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_reset_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RefRelease_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407fe850_offset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407fe850_offset {
    unsigned char _pad_0[0x10];
    char* body;                        // 10  src: GUESS (medium)
    unsigned int shapeKey;                 // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1407f8850_Projectile_1407f8a50_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f8850_Projectile_1407f8a50_src {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
};
static_assert(sizeof(Struct_1407f8850_Projectile_1407f8a50_src) == 0x1B, "Struct_1407f8850_Projectile_1407f8a50_src layout");
}

namespace {
// Struct_1407f8850_Projectile_1407f8a50_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f8850_Projectile_1407f8a50_unk20 {
    unsigned char _pad_0[0x8C];
    float unk8C;  // 8C
};
static_assert(sizeof(Struct_1407f8850_Projectile_1407f8a50_unk20) == 0x90, "Struct_1407f8850_Projectile_1407f8a50_unk20 layout");
}

namespace {
// Struct_1407f8850_Projectile_1407f8a50_d: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_1407f8850_Projectile_1407f8a50_d {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08
    char* unk20;                        // 20
    char* unk28;                        // 28
    unsigned char _pad_30[0x8];
    void* weapon;                        // 38  src: GUESS (low)
    void* ammo;                        // 40  src: GUESS (low)
    float unk48;                        // 48
    float unk4C;                        // 4C
    unsigned char _pad_50[0x20];
    char* unk70;                        // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x1C];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x4];
    signed char unkA0;  // A0
};
static_assert(sizeof(Struct_1407f8850_Projectile_1407f8a50_d) == 0xA8, "Struct_1407f8850_Projectile_1407f8a50_d layout");
}

namespace {
// Struct_1407f8850_Projectile_1407f8a50_ex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f8850_Projectile_1407f8a50_ex {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
};
static_assert(sizeof(Struct_1407f8850_Projectile_1407f8a50_ex) == 0x19, "Struct_1407f8850_Projectile_1407f8a50_ex layout");
}

namespace {
// Struct_1407f8e30_form_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f8e30_form_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f8e30_form_2) == 0x30, "Struct_1407f8e30_form_2 layout");
}

namespace {
// Struct_1407fbb70_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fbb70_refObj_2 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fbb70_refObj_2) == 0x28, "Struct_1407fbb70_refObj_2 layout");
}

namespace {
// Struct_1407fcab0_objectRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fcab0_objectRef {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407fcab0_objectRef) == 0x118, "Struct_1407fcab0_objectRef layout");
}

namespace {
// Struct_1407fcab0_collisionShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fcab0_collisionShape {
    unsigned char _pad_0[0x20];
    unsigned char filterInfo[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fcab0_collisionShape) == 0x28, "Struct_1407fcab0_collisionShape layout");
}

namespace {
// Struct_1407fd020_hkpWorld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fd020_hkpWorld {
    unsigned char _pad_0[0x3F0];
    float broadPhaseMin;  // 3F0  src: GUESS (medium)
    unsigned char _pad_3F4[0xC];
    float broadPhaseMax;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fd020_hkpWorld) == 0x404, "Struct_1407fd020_hkpWorld layout");
}

namespace {
// Struct_1408030b0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408030b0_v25 {
    unsigned char _pad_0[0xA0];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_1408030b0_v25) == 0xA4, "Struct_1408030b0_v25 layout");
}

namespace {
// Struct_1407f8850_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f8850_this {
    unsigned char _pad_0[0x30];
    void* projectileVtbl;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x19E];
    char flags;  // 1D6  src: GUESS (medium)
    unsigned char _pad_1D7[0x1];
};
static_assert(sizeof(Struct_1407f8850_this) == 0x1D8, "Struct_1407f8850_this layout");
}

namespace {
// Struct_1407f8e30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f8e30_this {
    unsigned char _pad_0[0x30];
    void* projectileVtbl;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f8e30_this) == 0x38, "Struct_1407f8e30_this layout");
}

namespace {
// Struct_1407f8e30_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f8e30_ref {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407f8e30_ref) == 0x100, "Struct_1407f8e30_ref layout");
}

namespace {
// Struct_1407f8e30_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f8e30_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    void* threatMap;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f8e30_DAT_143254a78) == 0x30, "Struct_1407f8e30_DAT_143254a78 layout");
}

namespace {
// Struct_1407f8e30_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f8e30_form {
    unsigned char _pad_0[0x1A];
    signed char formType;  // +1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x5];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f8e30_form) == 0x28, "Struct_1407f8e30_form layout");
}

namespace {
// Struct_1407fa510_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fa510_objectReference {
    unsigned char _pad_0[0xB0];
    void* explosion;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fa510_objectReference) == 0xB8, "Struct_1407fa510_objectReference layout");
}

namespace {
// Struct_1407fa510_ap3D: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fa510_ap3D {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char rotationMiddle[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotationLast;                 // 68  src: GUESS (low)
    unsigned int x;                 // 6C  src: GUESS (medium)
    unsigned int y;                 // 70  src: GUESS (medium)
    unsigned int z;                 // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fa510_ap3D) == 0x78, "Struct_1407fa510_ap3D layout");
}

namespace {
// Struct_1407fa5d0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fa5d0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int mode;  // 20  src: GUESS (low) (field of VATS)
    unsigned char _pad_24[0x74];
    char* target;  // 98  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1407fa5d0_DAT_1431a5720) == 0xA0, "Struct_1407fa5d0_DAT_1431a5720 layout");
}

namespace {
// Struct_1407fa5d0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fa5d0_data {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x40];
    float fadeDuration;  // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fa5d0_data) == 0xC8, "Struct_1407fa5d0_data layout");
}

namespace {
// Struct_1407fa910_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fa910_objectReference {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1407fa910_objectReference) == 0x84, "Struct_1407fa910_objectReference layout");
}

namespace {
// Struct_1407fb000_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fb000_this {
    unsigned char _pad_0[0x1B4];
    unsigned char unk1B4[0x4];  // 1B4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407fb000_this) == 0x1B8, "Struct_1407fb000_this layout");
}

namespace {
// Struct_1407fbb70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fbb70_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407fbb70_unk00) == 0x198, "Struct_1407fbb70_unk00 layout");
}

namespace {
// Struct_1407fbb70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fbb70_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407fbb70_unk20) == 0x10, "Struct_1407fbb70_unk20 layout");
}

namespace {
// Struct_1407fbcf0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fbcf0_buf {
    unsigned char _pad_0[0x48];
    unsigned char flags;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fbcf0_buf) == 0x49, "Struct_1407fbcf0_buf layout");
}

namespace {
// Struct_1407fbcf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fbcf0_this {
    unsigned char _pad_0[0x1D6];
    char flags;  // 1D6  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fbcf0_this) == 0x1D7, "Struct_1407fbcf0_this layout");
}

namespace {
// Struct_1407fcab0_collObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fcab0_collObj {
    unsigned char _pad_0[0x5];
    signed char rootOffset;  // 05  src: GUESS (medium)
    unsigned char _pad_6[0x1A];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fcab0_collObj) == 0x29, "Struct_1407fcab0_collObj layout");
}

namespace {
// Struct_1407fe850_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fe850_root {
    unsigned char _pad_0[0x10];
    char* shapePtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fe850_root) == 0x18, "Struct_1407fe850_root layout");
}

namespace {
// Struct_1407fe850_shapePtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fe850_shapePtr {
    unsigned char _pad_0[0x20];
    unsigned int matId;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fe850_shapePtr) == 0x24, "Struct_1407fe850_shapePtr layout");
}

namespace {
// Struct_1407fe850_a7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fe850_a7 {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
};
static_assert(sizeof(Struct_1407fe850_a7) == 0x2, "Struct_1407fe850_a7 layout");
}

namespace {
struct Struct_1408009c0_v15;
}

namespace {
// Struct_1408018c0_outRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408018c0_outRecord {
    unsigned char _pad_0[0x10];
    unsigned char rotationMiddle[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationLast;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408018c0_outRecord) == 0x24, "Struct_1408018c0_outRecord layout");
}

namespace {
// Struct_1408018c0_cachedObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408018c0_cachedObj {
    unsigned char _pad_0[0x9C];
    unsigned int worldRotationLast;  // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408018c0_cachedObj) == 0xA0, "Struct_1408018c0_cachedObj layout");
}

namespace {
// Struct_1408030b0_baseObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408030b0_baseObj {
    unsigned char _pad_0[0xE0];
    void* defaultWeapon;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408030b0_baseObj) == 0xE8, "Struct_1408030b0_baseObj layout");
}

namespace {
// Struct_1408030b0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408030b0_objectReference {
    unsigned char _pad_0[0x90];
    void* lightForm;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x20];
    void* soundForm;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408030b0_objectReference) == 0xC0, "Struct_1408030b0_objectReference layout");
}

namespace {
// Struct_1408030b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408030b0_unk00 {
    unsigned char _pad_0[0x168];
    unsigned char unk168[0x8];  // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408030b0_unk00) == 0x170, "Struct_1408030b0_unk00 layout");
}

namespace {
// Struct_1408030b0_v28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408030b0_v28 {
    unsigned char _pad_0[0x80];
    unsigned int projectileFlags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x20];
    float explosionProximity;                        // A4  src: GUESS (low)
    unsigned int explosionTime;                 // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408030b0_v28) == 0xAC, "Struct_1408030b0_v28 layout");
}

namespace {
// Struct_1408030b0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408030b0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* threatMap;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408030b0_DAT_143254a78) == 0x30, "Struct_1408030b0_DAT_143254a78 layout");
}

namespace {
// Struct_1407f8e30_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f8e30_mgr {
    unsigned char _pad_0[0x48];
    char* firstProjectile;                        // 48  src: GUESS (low) (field of VATS)
    char* lastProjectile;                        // 50  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1407f8e30_mgr) == 0x58, "Struct_1407f8e30_mgr layout");
}

namespace {
// Struct_1407f9fc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f9fc0_result {
    unsigned char _pad_0[0x28];
    unsigned char flags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f9fc0_result) == 0x29, "Struct_1407f9fc0_result layout");
}

namespace {
// Struct_1407fa5d0_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fa5d0_controller {
    unsigned char _pad_0[0x134];
    float fade;  // 134  src: GUESS (low) (field of NiPointLight)
};
static_assert(sizeof(Struct_1407fa5d0_controller) == 0x138, "Struct_1407fa5d0_controller layout");
}

namespace {
struct Struct_1407fa910_ownerBase;
}

namespace {
// Struct_1407fcab0_shapeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fcab0_shapeData {
    unsigned char _pad_0[0x2C];
    unsigned int layerInfo;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fcab0_shapeData) == 0x30, "Struct_1407fcab0_shapeData layout");
}

namespace {
// Struct_1407fe850_resNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fe850_resNode {
    unsigned char _pad_0[0x30];
    char* childNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fe850_resNode) == 0x38, "Struct_1407fe850_resNode layout");
}

namespace {
// Struct_1408009c0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408009c0_v12 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_1408009c0_v12) == 0x34, "Struct_1408009c0_v12 layout");
}

namespace {
// Struct_1408030b0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408030b0_v22 {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of BSLight)
};
static_assert(sizeof(Struct_1408030b0_v22) == 0xC, "Struct_1408030b0_v22 layout");
}
struct TESDataHandler;

namespace {
struct Struct_1407fa910_ownerForm;
struct Struct_1407fa910_ownerItem;
struct Struct_1407fcab0_shapeInfo;
struct Struct_1408009c0_v17;
}

// Opaque_1407ea750_p10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ea750_p10;

// Opaque_1407f8850_argUnused4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f8850_argUnused4;

// Opaque_140802580_v23: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1408030b0_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408030b0_dummy;

// Opaque_1408030b0_v20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408030b0_v20;

namespace {
// Struct_1407fa910_ownerBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fa910_ownerBase {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_1407fa910_ownerBase) == 0x438, "Struct_1407fa910_ownerBase layout");
}

namespace {
// Struct_1407fa910_ownerForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fa910_ownerForm {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1407fa910_ownerForm) == 0x168, "Struct_1407fa910_ownerForm layout");
}

namespace {
// Struct_1407fa910_ownerItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fa910_ownerItem {
    unsigned char _pad_0[0x10];
    Struct_1407fa910_ownerForm* unk10;  // 10
};
static_assert(sizeof(Struct_1407fa910_ownerItem) == 0x18, "Struct_1407fa910_ownerItem layout");
}

namespace {
// Struct_1407fcab0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fcab0_owner {
    unsigned char _pad_0[0x18];
    Struct_1407fcab0_shapeInfo* shapeInfo;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fcab0_owner) == 0x20, "Struct_1407fcab0_owner layout");
}

namespace {
// Struct_1407fcab0_shapeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fcab0_shapeInfo {
    unsigned char _pad_0[0x10];
    Struct_1407fcab0_collisionShape* collisionShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fcab0_shapeInfo) == 0x18, "Struct_1407fcab0_shapeInfo layout");
}

namespace {
// Struct_1407fe850_modPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fe850_modPtr {
    unsigned char _pad_0[0x18];
    void* prop;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fe850_modPtr) == 0x20, "Struct_1407fe850_modPtr layout");
}

namespace {
// Struct_1408009c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408009c0_v15 {
    unsigned char _pad_0[0x2E8];
    Struct_1408009c0_v12* unk2E8;  // 2E8
};
static_assert(sizeof(Struct_1408009c0_v15) == 0x2F0, "Struct_1408009c0_v15 layout");
}

namespace {
// Struct_1408030b0_attachRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408030b0_attachRef {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408030b0_attachRef) == 0x10, "Struct_1408030b0_attachRef layout");
}

// Opaque_1407f6f80_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f6f80_child;

namespace {
// Struct_1407fa910_impactNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fa910_impactNode {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fa910_impactNode) == 0x10, "Struct_1407fa910_impactNode layout");
}

namespace {
// Struct_1407fb000_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fb000_listNode {
    unsigned long long impact;           // 00  src: GUESS (medium)
    Struct_1407fb000_listNode* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fb000_listNode) == 0x10, "Struct_1407fb000_listNode layout");
}

namespace {
// Struct_1408030b0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408030b0_v18 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x38];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1408030b0_v18) == 0x138, "Struct_1408030b0_v18 layout");
}

namespace {
// Struct_1407fbb70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fbb70_entry {
    unsigned char _pad_0[0x18];
    unsigned refHandle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* foundObj;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x1C];
    short entryType;                        // 44  src: GUESS (low)
    short entryIndex;                        // 46  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fbb70_entry) == 0x48, "Struct_1407fbb70_entry layout");
}

namespace {
// Struct_1407fbb70_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fbb70_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    long unk28;                         // 28
};
static_assert(sizeof(Struct_1407fbb70_refObj) == 0x30, "Struct_1407fbb70_refObj layout");
}

namespace {
// Struct_1407fe850_body: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fe850_body {
    Struct_1407fe850_root* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char off;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
    unsigned char collidableType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fe850_body) == 0x30, "Struct_1407fe850_body layout");
}

namespace {
// Struct_1408030b0_magicNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408030b0_magicNode {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned char unk48[0x24];          // 48
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_1408030b0_magicNode) == 0x78, "Struct_1408030b0_magicNode layout");
}

namespace {
// Struct_1408030b0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408030b0_v12 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x24];          // 48
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_1408030b0_v12) == 0x78, "Struct_1408030b0_v12 layout");
}
struct Projectile__Manager;
struct Struct_14017be10;
struct Struct_140560f80;
extern "C" void* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" void Projectile_AddUniqueHandleToHitList(Projectile__Manager* self, TESObjectREFR* ref);  // 1407f7ab0
extern "C" void Projectile_RequestArt(Projectile* self);  // 140803a10
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" char DAT_141942a10[];
extern "C" char DAT_141943028[];
extern "C" char DAT_141943040[];
extern "C" char DAT_141943058[];
extern "C" char* DAT_1421a36d0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Obj;
}
extern "C" void* vtbl_141942a10[];
extern "C" void* vtbl_141943028[];
extern "C" void* vtbl_141943040[];
extern "C" void* vtbl_141943058[];
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned char DAT_14207b170;
extern "C" char* DAT_1431df300;
extern "C" unsigned long long MagicItem_GetAVEffect(char* self);  // 140150aa0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" float InventoryEntryData_GetMaxHealthPercent(char* self);  // 1402287c0
extern "C" void TESObjectREFR_SetObjectReference(char* self, void* v);  // 1402f0c00
extern "C" void TESObjectREFR_SetAngleOnReferenceX(char* self, float v);  // 1402f0d20
extern "C" void TESObjectREFR_SetAngleOnReferenceY(void** self, float v);  // 1402f0da0
extern "C" void TESObjectREFR_SetAngleOnReferenceZ(char* self, float v);  // 1402f0e20
struct BGSImpactDataSet;
struct hkReferencedObject;
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void** TESObjectREFR_dtor_dd6e0(TESObjectREFR* self);  // 1402dd6e0
extern "C" void BSSimpleList_dtor_d0360(void*);  // 1406d0360
extern "C" void NiPointer_dtor_ffbb0(void*);  // 1403ffbb0
extern "C" void ReleaseRefCountedTarget(void*);  // 1402f8070
extern "C" void ReleaseRefCountedSlot_8e380(void*);  // 14028e380
extern "C" void sub_140666d10(void*);
extern "C" void ReleaseRefCountedPtr_b2a00(void*);  // 1401b2a00
extern "C" void NiPointer_Release_9adc0(void*);  // 14019adc0
extern "C" void ReleaseRefCountedPtr_473f0(void*);  // 1401473f0
extern "C" char* AIProcess_GetCurrentWeapon(void*, int);  // 140720660
extern "C" float CombatFormulas_CalcWeaponDamage_1e9b0(void*, void*, void*, float, float, bool);  // 14041e9b0
namespace {
struct RefrBase {
    char raw[0xa0];
    __forceinline RefrBase() {
        TESObjectREFR_ctor(this, 0, 0, 0);
        *(void**)(raw + 0) = vtbl_141942a10;
        *(void**)(raw + 0x20) = vtbl_141943028;
        *(void**)(raw + 0x30) = vtbl_141943040;
        *(void**)(raw + 0x38) = vtbl_141943058;
    }
    __forceinline ~RefrBase() { TESObjectREFR_dtor_dd6e0((TESObjectREFR*)this); }
};
struct H_a0 {
    void* a;
    void* b;
    __forceinline H_a0() : a(0), b(0) {}
    __forceinline ~H_a0() { BSSimpleList_dtor_d0360(this); }
};
struct H_e8 {
    void* a;
    void* b;
    __forceinline H_e8() : a(0), b(0) {}
    __forceinline ~H_e8() { NiPointer_dtor_ffbb0(this); }
};
struct H_110 {
    void* a;
    __forceinline H_110() : a(0) {}
    __forceinline ~H_110() { ReleaseRefCountedTarget(this); }
};
struct H_118 {
    void* a;
    __forceinline H_118() : a(0) {}
    __forceinline ~H_118() { ReleaseRefCountedSlot_8e380(this); }
};
struct H_120 {
    void* a;
    __forceinline H_120() : a(0) {}
    __forceinline ~H_120() { sub_140666d10(this); }
};
struct H_178 {
    void* a;
    __forceinline H_178() : a(0) {}
    __forceinline ~H_178() { ReleaseRefCountedPtr_b2a00(this); }
};
struct H_180 {
    void* a;
    __forceinline H_180() : a(0) {}
    __forceinline ~H_180() { NiPointer_Release_9adc0(this); }
};
struct H_188 {
    void* a;
    __forceinline H_188() : a(0) {}
    __forceinline ~H_188() { ReleaseRefCountedPtr_473f0(this); }
};
struct Pt {
    float x, y, z;
};

#pragma pack(push, 4)
struct Projectile_1407f8a50 : RefrBase {
    H_a0 m_a0;                          // +0xa0
    char pad_b0[0x24];                  // +0xb0
    Pt vel;                             // +0xd4
    char pad_e0[8];
    H_e8 m_e8;                          // +0xe8
    Pt p0;                              // +0xf8
    Pt p1;                              // +0x104
    H_110 m_110;                        // +0x110
    H_118 m_118;                        // +0x118
    H_120 m_120;                        // +0x120
    unsigned shooter;                   // +0x128
    unsigned pad12c;
    int i130;  // +0x130
    char b134;
    char pad135[3];
    unsigned u138;
    int i13c;
    char b140;
    char pad141[3];
    unsigned u144;
    void* q148;
    void* q150;
    void* q158;
    char* form160;  // +0x160
    unsigned u168;
    unsigned pad16c;
    unsigned long long light;           // +0x170
    H_178 m_178;                        // +0x178
    H_180 m_180;                        // +0x180
    H_188 m_188;                        // +0x188
    float f190, f194, speed198;
    unsigned long long q19c;
    float f1a4;
    unsigned long long q1a8;            // +0x1a8
    float power;                        // +0x1b0
    unsigned pad1b4;
    void* weapon;                       // +0x1b8
    void* ammo;                         // +0x1c0
    void* q1c8;
    unsigned u1d0;
    unsigned flags;  // +0x1d4
    unsigned short w1d8;

    __forceinline Projectile_1407f8a50(char* dArg) {
        Struct_1407f8850_Projectile_1407f8a50_d* d = (Struct_1407f8850_Projectile_1407f8a50_d*)dArg;
        *(unsigned long long*)&vel = 0;
        ((Projectile*)this)->followOffset.translate.z = 0.0f;
        p0.x = NiPoint3_ZERO;
        p0.y = g_HighProcessData_ctor_float;
        p0.z = g_HighProcessData_ctor_float_2;
        p1.x = NiPoint3_ZERO;
        p1.y = g_HighProcessData_ctor_float;
        p1.z = g_HighProcessData_ctor_float_2;
        *(void**)&((Projectile*)this)->shooter = 0;
        i130 = -1;
        b134 = 0;
        u138 = 0;
        i13c = -1;
        b140 = 0;
        u144 = 0;
        q148 = 0;
        q150 = 0;
        q158 = 0;
        form160 = d->unk70;
        u168 = d->unk78;
        light = 0;
        f190 = 1.0f;
        f194 = 1.0f;
        q19c = 0;
        f1a4 = 1.0f;
        q1a8 = 0x7f7fffffULL;
        weapon = 0;
        ammo = 0;
        q1c8 = 0;
        u1d0 = d->unk98;
        flags = 0;
        w1d8 = 0;

        Struct_1407f8850_Projectile_1407f8a50_src* src = (Struct_1407f8850_Projectile_1407f8a50_src*)d->unk28;
        Actor* actor = (Actor*)0;
        if (src && src->unk1A == 0x3e) actor = (Actor*)src;

        // TESObjectREFR::SetPosition
        TESObjectREFR_SetLocationOnReference((TESObjectREFR*)this, (const float*)d->unk08);
        TESObjectREFR_SetAngleOnReferenceZ((char*)this, d->unk48);
        TESObjectREFR_SetAngleOnReferenceX((char*)this, d->unk4C);
        TESObjectREFR_SetAngleOnReferenceY((void**)this, 0.0f);

        speed198 = ((Struct_1407f8850_Projectile_1407f8a50_unk20*)d->unk20)->unk8C;
        // MagicItem::GetAVEffect
        if (form160) light = MagicItem_GetAVEffect(form160);

        unsigned h;
        TESObjectREFR* s28 = (TESObjectREFR*)(long long)d->unk28;
        if (!s28 || (s28->_refCount & 0x3ff) != 0) {
            // CreateRefHandle
            CreateRefHandle(&h, (TESObjectREFR*)s28);
        } else {
            h = BSUntypedPointerHandle_16_10_hNull;
        }
        shooter = h;

        // TESObjectREFR::SetObjectReference
        TESObjectREFR_SetObjectReference((char*)this, d->unk20);

        if (d->weapon) {
            weapon = d->weapon;
            ammo = d->ammo;
            float s = 1.0f;
            // AIProcess::GetCurrentWeapon
            if (actor && actor->currentProcess && AIProcess_GetCurrentWeapon(actor->currentProcess, 0)) {
                s = InventoryEntryData_GetMaxHealthPercent(AIProcess_GetCurrentWeapon(actor->currentProcess, 0));
            }
            float p = CombatFormulas_CalcWeaponDamage_1e9b0(actor ? &static_cast<ActorValueOwner&>(*actor) : 0, d->weapon, d->ammo, s, 1.0f, false);
            ((Projectile*)this)->weaponDamage = p;
            Struct_1407f8850_Projectile_1407f8a50_ex* ex = (Struct_1407f8850_Projectile_1407f8a50_ex*)((TESObjectWEAP*)weapon)->weaponData.rangedData;
            unsigned char div = ex ? ex->unk18 : g_BGSProjectile_GetPreCloneCount_flag;
            ((Projectile*)this)->weaponDamage = p / (float)div;
        }

        NiTransform_MakeIdentity((char*)&((Projectile*)this)->followOffset);
        if ((char*)actor && ((unsigned char (*)(void*))(*(const Actor_vtbl**)((char*)actor))->IsInCombat)((char*)actor) && (char*)actor != TESObjectREFR_pPlayerRefr) {  // class: GUESS (confidence: low) (read, not recorded)
            flags |= 0x80000u;
        }
        if (d->unkA0) {
            flags |= 0x20000000u;
        } else {
            flags &= 0xdfffffffu;
        }
        TESForm_SetInitialized((char*)this, 0);
    }
};
#pragma pack(pop)
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431a5720;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char* DAT_143254a78;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void VATS_SetLastProjectile(char* self, void* a);  // 140808140
extern "C" void VATS_SetFirstProjectile(char* self, char* p);  // 1408080c0
extern "C" void CombatThreatMap_RemoveThreat(void* a, TESForm* b);  // 140864490
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void AIProcess_SetPlantedExplosive(void* p, int arg);  // 1406f6360
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" bool TESDataHandler_GetClearingData(void* p);  // 1401c2280
namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned tag) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};

// Drop one reference (count at +8); destroy through vtable slot 1 when it reaches zero.
__forceinline void ReleaseRef(char* p /* src: GUESS (high) */) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
// Detach a ref-counted pointer member, then release it.
__forceinline void DetachRef(char* off /* src: GUESS (high) */) {
    char* p = *(char**)(off);  // src: GUESS (high)
    if (p) {
        *(char**)(off) = 0;
        ReleaseRef(p);
    }
}
}
extern "C" unsigned int BGSProjectile_GetCollisionLayer(void* self);  // 1402660b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" unsigned long long bhkWorldObject_GetAVObject_48090(char* self, int key);  // 141048090
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" void bhkSimpleShapePhantom_Init(long long* self, unsigned int* xform);  // 141087dc0
extern "C" float DAT_1417fde5c;
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
extern "C" void* DAT_1420bce08;
extern "C" volatile int DAT_143337898;
extern "C" volatile int DAT_143337918;
extern "C" volatile int DAT_143337930;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct alignas(16) PhantomCinfo {
    unsigned int colFilterInfo;
    unsigned int pad04;
    void* shape;
    unsigned char type;
    unsigned char pad11[7];
    void* propData;
    int propSize;
    int propCapAndFlags;
    long long pad28;
    int m00;
    long long m01_02;
    long long m03_10;
    int m11;
    long long m12_13;
    long long m20_21;
    long long m22_23;
    __m128 m3;

    __forceinline PhantomCinfo(unsigned int filter, void* sh) {
        propData = 0;
        propSize = 0;
        propCapAndFlags = 0x80000000u;
        shape = 0;
        type = 2;
        m01_02 = 0;
        m03_10 = 0;
        m12_13 = 0;
        m20_21 = 0;
        m22_23 = 0x3F800000LL;
        m00 = 0x3F800000;
        m11 = 0x3F800000;
        m3 = _mm_setzero_ps();
        _ReadWriteBarrier();
        colFilterInfo = filter;
        shape = sh;
        m01_02 = 0;
        m03_10 = 0;
        m12_13 = 0;
        m20_21 = 0;
        m22_23 = 0x3F800000LL;
        m00 = 0x3F800000;
        m11 = 0x3F800000;
        m3 = _mm_setzero_ps();
    }

    __forceinline ~PhantomCinfo() {
        propSize = 0;
        int cap = propCapAndFlags;
        if (cap >= 0) {
            void* router = &hkContainerHeapAllocator_s_alloc;
            void* vtbl = *(void**)router;
            ((void (*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)vtbl)->bufFree)(router, propData, (cap & 0x3FFFFFFF) * 8);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
#pragma pack(pop)
static_assert(offsetof(PhantomCinfo, m00) == 0x30 && offsetof(PhantomCinfo, m01_02) == 0x34 && offsetof(PhantomCinfo, m11) == 0x44 && offsetof(PhantomCinfo, m22_23) == 0x58 && offsetof(PhantomCinfo, m3) == 0x60, "retail layout");

struct bhkPhantomBase {
    void* vftable;
    volatile long refCount;
    int pad0C;
    char pad10[0x18];
    unsigned char byte28;
    unsigned char pad29[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline bhkPhantomBase() {
        bhkWorldObject_ctor((void**)this);
        vftable = vtbl_1418272c0;
        ++bhkPhantom_iCount;
    }
};

struct bhkShapePhantomBase : bhkPhantomBase {
    __forceinline bhkShapePhantomBase() {
        vftable = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        byte28 = 0;
    }
};

struct bhkSimpleShapePhantomObj : bhkShapePhantomBase {
    __forceinline bhkSimpleShapePhantomObj(PhantomCinfo* info) {
        vftable = vtbl_141828848;
        bhkSimpleShapePhantom_Init((long long*)this, &info->colFilterInfo);
        ++bhkSimpleShapePhantom_iCount;
        byte28 = 0;
    }
};

}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
namespace {
struct LockGuard {
    void* v;  // src: GUESS (medium) lock record filled by BSAutoLock<BSSpinLock>
    ~LockGuard() {
        volatile int* p = (volatile int*)v;  // src: GUESS (medium) lock record pointer
        if (p) {
            _mm_lfence();
            if ((DWORD)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
namespace {
struct ZeroPair {
    float f;
    int i;
};
}
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* out, float angleZ, float angleX, float angleY);  // 140edf900
namespace {
struct M3 {
    __m128 lo;
    __m128 hi;
    unsigned int tail;
};
}
extern "C" unsigned char IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* self, void* a2);  // 140553fc0
extern "C" int* VATS_GetFirstQueuedCommand(char* self);  // 140806d70
extern "C" void sub_1408081b0(void* self, void* target);
extern "C" float VATS_GetTargetUpdateMult(char* self);  // 1408083d0
extern "C" void BSShaderUtil_SetMaterialAlpha(char* p, float f, unsigned char c);  // 141514840
extern "C" float DAT_141b5be28;
extern "C" unsigned DAT_143230774;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct UpdateParams {
    float dt;
    uint64_t unk08;
    __m128 unk10;
    uint64_t unk20;
    uint32_t flags28;
    uint16_t flags2C;
    uint8_t flags2E;
};

}
extern "C" char vtbl_1419430f8[];
extern "C" char* DAT_143242650;
extern "C" char* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" char* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
extern "C" char Projectile_CombatHit(Projectile* self, char* a2);  // 140802f40
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" bool IsDynamicMotionType(int* a1);  // 14105a590
extern "C" void TaskQueueInterface_QueueUpdateDestructibleObject(char* self, TESObjectREFR* ref, float amount, char flag, void* a5);  // 140667f90
extern "C" void* HitData_ctor_ef7d0(char* self);  // 1407ef7d0
extern "C" void HitData_InitializeHitData_f0030(char* self, char* attacker, char* target, Projectile* a4);  // 1407f0030
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void PlayerCharacter_AddPlayerAction(char* self, int idx, char* obj);  // 140756d20
extern "C" void Projectile_SpawnCollisionEffects(Projectile* self, TESObjectREFR* hitRef, char* hitPoint, char* hitNormal, int materialId, bool useRotationMatrix);  // 140801a50
extern "C" void Projectile_ApplyImpactForce(TESObjectREFR* self, char* hitPos, char* hitDir, char* hitData);  // 140802310
extern "C" float DAT_14219e5f0;
namespace {
struct FloatPair {
    float f;
    int i;
};
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, int z);  // 140639b00
extern "C" void* BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned es, unsigned z);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveData(char* buf, const void* src, unsigned n, unsigned z);  // 140639f80
extern "C" void BGSSaveGameBuffer_WriteRefHandle(char* buf, void* src, unsigned n);  // 14017ad80
extern "C" void ItemChange_SaveGame(char* obj, char* buf);  // 14022a570
extern "C" void Projectile_ImpactData_SaveGame(char* obj, char* buf);  // 1407f6c80
#define W4(src) BGSSaveGameBuffer_SaveDataEndian((char*)buf, (src), 4, 4, 0)
#define W12(src) BGSSaveGameBuffer_SaveDataEndian((char*)buf, (src), 0xc, 4, 0)
extern "C" unsigned long long ItemChange_InitLoadGame(char* self, unsigned long long param_2);  // 14022a920
extern "C" short GetHavokWorldObjectCountInSceneGraph(void* p);  // 140223e00
extern "C" void* GetHavokWorldObjectByIndexInSceneGraph(void* p, int id);  // 140223e90
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" char DAT_141943120[];
// sub_1407fbcf0: resets a large object's fields and refs, sets TLS tag 0x6d around the body, returns the previous tag word.
struct Owner;
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;
struct TagScope_1407fbcf0 {
    unsigned old;
    explicit TagScope_1407fbcf0(unsigned v /* src: GUESS (medium) */) : old(g_tlsTag768) { g_tlsTag768 = v; }
    ~TagScope_1407fbcf0() { g_tlsTag768 = old; }
};
}
extern "C" void BGSAudio_PlayOneShot_598c0(BGSSoundDescriptorForm* a, int b, void* c, BSFadeNode*);  // 1405598c0
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;
namespace {

struct ReadLockGuard {
    char* world;
    int pad;

    __forceinline ReadLockGuard(char* w) : world(w), pad(0) {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock)
                bhkWorld_LockForRead(lock);
        }
    }

    __forceinline ~ReadLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

struct HkInplaceArray128 {
    char* data;
    int size;
    int capacityAndFlags;
    char storage[0x800];

    __forceinline HkInplaceArray128() : data(storage), size(0), capacityAndFlags(0x80000080) {}

    __forceinline ~HkInplaceArray128() {
        size = 0;
        int cap = capacityAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (cap & 0x3fffffff) << 4;
            void* alloc = &hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree((void*)data, byteSize);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }
};

struct Aabb {
    float min[4];
    float max[4];
};

}
namespace {
struct TagScope_1407fcf80 {
    unsigned old;
    __forceinline TagScope_1407fcf80(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1407fcf80() { core1_tlsAllocTag = old; }
};
}
struct Actor;
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" float TESObjectCELL_GetExteriorWaterHeight(char* cell);  // 1402bee00
extern "C" void* Projectile_ProcessTargetPick(void* rayInfo, Projectile* self, TESBoundObject* owner, bool a4, float maxFraction);  // 1407fda30
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" void bhkWorld_ConvertHavokVectorToGameUnits(void* self, void* out);  // 141049360
extern "C" float DAT_1417ed6a8;
extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_1417f3db0;
extern "C" float DAT_1417f423c;
extern "C" __m128 DAT_1417f4250;
extern "C" char vtbl_1417fde30[];
extern "C" char vtbl_1417fde48[];
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be9c;
extern "C" void* DAT_1420bce00;
extern "C" char* DAT_1421a3e00;
namespace {

struct RefGuard_1407fd020 {
    char* p;
    __forceinline RefGuard_1407fd020() : p(nullptr) {}
    __forceinline ~RefGuard_1407fd020() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct hkpWorldRayCastOutput {
    __m128 normal;
    float hitFraction;
    int extraInfo;
    int shapeKey0;
    int pad1C;
    int shapeKey1;
    int shapeKeysRest[7];
    int pad40;
    int pad44[3];
    void* rootCollidable;
    void* pad58;

    __forceinline hkpWorldRayCastOutput() {
        hitFraction = 1.0f;
        *(uint64_t*)&extraInfo = 0xFFFFFFFFFFFFFFFFULL;
        pad40 = 0;
        shapeKey1 = -1;
        rootCollidable = nullptr;
    }
};

struct hkpRayHitCollector {
    void* vftable;
    float earlyOutHitFraction;
    __forceinline ~hkpRayHitCollector() {
        vftable = vtbl_1417fde30;
    }
};

struct hkpAllRayHitTempCollector : hkpRayHitCollector {
    hkpWorldRayCastOutput* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkpWorldRayCastOutput m_storage[8];

    __forceinline hkpAllRayHitTempCollector() {
        vftable = vtbl_1417fde48;
        m_data = m_storage;
        m_capacityAndFlags = 0x80000008;
        m_size = 0;
        earlyOutHitFraction = 1.0f;
    }

    __forceinline ~hkpAllRayHitTempCollector() {
        vftable = vtbl_1417fde48;
        m_size = 0;
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (unsigned int)(cap & 0x3FFFFFFF) * 0x60;
            void* alloc = &hkContainerTempAllocator_s_alloc;
            ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, m_data, byteSize);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        m_data = nullptr;
        m_capacityAndFlags = 0x80000000;
    }
};

struct bhkRayCastInfo {
    __m128 start;
    __m128 end;
    char unk20;
    unsigned int filterInfo;
    int pad28[2];
    hkpWorldRayCastOutput output;
    __m128 delta;
    void* unkA0;
    void* unkA8;
    void* unkB0;
    void* collector;
    char unkC0;
};

}
namespace {
// Releases the refcount taken by sub_14017ed00 when the scope ends.
struct RcRelease {
    char* p;
    ~RcRelease() {
        if (p) {
            int old = _InterlockedExchangeAdd((volatile long*)&((Struct_RcRelease_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RcRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
struct M3_1407fe850 {
    float m[9];
};
typedef char* P;
typedef unsigned long long u64;
}
extern "C" Struct_140560f80* EffectSetting_GetImpactDataSet(EffectSetting* self, bool useChild);  // 14014b780
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void BGSDecalManager_AddDecal(char* self, float* src, bool force, u64 extra);  // 1401fef30
extern "C" bool BGSDecalManager_IsValidDecalImpact(char** self);  // 140200340
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* param_1, float* param_2);  // 140fddf10
extern "C" void* bhkUtilFunctions_GetNiAVObject(char* p);  // 141051de0
extern "C" void SetDecalSprayCollisionMask(void* self, int a2);  // 14105df00
extern "C" void DecalCaster_GetPenetrations(char* self, char* obj, float* v, void** p4);  // 14105e0a0
extern "C" hkpAllCdPointCollector* DecalCaster_GetInstance(float r, char create);  // 14105e1d0
extern "C" void bhkCollisionFilter_SetLayerCollision(char* self, int a, int b, char set);  // 14107cae0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" __m128 DAT_1417eab80;
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_1417fde58;
extern "C" void* vtbl_141867f78[];
extern "C" float DAT_141b5bdc8;
extern "C" __m128 DAT_141b5c730;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" uint32_t DAT_1420cedb8;
extern "C" char* DAT_1421a3df8;
extern "C" TES* DAT_1432303b8;
namespace {

struct TempCollector {
    void** vftable;
    char earlyOut;
    char pad[7];
    char* data;
    int32_t size;
    int32_t capacityAndFlags;
    char storage[0x200];

    __forceinline TempCollector()
        : vftable(vtbl_141867f78),
          earlyOut(0),
          data(storage),
          size(0),
          capacityAndFlags(0x80000010) {}

    __forceinline ~TempCollector() {
        vftable = vtbl_141867f78;
        size = 0;
        int32_t cap = capacityAndFlags;
        if (cap >= 0) {
            uint32_t bytes = (uint32_t)(cap & 0x3FFFFFFF) << 5;
            // retail: lea rcx,[(*(void***)&DAT_1420bce00)]; mov rax,[(*(void***)&DAT_1420bce00)]; call [rax+0x20]
            ((hkMemoryAllocator*)&(*(void***)&hkContainerTempAllocator_s_alloc))->bufFree((void*)data, bytes);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct TESObjRefGuard {
    char* p;
    __forceinline TESObjRefGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_17*)ptr)->unk28[0]);
        }
    }
    __forceinline ~TESObjRefGuard() {
        if (p) {
            char* rc = (char*)&((Struct_p_a0_17*)p)->unk20[0];
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiObjRefGuard {
    char* p;
    __forceinline NiObjRefGuard() : p(nullptr) {}
    __forceinline void reset(char* ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_reset_a0*)ptr)->unk08[0]);
            p = ptr;
        }
    }
    __forceinline ~NiObjRefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct DecalParams {
    float pos[3];
    float dir[3];
    float unk18[3];
    uint32_t unk24;
    NiObjRefGuard node;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint32_t unk48;
    float radius1;
    float radius2;
    float unk54;
    uint32_t mat[9];
    char* cell;
    float unk80;
    uint32_t pad84;
    uint64_t unk88;
    float unk90;
    float unk94;
    float unk98;
    float colorR;                       // +0xA4 (retail stores R,G as one UNALIGNED qword at +0xA4)
    float colorG;                       // +0xA8
    float colorB;                       // +0xAC
    uint32_t unkA8;                     // +0xB0
    uint8_t subtex;                     // +0xB4
    uint8_t a5_val;                     // +0xB5
    uint8_t flag46;                     // +0xB6 (word 1 at +0xB6)
    uint8_t flag47;
    uint8_t flag48;                     // +0xB8
    uint8_t flag49;                     // +0xB9 (dword 0 at +0xB9)
    uint8_t flag4A;
    uint8_t flag4B;
    uint8_t flag4C;
    uint8_t flag4D;  // +0xBD (word 0 at +0xBD)
    uint8_t flag4E;
    uint8_t flag4F;                     // +0xBF
    uint32_t unkB8;                     // +0xC0
};
static_assert(offsetof(DecalParams, node) == 0x28, "node");
static_assert(offsetof(DecalParams, mat) == 0x58, "mat");
static_assert(offsetof(DecalParams, cell) == 0x80, "cell");
static_assert(offsetof(DecalParams, unk80) == 0x88, "unk80");
static_assert(offsetof(DecalParams, unk90) == 0x98, "unk90");
static_assert(offsetof(DecalParams, colorR) == 0xA4, "colorR");
static_assert(offsetof(DecalParams, subtex) == 0xB4, "subtex");
static_assert(offsetof(DecalParams, flag49) == 0xB9, "flag49");
static_assert(offsetof(DecalParams, flag4F) == 0xBF, "flag4F");
static_assert(offsetof(DecalParams, unkB8) == 0xC0, "unkB8");

}
extern "C" char DAT_1420b94d8;
extern "C" long long DAT_1421a05e8;
extern "C" const float DAT_141b5bdd0;
extern "C" char unk_14369A810[];
extern "C" int dword_14369AC98;
extern "C" long long Actor_GetClosestBone(long long a, float* pos, float* dir);  // 140697030
extern "C" int Actor_GetDamageLocation(long long a, long long b);  // 1406972a0
extern "C" long long TESHavokUtilities_FindCollidableObject(long long a);  // 1402236d0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueAddRipple(long long mgr, float f, int* pos);  // 140668d10
extern "C" void TESWaterSystem_AddRipple(long long mgr, int* pos, float f);  // 14052d410
extern "C" long long Projectile_GetMaterialAtImpact(TESObjectREFR* self, long long rec, long long record, unsigned overrideIndex);  // 1407ff170
extern "C" void VATS_QuitVATSPlayback(long long mgr, bool a, bool b, bool c);  // 140806b40
extern "C" void TESObjectREFR_SetTargeted(TESForm* a, int b);  // 1402e4920
typedef uint32_t u32;
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* a1);  // 140404740
extern "C" unsigned int bhkShape_func(void*** self, int idx);  // 141082f40
namespace {

struct NiPoint3 {
    float x, y, z;
};

struct HitDataScope {
    char data[0x90];
    __forceinline HitDataScope() {
        HitData_ctor_ef7d0(data);
    }
    __forceinline ~HitDataScope() {
        HitData_ctor_ef9e0(data);
    }
};

}
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* self, float* pos, bool flag);  // 140404e40
extern "C" char bhkWorld_Enable(void* a1, unsigned char a2, char a3, char a4);  // 14104ccb0
struct M3_1408018c0;
extern "C" float* CombatUtilities_GetAngleToProjectedTarget(float* out, float* v, TESObjectREFR* obj, float p4, float p5, int p6);  // 140866ea0
namespace {
struct RefRelease {
    char* obj;
    __int64* res;
    ~RefRelease() {
        if (obj) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_obj*)obj)->unk28[0], -1);
            *res = (unsigned)(old - 1);
            if (((unsigned)(old - 1) & 0x3FF) == 0) {
                char* holder = (char*)&((Struct_RefRelease_obj*)obj)->unk20[0];  // src: GUESS (low) (refcount release target)
                ((NiRefObject*)holder)->DeleteThis();
            }
        }
    }
};
}
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" float DAT_1420a65d8;
extern "C" float DAT_1420a65f0;
extern "C" float DAT_1420a6608;
extern "C" unsigned char Projectile_CheckExplosionProximity(char* self);  // 140802bc0
extern "C" bool Projectile_StopCountdownSound(void* self);  // 140803030
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" unsigned long long BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void TESObjectREFR_SetLightNodesOn(void* self, void* a2, bool show);  // 1402e7640
extern "C" unsigned char EffectSetting_IsExplosionScaleOverridden(char* a);  // 14014b840
extern "C" char* Explosion_SpawnExplosion(void* d);  // 1407e42b0
extern "C" long long* InventoryKill_GetEventSource();  // 1408053c0
extern "C" void BSTEventSource_Event_SendEvent_05180(void* src, void* evt);  // 140805180
extern "C" void Actor_Kill(char* s, void* obj, float x, char a, char b);  // 1406779c0
extern "C" unsigned sub_140261310(char* a);
namespace {
struct M3_1408030b0 {
    float m[9];
};

struct Obj_1408030b0;

struct NiRefPtrGuard {
    void* p;
    __forceinline NiRefPtrGuard() : p(nullptr) {}
    __forceinline ~NiRefPtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        char* v = p;
        if (v) {
            char* rcObj = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct UpdateData {
    float time;
    unsigned int flags;
};

struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" bool BGSDestructibleObjectForm_IsDestructible(void* a);  // 1401d3420
extern "C" long long* TESObjectLIGH_GenDynamic(long long* self, long long* ref, long long* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* p1);  // 1402e5e10
extern "C" bool TESObjectREFR_HasAddonFlags(BSFadeNode* a);  // 1402e63b0
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" bool sub_1406c8a60(Actor* a);
extern "C" void AIProcess_UpdateMuzzleFlash(TESForm* self, long long projectile);  // 1407f6360
extern "C" void Projectile_AimProjectile(char* self);  // 1407ffec0
extern "C" void SetupActiveSound(int* handle, char* request);  // 140805820
extern "C" void CombatThreatMap_AddThreat_64600(char* self, char* obj);  // 140864600
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, void* q);  // 140cc9bb0
extern "C" NiObject* NiObject_Clone_dc850(void** self);  // 140edc850
extern "C" void NiTimeController_StartAnimations(char* self);  // 140ef84e0
extern "C" void Projectile_dtor_f8e30(Projectile* a1, int a2, long long a3);  // 1407f8e30

// sub_1407f8850  name: Projectile::Projectile  // src: LE_MAP (??0Projectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Projectile ctor: base ctor, vtable/field init, optional register/attach when flag 0x1D6 bit0 clear.
Projectile* Projectile::Construct_1407f8850() {
    SKD_FN(1407f8850);
    Struct_1407e16e0* argUnused2;  // src: GUESS (low) (uninitialised base-ctor arg 2)
    Struct_1402cdb80* argUnused3;  // src: GUESS (low) (uninitialised base-ctor arg 3)
    Opaque_1407f8850_argUnused4* argUnused4;  // src: GUESS (low) (uninitialised base-ctor arg 4)
    this->Construct(argUnused2, argUnused3, (Opaque_1402dd7d0_handleArg4*)argUnused4);
    (*(void**)this) = Projectile_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = Projectile_vftable_BSHandleRefObject;
    ((Struct_1407f8850_this*)this)->projectileVtbl = Projectile_vftable_BSTEventSink;
    *(void**)(&static_cast<IAnimationGraphManagerHolder&>(*this)) = Projectile_vftable_IAnimationGraphManagerHolder;
    this->impacts.item = nullptr;
    this->impacts.next = nullptr;
    *(unsigned long long*)&this->followOffset.translate.x = 0;
    *(unsigned int*)&(this->followOffset.translate.z) = 0;
    this->collisionObject = nullptr;
    *(unsigned long long*)&this->phantomLock.owningThread = 0;
    this->velocity.x = NiPoint3_ZERO;
    this->velocity.y = g_HighProcessData_ctor_float;
    this->velocity.z = g_HighProcessData_ctor_float_2;
    this->linearVelocity.x = NiPoint3_ZERO;
    this->linearVelocity.y = g_HighProcessData_ctor_float;
    this->linearVelocity.z = g_HighProcessData_ctor_float_2;
    this->light = nullptr;
    this->pickCache = nullptr;
    this->actorCause = nullptr;
    *(unsigned long long*)&this->shooter = 0;
    this->sndHandle.soundID = 0xFFFFFFFFu;
    *(unsigned char*)&this->sndHandle.assumeSuccess = 0;
    this->sndHandle.state = 0;
    this->sndCountdown.soundID = 0xFFFFFFFFu;
    *(unsigned char*)&this->sndCountdown.assumeSuccess = 0;
    this->sndCountdown.state = 0;
    *(unsigned long long*)&((InventoryEntryData*)this->aimTargetHandle) = 0;
    *(unsigned long long*)&((BGSExplosion*)this->inventoryEntryData) = 0;
    *(unsigned long long*)&((MagicItem*)this->explosion) = 0;
    this->spell = nullptr;
    this->castingSource = 4;
    *(unsigned long long*)&((void*)this->avEffect) = 0;
    this->projectileDBFiles = nullptr;
    this->muzzleFlashDBHandle.entry = nullptr;
    this->clonePoolKey = nullptr;
    *(unsigned int*)&this->power = 0x3F800000u;
    *(unsigned long long*)&this->speedMult = 0x3F800000ull;
    *(unsigned long long*)&this->livingTime = 0;
    (*(uint32_t*)&this->alpha) = 0x3F800000u;
    *(unsigned long long*)&this->explosionTimer = 0x7F7FFFFFull;
    *(unsigned long long*)&((TESObjectWEAP*)this->spreadAngles) = 0;
    *(unsigned long long*)&((TESAmmo*)this->weaponSource) = 0;
    this->ammoSource = nullptr;
    *(unsigned long long*)&this->distanceMoved = 0;
    *(unsigned long long*)&this->scale = 0x3F800000ull;
    *(unsigned short*)&this->artRequested = 0;
    NiTransform_MakeIdentity((char*)&this->followOffset);
    // flag 0x1D6 bit0 clear => register and attach the new projectile
    if (((unsigned char)(((Struct_1407f8850_this*)this)->flags) & 1) == 0) {
        Projectile_AddUniqueHandleToHitList((Projectile__Manager*)Projectile_Manager_pInstance, this);
        Projectile_RequestArt(this);
        this->flags |= 0x10000u;
    }
    return this;
}

// sub_1407f8a50  name: Projectile::Projectile  // src: LE_MAP (??0Projectile@@QAE@ABVLaunchData@0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f8a50 -- Projectile::Projectile(const LaunchData&)
void* Projectile::Construct_1407f8a50(char* d) {
    SKD_FN(1407f8a50);
    Projectile_1407f8a50* self = (Projectile_1407f8a50*)this;
    __assume(self != 0);
    return new (self) Projectile_1407f8a50(d);
}

// sub_1407f8e30  name: Projectile::~Projectile  // src: EXE (RTTI Projectile; destructor stores vtbl_141942a10)
// Projectile::~Projectile (body of the non-deleting destructor): resets the vtables, releases the
// owned helper at +0x150, drops the ref-counted members, unregisters the projectile from the
// manager, tries the reentrant spin lock (+0x90/+0x94) to run the virtual cleanup (+0x360), and
// finally chains into the base destructor.
void Projectile::Destruct_1407f8e30() {
    SKD_FN(1407f8e30);
    *(void**)this = Projectile_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = Projectile_vftable_BSHandleRefObject;
    ((Struct_1407f8e30_this*)this)->projectileVtbl = Projectile_vftable_BSTEventSink;
    *(void**)(&static_cast<IAnimationGraphManagerHolder&>(*this)) = Projectile_vftable_IAnimationGraphManagerHolder;
    {
        TagScope outer(0x6d);  // src: GUESS (low)
        InventoryEntryData* helper = this->inventoryEntryData;  // src: GUESS (medium)
        if (helper) {
            InventoryEntryData_dtor(helper);
            operator_delete_sized(helper, 0x18);
        }
        this->inventoryEntryData = nullptr;
        {
            TagScope inner(0x34);  // src: GUESS (low)
            DetachRef((char*)&this->collisionObject);
        }
        {
            unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
            _mm_lfence();
            volatile unsigned* owner = (volatile unsigned*)&this->referenceLock;  // src: GUESS (medium)
            volatile long* count = (volatile long*)&this->referenceLock.lockCount;  // src: GUESS (medium)
            bool locked = false;  // src: GUESS (high)
            if (*owner == tid) {
                _InterlockedIncrement(count);
                locked = true;
            } else if (_InterlockedCompareExchange(count, 1, 0) == 0) {
                *owner = tid;
                _mm_sfence();
                locked = true;
            }
            if (locked) {
                ((void (*)(char*, int, bool))(*(const Projectile_vtbl**)this)->Set3D)((char*)this, 0, true);
                _mm_lfence();
                if (*owner == GetCurrentThreadId()) {
                    if (*count == 1) {
                        *owner = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange(count, 0, 1);
                    } else {
                        _InterlockedDecrement(count);
                    }
                }
            }
        }
        if (BSSoundHandle_IsValid((int*)&this->sndCountdown)) {
            BSSoundHandle_Stop((int*)&this->sndCountdown);
            if (BSSoundHandle_IsValid((int*)&this->sndCountdown))
                BSSoundHandle_NonForwardingRelease((int*)&this->sndCountdown);
        }
        BSSoundHandle_Stop((int*)&this->sndHandle);
        BSSoundHandle_NonForwardingRelease((int*)&this->sndHandle);

        Struct_1407f8e30_mgr* mgr = (Struct_1407f8e30_mgr*)VATS_pInstance;  // src: GUESS (medium)
        if (mgr) {
            if (mgr->firstProjectile == (char*)this) {
                VATS_SetFirstProjectile((char*)mgr, 0);
                mgr = (Struct_1407f8e30_mgr*)VATS_pInstance;
            }
            if (mgr->lastProjectile == (char*)this)
                VATS_SetLastProjectile((char*)mgr, 0);
        }

        int id = this->desiredTarget;  // src: GUESS (medium)
        long long found = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&id, (char**)&found);
        Struct_1407f8e30_form* form = (Struct_1407f8e30_form*)found;  // src: GUESS (medium)
        if (((this->flags >> 10) & 1) && form) {
            Struct_1407f8e30_ref* ref = (Struct_1407f8e30_ref*)(form->formType == 0x3E ? (char*)form : 0);  // src: GUESS (low)
            if (ref) {
                char* extra = ref->currentProcess;  // src: GUESS (low)
                if (extra)
                    AIProcess_SetPlantedExplosive(extra, 0);
            }
            char tmp[16];  // src: GUESS (low)
            ((TESObjectREFR*)form)->RemoveItem((unsigned int*)tmp, (TESForm*)(*(long long*)&this->data.objectReference), 1, 0, 0, 0, 0, 0);
        }
        if (this->light) {
            g_pMainShadowSceneNode->RemoveLight((NiPointLight*)this->light);
            DetachRef((char*)&this->light);
            form = (Struct_1407f8e30_form*)found;
        }
        this->ClearImpacts();
        if (!TESDataHandler_GetClearingData(g_pTESDataHandler))
            CombatThreatMap_RemoveThreat(((Struct_1407f8e30_DAT_143254a78*)pCombatManager)->threatMap, this);
        operator_delete_sized(this->aimTargetHandle, 4);
        this->aimTargetHandle = 0;
        if (this->pickCache) {
            DetachRef((char*)&this->pickCache);
            form = (Struct_1407f8e30_form*)found;
        }
        ActorCause* h = this->actorCause;  // src: GUESS (medium)
        if (h) {
            this->actorCause = nullptr;
            h->DecRefCount();
        }
        this->TESObjectREFR::Predestroy();
        if (form && (_InterlockedDecrement((volatile long*)((Struct_1407f8e30_form_2*)form)->refCount) & 0x3FF) == 0)
            ((NiRefObject*)&form->handleRefObject)->DeleteThis();
    }
    ReleaseRef((char*)this->clonePoolKey);
    NiPointer_Release_9adc0(&this->muzzleFlashDBHandle);
    QueuedFile* d = this->projectileDBFiles;  // src: GUESS (medium)
    if (d && _InterlockedExchangeAdd((volatile long*)&d->refCount, -1) == 1)
        ((void (*)(char*, int))(*(QueuedFile_vtbl**)(d))->__vecDelDtor)((char*)d, 1);
    if (this->actorCause)
        this->actorCause->DecRefCount();
    ReleaseRef((char*)this->pickCache);
    ReleaseRef((char*)this->light);
    ReleaseRef((char*)this->collisionObject);
    BSSimpleList_dtor_d0360(&this->impacts);
    this->Destruct();
}

// sub_1407f9fc0  name: Projectile::InitHavok  // src: COMMONLIB (vtable slot 0x66: void InitHavok() override)
// sub_1407f9fc0: creates/updates a bhkSimpleShapePhantom at +0xE8 and positions it in the Havok world
void* Projectile::InitHavok_1407f9fc0() {
    SKD_FN(1407f9fc0);
    Struct_1407f9fc0_result* result = (Struct_1407f9fc0_result*)this->loadedData;
    if (!result || ((result->flags) & 1) == 0) {
        TESObjectCELL* parentCell = this->parentCell;
        if (parentCell) {
            result = (Struct_1407f9fc0_result*)parentCell->GetbhkWorld();
            bhkWorld* world = (bhkWorld*)result;  // src: GUESS (medium) [retyped world -> bhkWorld: GUESS (confidence: medium), read off the code]
            if (result) {
                NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium)
                int collisionGroup = this->GetCollisionGroup();  // src: GUESS (medium)
                bhkRefObject* phantom = this->collisionObject;  // src: GUESS (medium)
                if (!phantom) {
                    bhkShape* shape = this->GetCollisionShape();  // src: GUESS (medium)
                    unsigned int filterInfo = (unsigned int)(collisionGroup << 16) | (BGSProjectile_GetCollisionLayer(this->data.objectReference) & 0x7Fu);  // src: GUESS (medium)

                    PhantomCinfo cinfo(filterInfo, (void*)shape->referencedObject);  // src: GUESS (medium)

                    unsigned int* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
                    unsigned int oldTag = *tlsSlot;  // src: GUESS (medium)
                    *tlsSlot = 0x34;

                    bhkSimpleShapePhantomObj* newPhantom = new bhkSimpleShapePhantomObj(&cinfo);  // src: GUESS (medium)

                    bhkRefObject* oldPhantom = this->collisionObject;  // src: GUESS (medium)
                    if ((bhkSimpleShapePhantomObj*)oldPhantom != newPhantom) {
                        if (newPhantom)
                            _InterlockedIncrement(&newPhantom->refCount);
                        *(bhkSimpleShapePhantomObj**)&this->collisionObject = newPhantom;
                        if (oldPhantom && _InterlockedExchangeAdd(&*(volatile long*)&oldPhantom->_refCount, -1) == 1) {
                            oldPhantom->DeleteThis();
                        }
                    }

                    *tlsSlot = oldTag;

                    bhkSerializable* phantomObj = (bhkSerializable*)this->collisionObject;  // src: GUESS (medium)
                    phantomObj->MoveToWorld(world);
                    bhkWorldObject_SetAVObject(this->collisionObject, node3D, 0);
                    bhkWorld_EnableCollision(node3D, 0, 1, 0);
                    bhkWorld::SetMotion(node3D, 4, 1, 0, 1);

                    phantom = this->collisionObject;
                }

                // rebind the phantom to the node if it points elsewhere
                if ((unsigned long long)node3D != bhkWorldObject_GetAVObject_48090((char*)phantom, 0)) {
                    bhkWorldObject_SetAVObject(this->collisionObject, node3D, 0);
                    bhkWorld_EnableCollision(node3D, 0, 1, 0);
                    bhkWorld::SetMotion(node3D, 4, 1, 0, 1);
                    world->AddObjects(node3D, true, 0, collisionGroup, false);
                }

                float scale = kFloat_0p0142875;  // src: GUESS (medium)
                float pos[4];  // src: GUESS (low)
                pos[0] = this->data.location.x * scale;
                pos[1] = this->data.location.y * scale;
                pos[2] = this->data.location.z * scale;
                pos[3] = 0.0f;
                this->collisionObject->SetPosition(pos);

                result = (Struct_1407f9fc0_result*)this->loadedData;
                if (result)
                    *(unsigned short*)&result->flags |= 1u;
            }
        }
    }
    return result;
}

// sub_1407fa360  name: Projectile::DetachHavok  // src: COMMONLIB (vtable slot 0x65: bool DetachHavok(NiAVObject* a_obj3D) override)
// Releases the held object at +0xE8 and the lock record it guards, then tail-calls sub_1402e9340.
unsigned int Projectile::DetachHavok() {
    SKD_FN(1407fa360);
    if (this->collisionObject) {
        LockGuard lockGuard;  // src: GUESS (medium) scoped spin-lock release
        BSAutoLock_BSSpinLock_ctor(&lockGuard.v, (volatile unsigned long*)&this->phantomLock);
        bhkWorldObject_SetAVObject(this->collisionObject, 0, 0);
        ((bhkSerializable*)this->collisionObject)->RemoveFromCurrentWorld();
        bhkRefObject* heldObj = this->collisionObject;  // src: GUESS (medium) object at +0xE8
        if (heldObj) {
            this->collisionObject = 0;
            if (_InterlockedExchangeAdd((volatile long*)&heldObj->_refCount, -1) == 1)
                ((NiRefObject*)heldObj)->DeleteThis();
        }
    }
    return this->TESObjectREFR::DetachHavok();
}

// sub_1407fa490  name: Projectile::Load3D  // src: COMMONLIB (vtable slot 0x6a: NiAVObject* Load3D(bool a_backgroundLoading) override)
// sub_1407fa490: lookup via sub_1402e9ee0; if found, vcall +0x550, init via sub_14104cb90, zero-pair via sub_140ee0930.
NiAVObject* Projectile::Load3D(char backgroundLoading /* src: GUESS (medium) */) {
    SKD_FN(1407fa490);
    // Base lookup first; the projectile-specific setup only runs when a 3D object was found.
    NiAVObject* found3D = this->TESObjectREFR::Load3D(backgroundLoading);  // src: GUESS (medium)
    NiAVObject* object3D = found3D;  // src: GUESS (medium)
    if (found3D) {
        this->PostLoad3D(found3D);
        bhkWorld::SetMotion(object3D, 4, 1, 0, 1);  // src: GUESS (low)
        ZeroPair zero;  // src: GUESS (low)
        zero.f = 0.0f;
        zero.i = 0;
        NiAVObject_Update(object3D, &zero);  // src: GUESS (low)
        return object3D;  // src: GUESS (low)
    }
    return found3D;  // src: GUESS (low)
}

// sub_1407fa510  name: Projectile::PostLoad3D  // src: COMMONLIB (vtable slot 0xaa: virtual void PostLoad3D(NiAVObject* a_root))
long long Projectile::PostLoad3D(void* ap3D /* name src: FO4_PDB */) {
    SKD_FN(1407fa510);
    long long result = 0;  // src: GUESS (medium) (return value of the Get3D2 fallback / tail word)
    // slot 0xB4 (IsPermanent): when true, copy the object reference's +0xB0 pointer into explosion
    if (this->IsPermanent()) {
        *(void**)&this->explosion = ((Struct_1407fa510_objectReference*)this->data.objectReference)->explosion;
    }
    // no destination supplied: fall back to the 3D object returned by slot 0x70 (Get3D2)
    if (!ap3D) {
        result = (long long)this->Get3D2();
        ap3D = (void*)result;
        if (!ap3D)
            return result;
    }
    ((Struct_1407fa510_ap3D*)ap3D)->x = *(unsigned int*)&this->data.location.x;
    ((Struct_1407fa510_ap3D*)ap3D)->y = *(unsigned int*)&this->data.location.y;
    ((Struct_1407fa510_ap3D*)ap3D)->z = *(unsigned int*)&this->data.location.z;
    M3 tmp;  // src: GUESS (medium) (scratch 3x3 rotation matrix built by FromEulerAnglesXYZ)
    NiMatrix3_FromEulerAnglesZXY(&tmp, this->data.angle.z, this->data.angle.x, this->data.angle.y);  // retail xmm1 = [+0x50], xmm2 = [+0x48], xmm3 = [+0x4c]
    result = tmp.tail;
    *(__m128*)((Struct_1407fa510_ap3D*)ap3D)->local = tmp.lo;
    *(__m128*)((Struct_1407fa510_ap3D*)ap3D)->rotationMiddle = tmp.hi;
    ((Struct_1407fa510_ap3D*)ap3D)->rotationLast = result;
    return result;
}

// sub_1407fa5d0  name: Projectile::Update  // src: FO4_PDB (order: between 1407fa510 and 1407fa910; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 682, here 815)
// sub_1407fa5d0: updates magic projectile/caster state, timer, controller, and VATS camera tracking
void Projectile::Update(float dt) {
    SKD_FN(1407fa5d0);
    Projectile* self = this;
    if ((this->flags >> 25) & 1) {
        this->ProcessImpacts();
        return;
    }

    if (self->Check3DLoaded()) {
        VATS* vats = (VATS*)VATS_pInstance;
        if (vats->mode == 4 && ((this->flags >> 2) & 1) == 0) {
            unsigned handle = this->shooter;
            if (handle == hPlayer) {
                dt *= vats->GetPlayerUpdateMult();
            } else {
                RefGuard ref;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
                if (ref.p == ((Struct_1407fa5d0_DAT_1431a5720*)VATS_pInstance)->target) {
                    dt *= VATS_GetTargetUpdateMult(VATS_pInstance);
                }
            }
        }

        if ((this->flags >> 5) & 1) {
            Struct_1407fa5d0_data* data = (Struct_1407fa5d0_data*)this->data.objectReference;
            float rem = this->alpha - (dt / data->fadeDuration);
            this->alpha = rem;
            if (rem <= 0.0f) {
                *(uint32_t*)&self->alpha = 0;
            }
            if (this->Get3D2()) {
                char* node = (char*)this->Get3D2();
                BSShaderUtil_SetMaterialAlpha(node, this->alpha, 1);
            }
            if (0.0f >= this->alpha) {
                if (this->impacts.next != nullptr || this->impacts.item != nullptr) {
                    if (((this->flags >> 22) & 1) == 0) {
                        return;
                    }
                }
                self->Kill();
                return;
            }
        }

        UpdateParams params;
        params.dt = dt;
        params.unk08 = 0;
        params.unk10 = _mm_setzero_ps();
        params.unk20 = 0;
        params.flags28 = 0x1010000;
        params.flags2C = 1;
        params.flags2E = 1;
        IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&static_cast<IAnimationGraphManagerHolder&>(*self), &params);

        this->UpdateImpl(dt);
        this->livingTime = dt + this->livingTime;

        ShadowSceneNode* mgr = g_pMainShadowSceneNode;
        char* node = (char*)this->Get3D2();
        mgr->UpdateObjectLighting((NiAVObject*)node, 0);

        Struct_1407fa5d0_controller* controller = (Struct_1407fa5d0_controller*)this->light;
        if (controller && ((this->flags >> 5) & 1)) {
            __m128 v = _mm_set_ss(this->alpha);
            v = _mm_min_ss(v, _mm_set_ss(kFloat_1_copy10));
            v = _mm_max_ss(v, _mm_setzero_ps());
            controller->fade = _mm_cvtss_f32(v);
        }

        if (this->shooter == hPlayer && ((Struct_1407fa5d0_DAT_1431a5720*)VATS_pInstance)->mode == 4) {
            int* mode = VATS_GetFirstQueuedCommand(VATS_pInstance);
            if (mode) {
                Struct_1407fa5d0_data* data = (Struct_1407fa5d0_data*)this->data.objectReference;
                if (data) {
                    uint32_t typeMask = data->flags & 0x7F0000;
                    VATS* vatsMgr = (VATS*)VATS_pInstance;
                    if (((char*)self == (char*)vatsMgr->firstProjectile || (char*)self == (char*)vatsMgr->lastProjectile) &&
                        (unsigned)(*mode - 3) <= 1 &&
                        (typeMask == 0x400000 || typeMask == 0x10000 || typeMask == 0x40000)) {
                        sub_1408081b0(vatsMgr, self);
                    }
                }
            }
        }
    }

    this->Update3D();
    if (((bool (*)(char*))(*(Projectile_vtbl**)self)->ProcessImpacts)((char*)self)) {
        if (this->GetStopMainSoundAfterImpact()) {
            BSSoundHandle_Stop((int*)&self->sndHandle);
            BSSoundHandle_NonForwardingRelease((int*)&self->sndHandle);
        }
    }
}

namespace {

const unsigned kDeleted = 1 << 5, kDisabled = 1 << 11;  // src: COMMONLIB (TESForm / TESObjectREFR::RecordFlags)

__forceinline void HitWith(Projectile* projectile, Actor* target) {
    HitDataScope hit;
    HitData_InitializeHitData_f0030(hit.data, nullptr, (char*)target, projectile);
    target->HitMe((float*)hit.data);
}

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference && reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr;
}

// Whoever shot the thing answers for what a movable body does after the hit.
void BlameForMovement(Projectile* projectile, const Projectile__ImpactData* impact, TESObjectREFR* target) {
    const ahkpWorld* const world = (const ahkpWorld*)impact->colObj->world;
    if (world && world->userData) bhkWorld_LockForRead((char*)world->userData);
    const hkpCollidable& collidable = impact->colObj->collidable;
    const int kEntity = 1;  // src: HAVOK_SDK (hkpWorldObject::BroadPhaseType)
    const hkpRigidBody* const entity =
        collidable.broadPhaseHandle.type == kEntity ? (const hkpRigidBody*)((const char*)&collidable + collidable.ownerOffset) : nullptr;
    const bhkRigidBody* const body = entity ? (const bhkRigidBody*)entity->userData : nullptr;
    if (world && world->userData) bhkWorld_UnlockForRead((char*)world->userData);
    if (!body) return;
    const int kFixed = 5;  // src: HAVOK_SDK (hkpMotion::MotionType)
    const hkpRigidBody* const havokBody = (const hkpRigidBody*)body->referencedObject;
    int motionType = havokBody ? havokBody->motion.type : kFixed;
    if (IsDynamicMotionType(&motionType)) target->SetActorCause((void*)projectile->GetActorCause());
}

// Adds up what the spell's effects take from the target's health.
struct HealthDamageFunctor {
    void* vtable;
    float damage;
    unsigned _pad_0C;
    TESObjectREFR* shooter;
    TESObjectREFR* target;
};

void DamageThing(Projectile* projectile, TESObjectREFR* target, TESObjectREFR* shooter) {
    const unsigned kDestructible = 1 << 24;  // src: GUESS (medium)
    if (!(target->formFlags & kDestructible)) return;
    float damage = projectile->weaponDamage;
    if (projectile->spell) {
        HealthDamageFunctor sum = {vtbl_1419430f8, 0.0f, 0, shooter, target};
        projectile->spell->Traverse((MagicItemDataCollector*)&sum);
        damage = sum.damage > damage ? sum.damage : damage;
    }
    TaskQueueInterface_QueueUpdateDestructibleObject(TaskQueueInterface_pInstance, target, damage, 0, shooter);
}

__forceinline void ApplyPlainHit(Projectile* projectile, const Projectile__ImpactData* impact, TESObjectREFR* target, TESObjectREFR* shooter) {
    if (impact->colObj) BlameForMovement(projectile, impact, target);
    if (AsActor(target) && !impact->isProcessed)
        HitWith(projectile, (Actor*)target);
    else
        DamageThing(projectile, target, shooter);
    if (!impact->isSpellCast)
        if (MagicCaster* const caster = projectile->DetermineMagicCaster())
            caster->FindTargets((float*)impact, projectile, target, -1.0f, -1.0f, 0, 0);
    const unsigned kReportedToPlayer = 1 << 23;  // src: GUESS (low)
    const int kHitAction = 9;  // src: GUESS (low)
    if (target->formFlags & kReportedToPlayer && projectile->shooter == hPlayer)
        PlayerCharacter_AddPlayerAction(g_pPlayer, kHitAction, (char*)target);
}

// Hurts, pushes and enchants what was hit; for an actor shot by an actor the combat code does it all. True if the target looks different now.
bool ApplyHit(Projectile* projectile, const Projectile__ImpactData* impact, TESObjectREFR* target) {
    const void* const oldModel = TESObjectREFR_Get3D2((char*)target);
    unsigned shooterHandle = projectile->shooter;
    refhandle::ReferencePointer shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooter.object);
    if (!AsActor(shooter.object) || !AsActor(target) || shooter.object->formFlags & (kDeleted | kDisabled))
        ApplyPlainHit(projectile, impact, target, shooter.object);
    else if (!projectile->spell && !impact->isProcessed)
        Projectile_CombatHit(projectile, (char*)target);
    return TESObjectREFR_Get3D2((char*)target) != oldModel;
}

// Dust, sparks, a decal: unless there is an explosion that shows enough, or the hit has broken the target.
__forceinline void ShowHit(Projectile* projectile, Projectile__ImpactData* impact, TESObjectREFR* target, bool hasModelChanged) {
    const BGSExplosion* const explosion = projectile->explosion;
    const unsigned kShowsImpactToo = 1 << 7;  // src: GUESS (low)
    const unsigned kAltTrigger = 1 << 2, kNoImpactEffects = 1 << 23;  // src: GUESS (low)
    const unsigned baseFlags = *(const unsigned*)&((const BGSProjectile*)projectile->data.objectReference)->data_80.flags;
    if (explosion && !(explosion->data.flags & kShowsImpactToo) && !(baseFlags & kAltTrigger)) return;
    if (hasModelChanged || projectile->flags & kNoImpactEffects) return;
    char* const collidable = impact->colObj ? (char*)&impact->colObj->collidable : nullptr;
    const int materialId = impact->materialType ? (int)impact->materialType->materialID : 0;
    Projectile_SpawnCollisionEffects(projectile, target, (char*)impact, (char*)&impact->normal, materialId, false);
    ::Projectile_ApplyImpactForce(projectile, (char*)impact, (char*)&projectile->velocity, collidable);
}

}  // namespace

// sub_1407fa910  name: Projectile::ProcessImpacts  // src: COMMONLIB (vtable slot 0xac: virtual bool ProcessImpacts())
// Works off everything the projectile has hit: damage, magic, push and the visible effects. Only once in its life; true if there was something.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int Projectile::ProcessImpacts() {
    SKD_FN(1407fa910);
    const unsigned kProcessedImpacts = 1 << 22;  // src: COMMONLIB (Projectile::Flags)
    if (this->flags & kProcessedImpacts) return false;
    const clib::BSSimpleList<void*>* node = (const clib::BSSimpleList<void*>*)&this->impacts;
    if (!node->next && !node->item) return false;
    bool isAnyProcessed = false;
    while (node && (node->next || node->item)) {
        Projectile__ImpactData* const impact = *(Projectile__ImpactData* const*)&node->item;
        node = (const clib::BSSimpleList<void*>*)node->next;
        refhandle::ReferencePointer target;
        BSPointerHandleManagerInterface_GetSmartPointer(&impact->collidee, (Struct_14017be10*)&target.object);
        const bool doesSomething = this->weaponDamage > 0.0f || this->spell;
        const bool hasModelChanged = target.object && doesSomething && ApplyHit(this, impact, target.object);
        if (!target.object || !(target.object->formFlags & kDeleted)) ShowHit(this, impact, target.object, hasModelChanged);
        isAnyProcessed = true;
        if (this->formFlags & (kDeleted | kDisabled)) break;
    }
    this->flags |= kProcessedImpacts;
    return isAnyProcessed;
}

// sub_1407faf50  name: Projectile::Update3D  // src: COMMONLIB (vtable slot 0xad: virtual void Update3D())
// Calls vtable slot 0x70 (Get3D2) on self; if non-null, calls sub_140ee0930(result, {DAT_14219e5f0, 1}).
void Projectile::Update3D() {
    SKD_FN(1407faf50);
    NiAVObject* child3D = this->Get3D2();  // src: GUESS (medium)
    if (child3D) {
        FloatPair args;  // src: GUESS (medium)
        args.f = fCellAppTime;
        args.i = 1;
        NiAVObject_Update(child3D, &args);
    }
}

// sub_1407fb000  name: Projectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407fb000: serialize an AnimationStreamSaveGame-like object at a1 into the save buffer a2 (field writes, sub-list walk).
// Retail passes five args to the buffer writer (buf, src, n, elemSize, 0); the callee uses only the first three.
void Projectile::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407fb000);
    this->TESObjectREFR::SaveGame((char*)buf);
    W4((char*)&this->flags);
    W4((char*)&this->power);
    W4((char*)&this->range);
    W4((char*)&this->speedMult);
    W4((char*)&this->livingTime);
    W4((char*)&this->weaponDamage);
    W4((char*)&this->alpha);
    W4((char*)&this->explosionTimer);
    W4((char*)&this->minesBlinkSlow);
    BGSSaveGameBuffer_SaveFormID_39b00((char*)buf, *(unsigned long long*)&((TESAmmo*)this->weaponSource), 0);
    BGSSaveGameBuffer_SaveFormID_39b00((char*)buf, (unsigned long long)this->ammoSource, 0);
    int shooterRefId = this->shooter;  // src: GUESS (low)
    BGSSaveGameBuffer_WriteRefHandle((char*)buf, &shooterRefId, 0);
    shooterRefId = this->desiredTarget;
    BGSSaveGameBuffer_WriteRefHandle((char*)buf, &shooterRefId, 0);
    W12((char*)&this->velocity);
    W4((char*)&this->distanceMoved);
    W4((char*)&this->decidedDecalWidth);
    BGSSaveGameBuffer_SaveData((char*)buf, &this->followOffset, 0x24, 0);
    W12((char*)&this->followOffset.translate);
    W4((char*)&this->followOffset.scale);
    W4((char*)&this->spreadAngles);
    W4((char*)((Struct_1407fb000_this*)this)->unk1B4);
    ActorCause* actorCauseRef = this->actorCause;  // src: GUESS (medium)
    unsigned actorCauseRefId = actorCauseRef ? actorCauseRef->actorCauseID : 0xFFFFFFFFu;  // src: GUESS (medium)
    W4(&actorCauseRefId);
    bool hasExplosion = *(unsigned long long*)&((BGSExplosion*)this->inventoryEntryData) != 0;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian((char*)buf, &hasExplosion, 1, 1, 0);
    if (hasExplosion)
        ItemChange_SaveGame((char*)this->inventoryEntryData, (char*)buf);
    unsigned activeCount = 0;  // src: GUESS (medium)
    Struct_1407fb000_listNode* listNode = (Struct_1407fb000_listNode*)&this->impacts;  // src: GUESS (medium)
    unsigned listMark = buf->StartVariableSizedValue();  // src: GUESS (low)
    if (listNode) {
        do {
            if (listNode->impact) {
                Projectile_ImpactData_SaveGame((char*)listNode->impact, (char*)buf);
                ++activeCount;
            }
            listNode = listNode->next;
        } while (listNode);
    }
    buf->WriteVariableSizedInt(activeCount, listMark);
    W12((char*)&this->linearVelocity);
    BGSSaveGameBuffer_SaveFormID_39b00((char*)buf, *(unsigned long long*)&((MagicItem*)this->explosion), 0);
    W4((char*)&this->scale);
    BGSSaveGameBuffer_SaveFormID_39b00((char*)buf, (unsigned long long)this->spell, 0);
    return (void)(W4((char*)&this->castingSource));
}

// sub_1407fbaf0  name: Projectile::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407fbaf0: clear flag bit on +0x68 object, run callees, store result at +0x170.
void Projectile::InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) {
    SKD_FN(1407fbaf0);
    BGSLoadFormBuffer* buf = buf__p;
    unsigned long long retval;  // src: GUESS (medium) (return value of last callee)
    LOADED_REF_DATA* refData = this->loadedData;  // src: GUESS (medium) (loaded ref data at +0x68)
    if (refData)
        refData->flags &= 0xfffe;  // clear flag bit
    this->TESObjectREFR::InitLoadGame((char*)buf);  // src: GUESS (low)
    InventoryEntryData* explosionPtr = this->inventoryEntryData;  // src: GUESS (low) (pointer at +0x150)
    if (explosionPtr)
        retval = ItemChange_InitLoadGame((char*)explosionPtr, (unsigned long long)buf);  // src: GUESS (low)
    MagicItem* spellPtr = this->spell;  // src: GUESS (low) (spell at +0x160 region)
    if (spellPtr) {
        retval = (unsigned long long)spellPtr->GetAVEffect();  // src: GUESS (low)
        *(unsigned long long*)&((void*)this->avEffect) = retval;
    } else {
        *(unsigned long long*)&((void*)this->avEffect) = 0;
    }
    return;  // src: GUESS (low)
}

// sub_1407fbb70  name: Projectile::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// Walks the object list at self+0xA0, re-resolves each entry's form ids, logs count mismatches, releases refs, then tail-calls sub_1407f7ab0.
void Projectile::FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1407fbb70);
    BGSLoadFormBuffer* buf = buf__p;
    this->TESObjectREFR::FinishLoadGame(buf);
    Struct_1407fa910_impactNode* listNode = (Struct_1407fa910_impactNode*)&this->impacts;  // src: GUESS (medium) list head at +0xA0
    if (listNode) {
        do {
            Struct_1407fbb70_entry* entry = (Struct_1407fbb70_entry*)listNode->unk00;  // src: GUESS (medium) list payload
            if (entry && entry->entryType && entry->entryIndex != -1) {
                TESObjectREFR* resolved = 0;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer(&entry->refHandle, (Struct_14017be10*)(&resolved));
                TESObjectREFR* refObj = resolved;  // src: GUESS (low) resolved reference object
                if (refObj) {
                    NiNode* refBase = (NiNode*)refObj->Get3D2();  // src: GUESS (low)
                    short resolvedType = GetHavokWorldObjectCountInSceneGraph(refBase);  // src: GUESS (low)
                    short entryType = entry->entryType;  // src: GUESS (medium) entry +0x44 type id
                    if (entryType == resolvedType) {
                        short entryIndex = entry->entryIndex;  // src: GUESS (medium) entry +0x46 index
                        if (entryIndex != -1) {
                            int index = entryIndex;  // src: GUESS (low)
                            NiNode* container = (NiNode*)refObj->Get3D2();  // src: GUESS (low)
                            Opaque_1407f6f80_child* foundObj = (Opaque_1407f6f80_child*)GetHavokWorldObjectByIndexInSceneGraph(container, index);  // src: GUESS (low)
                            entry->foundObj = foundObj;
                            if (foundObj)
                                ((hkReferencedObject*)foundObj)->AddReference();
                        }
                    } else {
                        unsigned refFormID = refObj->formID;  // src: GUESS (medium) formID at +0x14
                        int actualType = resolvedType;  // src: GUESS (low)
                        int expectedType = entryType;  // src: GUESS (low)
                        void* refName = (void*)refObj->GetFormEditorID();  // src: GUESS (low)
                        SaveGameWarning(str_WorldObjectCountHasChangedOnObjectS08FromITo, refName, refFormID, expectedType, actualType);
                    }
                }
                if (refObj && ((_InterlockedExchangeAdd(&*(long*)&refObj->_refCount, -1) - 1) & 0x3ff) == 0)
                    ((BSHandleRefObject*)&(((Struct_1407fbb70_refObj_2*)refObj)->handleRefObject))->DeleteThis();
            }
            listNode = (Struct_1407fa910_impactNode*)listNode->next;
        } while (listNode);
    }
    if (!this->Get3D2())
        this->flags &= ~0x100u;
    Projectile_AddUniqueHandleToHitList((Projectile__Manager*)Projectile_Manager_pInstance, this);
}

// sub_1407fbcf0  name: Projectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
unsigned Projectile::Revert(char* buf /* src: GUESS (medium) */) {
    SKD_FN(1407fbcf0);
    TagScope_1407fbcf0 tagScope(0x6d);  // src: GUESS (medium)
    this->TESObjectREFR::Revert((BGSLoadFormBuffer*)buf);
    this->ClearImpacts();
    this->flags = 0;
    this->power = 1.0f;
    *(unsigned long long*)&this->speedMult = 0x3f800000ull;
    *(unsigned long long*)&this->livingTime = 0;
    (*(uint32_t*)&this->alpha) = 0x3f800000;
    *(unsigned*)&this->distanceMoved = 0;
    this->linearVelocity.x = NiPoint3_ZERO;
    this->linearVelocity.y = g_HighProcessData_ctor_float;
    this->linearVelocity.z = g_HighProcessData_ctor_float_2;
    this->velocity.x = this->linearVelocity.x;
    this->velocity.y = this->linearVelocity.y;
    this->velocity.z = this->linearVelocity.z;
    *(unsigned long long*)&((TESAmmo*)this->weaponSource) = 0;
    this->ammoSource = nullptr;
    this->shooter = BSUntypedPointerHandle_16_10_hNull;
    this->desiredTarget = BSUntypedPointerHandle_16_10_hNull;
    BSLight* light = this->light;  // src: GUESS (medium)
    if (light) {
        this->light = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&light->_refCount, -1) == 1)
            light->DeleteThis();
    }
    NiRefObject* unk118Ref = (NiRefObject*)this->pickCache;  // src: GUESS (low)
    if (unk118Ref) {
        this->pickCache = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&unk118Ref->_refCount, -1) == 1)
            unk118Ref->DeleteThis();
    }
    ActorCause* actorCauseObj = this->actorCause;  // src: GUESS (medium)
    if (actorCauseObj) {
        this->actorCause = nullptr;
        actorCauseObj->DecRefCount();
    }
    (*(uint32_t*)&this->decidedDecalWidth) = 0;
    *(unsigned long long*)&this->explosionTimer = 0x7f7fffffull;
    ((float (*)(char* a /* src: GUESS (low) */))NiTransform_MakeIdentity)((char*)&this->followOffset);
    *(unsigned long long*)&((InventoryEntryData*)this->aimTargetHandle) = 0;
    *(unsigned long long*)&((TESObjectWEAP*)this->spreadAngles) = 0;
    InventoryEntryData* explosion = this->inventoryEntryData;  // src: GUESS (medium)
    if (explosion) {
        InventoryEntryData_dtor(explosion);
        operator_delete_sized(explosion, 0x18);
    }
    *(unsigned long long*)&((BGSExplosion*)this->inventoryEntryData) = 0;
    this->spell = nullptr;
    this->castingSource = 4;
    *(unsigned long long*)&((MagicItem*)this->explosion) = 0;
    *(unsigned long long*)&((void*)this->avEffect) = 0;
    this->scale = 1.0f;
    if ((((((Struct_1407fbcf0_buf*)buf)->flags) >> 2) & 1) != 0 && ((unsigned char)(((Struct_1407fbcf0_this*)this)->flags) & 1) == 0) {
        Projectile_AddUniqueHandleToHitList((Projectile__Manager*)(*(void**)&Projectile_Manager_pInstance), this);
        Projectile_RequestArt(this);
        this->flags |= 0x10000u;
    }
    return tagScope.old;
}

// sub_1407fc340  name: Projectile::TurnOff  // src: COMMONLIB (vtable slot 0xb3: virtual bool TurnOff(Actor* a_owner, bool a_noDeactivateSound))
// sub_1407fc340: guarded state-update on object at +0x13C; sets flag 0x200 in +0x1D4 and returns 1 on success.
char Projectile::TurnOff(Actor* owner /* src: COMMONLIB (vtable TurnOff signature) */, char noDeactivateSound /* src: COMMONLIB (vtable TurnOff signature) */) {
    SKD_FN(1407fc340);
    // Bail out if the reference lacks flag 0x20 or the projectile is already turned off.
    if ((((BGSProjectile*)this->data.objectReference)->data_80.flags & 0x20) == 0 || (this->flags & 0x200) != 0)
        return 0;
    if (BSSoundHandle_IsValid((int*)&this->sndCountdown)) {
        BSSoundHandle_Stop((int*)&this->sndCountdown);
        if (BSSoundHandle_IsValid((int*)&this->sndCountdown))
            BSSoundHandle_NonForwardingRelease((int*)&this->sndCountdown);
    }
    if (!noDeactivateSound) {
        BGSSoundDescriptorForm* target = ((BGSProjectile*)this->data.objectReference)->data_80.deactivateSound;  // src: GUESS (low)
        if (target)
            BGSAudio_PlayOneShot_598c0(target, 0, &this->data.location, 0);
    }
    this->flags |= 0x200u;
    return 1;
}

// sub_1407fc440  name: Projectile::IsPermanent  // src: COMMONLIB (vtable slot 0xb4: virtual bool IsPermanent() const)
// Returns !sub_1401c3680(DAT_14219ded8, *(uint32_t*)(a1 + 0x14)).
bool Projectile::IsPermanent() {
    SKD_FN(1407fc440);
    return !TESDataHandler_IsFormIDCreated((char*)g_pTESDataHandler, (char*)(unsigned long long)this->formID);
}

// sub_1407fcab0  name: Projectile::TestProjectileInTriggerZone  // src: FO4_PDB (?TestProjectileInTriggerZone@Projectile@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 7.1)
// sub_1407fcab0: queries physics world AABB for water/trigger collision objects
bool Projectile::TestProjectileInTriggerZone() {
    SKD_FN(1407fcab0);
    TESObjectREFR* const self_ = this;
    bool found = false;  // src: GUESS (medium)
    Struct_1407fa910_objectReference* objectRef = (Struct_1407fa910_objectReference*)self_->data.objectReference;  // src: GUESS (medium)
    if (((objectRef->unk80 >> 3) & 1) == 0 || !(uint32_t)BSFixedString_length((char* const*)((Struct_1407fcab0_objectRef*)objectRef)->unk110))
        return found;  // src: GUESS (low)

    TESObjectCELL* cell = self_->parentCell;  // src: GUESS (high)
    if (cell) {
        bhkSerializable* physObject = cell->GetbhkWorld();  // src: GUESS (medium)
        if (physObject) {
            ahkpWorld* lockWorld = physObject->GetWorld2();  // src: GUESS (medium)
            ReadLockGuard lockGuard((char*)lockWorld);

            hkpWorld* hkWorld = physObject->GetWorld1();  // src: GUESS (medium)
            char* broadPhase = hkWorld ? (char*)hkWorld->broadPhase : nullptr;  // src: GUESS (high)

            float z = self_->data.location.z;
            float y = self_->data.location.y;
            float x = self_->data.location.x;
            float scale = kFloat_0p0142875;  // src: GUESS (low)

            Aabb aabb;  // src: GUESS (high)
            aabb.min[0] = (x - g_Explosion_TestExplosionUnderWater_float) * scale;
            aabb.min[1] = (y - g_Explosion_TestExplosionUnderWater_float_2) * scale;
            aabb.min[2] = (z - g_Explosion_TestExplosionUnderWater_float_3) * scale;
            aabb.min[3] = 0.0f;
            aabb.max[0] = (x + g_Explosion_TestExplosionUnderWater_float) * scale;
            aabb.max[1] = (y + g_Explosion_TestExplosionUnderWater_float_2) * scale;
            aabb.max[2] = (z + g_Explosion_TestExplosionUnderWater_float_3) * scale;
            aabb.max[3] = 0.0f;

            HkInplaceArray128 hits;  // src: GUESS (high)
            ((hkpBroadPhase*)broadPhase)->querySingleAabb((void*)&aabb, (void*)&hits);

            int hitIndex = 0;  // src: GUESS (medium)
            char* entry = hits.data + 8;  // src: GUESS (medium)
            int count = hits.size;
            do {
                if (hitIndex >= count)
                    break;
                Struct_1407fcab0_collObj* collObj = (Struct_1407fcab0_collObj*)*(char**)entry;  // src: GUESS (low)
                collObj = (Struct_1407fcab0_collObj*)((char*)collObj + (collObj->rootOffset));
                if (collObj->broadPhaseType == 2) {
                    Struct_1407fcab0_owner* owner = (Struct_1407fcab0_owner*)((char*)collObj + collObj->ownerOffset);  // src: GUESS (low)
                    if (owner) {
                        Struct_1407fcab0_shapeInfo* shapeInfo = owner->shapeInfo;  // src: GUESS (low)
                        if (shapeInfo) {
                            Struct_1407fcab0_collisionShape* collisionShape = shapeInfo->collisionShape;  // src: GUESS (low)
                            Struct_1407fcab0_shapeData* shapeData = (Struct_1407fcab0_shapeData*)(collisionShape ? (char*)&collisionShape->filterInfo : nullptr);  // src: GUESS (low)
                            uint32_t layerInfo = 0;  // src: GUESS (medium)
                            if (collisionShape && shapeData)
                                layerInfo = shapeData->layerInfo;
                            found = false;
                            uint32_t layer = layerInfo & 0x7f;  // src: GUESS (medium)
                            // layer 0x0C, 0x17 or 0x18 marks a water/trigger hit
                            if (layer == 0xc || (uint32_t)(layer - 0x17) <= 1)
                                found = true;
                        }
                    }
                }
                ++hitIndex;
                entry += 0x10;
            } while (!found);

            return found;  // src: GUESS (low)
        }
    }
    return false;
}

// sub_1407fcf80  name: Projectile::CleanUpPointersOnDisable  // src: COMMONLIB (vtable slot 0xb6: virtual void CleanUpPointersOnDisable())
// sub_1407fcf80: cleanup object members at +0x120 and +0x148 under TLS alloc tag 0x6d
void Projectile::CleanUpPointersOnDisable() {
    SKD_FN(1407fcf80);
    TagScope_1407fcf80 tag(0x6d);  // src: GUESS (low) TLS tag scope guard
    this->ClearImpacts();
    ActorCause* actorCauseRaw = this->actorCause;  // src: GUESS (medium) raw pointer of actorCause
    if (actorCauseRaw) {
        this->actorCause = nullptr;
        actorCauseRaw->DecRefCount();
    }
    __int64 inv148 = *(__int64*)&((InventoryEntryData*)this->aimTargetHandle);  // src: GUESS (low) pointer-sized value at +0x148
    if (inv148) {
        ((void (*)(__int64 aw1))operator_delete_sized)(inv148);
        *(__int64*)&((InventoryEntryData*)this->aimTargetHandle) = 0;
    }
}

// sub_1407fd020  name: Projectile::RunTargetPick  // src: COMMONLIB (vtable slot 0xb7: virtual bool RunTargetPick())
// locals: src: GUESS (confidence: low) (named from their use)
// Checked against the retail asm 2026-11-18 (fk06 draft): the sub_140ede800 float arguments, the ray record layout
// (retail rbp-0x50 .. rbp+0x71), the clip order, the water test and the collector teardown match. Projectile vfunc
// +0x5B8 (hit-scan ray cast), called by sub_1408030b0 for beam projectiles.
// sub_1407fd020: Projectile Havok raycast setup, cell bounds clipping, water test, and hit collection
char Projectile::RunTargetPick() {
    SKD_FN(1407fd020);
    TESObjectCELL* cell = this->parentCell;
    if (!cell || !cell->GetbhkWorld())
        return 0;

    bhkWorld* bhkWorld = this->parentCell->GetbhkWorld();

    bhkRayCastInfo rayInfo;
    rayInfo.unk20 = 0;
    rayInfo.unkA0 = nullptr;
    rayInfo.unkC0 = 0;

    float posX = this->data.location.x;
    float posY = this->data.location.y;
    float posZ = this->data.location.z;

    float mat[12];
    NiMatrix3_FromEulerAnglesZYX((unsigned int*)mat, this->data.angle.z, 0.0f, this->data.angle.x);

    float dirY = mat[4];
    float dirX = mat[1];
    float dirZ = mat[7];
    float lenSq = dirY * dirY + dirX * dirX + dirZ * dirZ;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
    if (len > kFloat_1em6_copy2) {
        float invLen = kFloat_1_copy10 / len;
        dirY *= invLen;
        dirZ *= invLen;
        dirX *= invLen;
    } else {
        dirY = 0.0f;
        dirZ = 0.0f;
        dirX = 0.0f;
    }

    unsigned int layer = ((unsigned char (*)(void* a1))BGSProjectile_GetCollisionLayer)(this->data.objectReference);
    unsigned int handle = this->shooter;

    RefGuard_1407fd020 refGuard;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &refGuard.p);
    Actor* actorPtr = (Actor*)refGuard.p;

    unsigned int group = 0;
    Actor* actor = nullptr;
    if (actorPtr && (char)actorPtr->formType == 0x3E)
        actor = actorPtr;

    if (actor) {
        unsigned int tmpOut = 0;
        unsigned int* res = actor->GetCollisionFilter(&tmpOut);
        group = *((unsigned short*)res + 1);
    } else {
        bhkCollisionFilter* mgr = (bhkCollisionFilter*)bhkCollisionFilter_pInstance;
        group = (unsigned short)(mgr->nextSystemGroup + 1);
        mgr->nextSystemGroup = group;
        if (!group) {
            group = 10;
            mgr->nextSystemGroup = 10;
        }
    }

    unsigned int filter = (group << 16) | (layer & 0x7F);

    Struct_1407ea750* unk118 = this->pickCache;
    if (unk118) {
        Opaque_1407ea750_p10* rayOwner = (Opaque_1407ea750_p10*)unk118->unk10;
        if (rayOwner)
            rayInfo.unkA0 = rayOwner;
    }

    float dist = this->range - this->distanceMoved;
    float dZ = dist * dirZ;
    float dY = dist * dirY;
    float dX = dirX * dist;

    float center[3] = {0.0f, 0.0f, 0.0f};
    bhkWorld_ConvertHavokVectorToGameUnits(bhkWorld, center);

    Struct_1407fd020_hkpWorld* hkpWorld = (Struct_1407fd020_hkpWorld*)((bhkSerializable*)bhkWorld)->GetWorld1();
    __m128 maxVec = _mm_loadu_ps(&hkpWorld->broadPhaseMax);
    float scale = kFloat_69p99125;

    float maxX = _mm_cvtss_f32(_mm_shuffle_ps(maxVec, maxVec, 0)) * scale;
    __m128 maxYVec = _mm_shuffle_ps(maxVec, maxVec, 0x55);
    float maxY = _mm_cvtss_f32(_mm_shuffle_ps(maxYVec, maxYVec, 0)) * scale;
    float maxZ = _mm_cvtss_f32(_mm_shuffle_ps(maxVec, maxVec, 0xAA)) * scale;

    __m128 minVec = _mm_loadu_ps(&hkpWorld->broadPhaseMin);
    float minX = _mm_cvtss_f32(_mm_shuffle_ps(minVec, minVec, 0)) * scale;
    __m128 minYVec = _mm_shuffle_ps(minVec, minVec, 0x55);
    float minY = _mm_cvtss_f32(_mm_shuffle_ps(minYVec, minYVec, 0)) * scale;
    float minZ = _mm_cvtss_f32(_mm_shuffle_ps(minVec, minVec, 0xAA)) * scale;

    float halfVal = kFloat_0p5_copy3;
    float extX = (maxX - minX) * halfVal;
    float extY = (maxY - minY) * halfVal;
    float extZ = (maxZ - minZ) * halfVal;

    __m128 absMask = kMask_AllA;
    float relZ0 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((posZ - center[2]) / extZ), absMask));
    float relY0 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((posY - center[1]) / extY), absMask));
    float relX0 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((posX - center[0]) / extX), absMask));
    float maxRel0 = _mm_cvtss_f32(_mm_max_ss(_mm_max_ss(_mm_set_ss(relY0), _mm_set_ss(relZ0)), _mm_set_ss(relX0)));

    float clipX = dX;
    float clipY = dY;
    float clipZ = dZ;

    if (!(maxRel0 > kFloat_1_copy10)) {  // retail: comiss; ja skip
        float relZ1 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(((dZ + posZ) - center[2]) / extZ), absMask));
        float relY1 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(((dY + posY) - center[1]) / extY), absMask));
        float relX1 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(((dX + posX) - center[0]) / extX), absMask));
        float maxRel1 = _mm_cvtss_f32(_mm_max_ss(_mm_max_ss(_mm_set_ss(relY1), _mm_set_ss(relZ1)), _mm_set_ss(relX1)));

        if (maxRel1 > kFloat_1_copy10) {
            if (dX + posX > maxX) {
                float f = (maxX - posX) / dX;
                clipX = f * dX;
                clipY = f * dY;
                clipZ = f * dZ;
                dX = clipX;
                dZ = clipZ;
                dY = clipY;
            }
            if (clipY + posY > maxY) {
                float f = (maxY - posY) / clipY;
                dX = f * clipX;
                dY = f * clipY;
                dZ = f * clipZ;
                clipX = dX;
                clipY = dY;
                clipZ = dZ;
            }
            if (clipZ + posZ > maxZ) {
                float f = (maxZ - posZ) / clipZ;
                dX = f * clipX;
                dY = f * clipY;
                dZ = f * clipZ;
                clipX = dX;
                clipY = dY;
                clipZ = dZ;
            }
            if (clipX + posX < minX) {
                float f = (minX - posX) / clipX;
                dX = f * clipX;
                dY = f * clipY;
                dZ = f * clipZ;
                clipX = dX;
                clipY = dY;
                clipZ = dZ;
            }
            if (clipY + posY < minY) {
                float f = (minY - posY) / clipY;
                dX = f * clipX;
                dY = clipY * f;
                dZ = f * clipZ;
                clipX = dX;
                clipY = dY;
                clipZ = dZ;
            }
            if (clipZ + posZ < minZ) {
                float f = (minZ - posZ) / clipZ;
                dX = f * clipX;
                dY = f * clipY;
                dZ = clipZ * f;
                clipX = dX;
                clipY = dY;
                clipZ = dZ;
            }
        }
    }

    rayInfo.filterInfo = filter;
    if ((this->flags >> 29) & 1) {
        float dirTmp[4] = {dX, dY, dZ, 0.0f};
        NiPoint3_Unitize(dirTmp);
        float step = kFloat_32;
        float sX = dirTmp[0] * step;
        float sY = dirTmp[1] * step;
        float sZ = dirTmp[2] * step;
        posY += sY;
        posZ += sZ;
        posX += sX;
        clipX -= sX;
        clipY = dY - sY;
        clipZ = dZ - sZ;
    }

    float invScale = kFloat_0p0142875;
    __m128 startVec = _mm_setzero_ps();
    startVec = _mm_move_ss(startVec, _mm_set_ss(posX * invScale));
    startVec = _mm_shuffle_ps(startVec, startVec, 0xE1);
    startVec = _mm_move_ss(startVec, _mm_set_ss(posY * invScale));
    startVec = _mm_shuffle_ps(startVec, startVec, 0xC6);
    startVec = _mm_move_ss(startVec, _mm_set_ss(posZ * invScale));
    startVec = _mm_shuffle_ps(startVec, startVec, 0xC9);
    rayInfo.start = startVec;

    __m128 deltaVec = _mm_setzero_ps();
    deltaVec = _mm_move_ss(deltaVec, _mm_set_ss(clipX * invScale));
    deltaVec = _mm_shuffle_ps(deltaVec, deltaVec, 0xE1);
    deltaVec = _mm_move_ss(deltaVec, _mm_set_ss(clipY * invScale));
    deltaVec = _mm_shuffle_ps(deltaVec, deltaVec, 0xC6);
    deltaVec = _mm_move_ss(deltaVec, _mm_set_ss(clipZ * invScale));
    deltaVec = _mm_shuffle_ps(deltaVec, deltaVec, 0xC9);
    rayInfo.delta = deltaVec;

    hkpAllRayHitTempCollector collector;
    rayInfo.collector = &collector;
    rayInfo.unkB0 = nullptr;
    rayInfo.unkA8 = nullptr;

    void* worldSingleton = ((TESObjectCELL*)*(char**)&((PlayerCharacter*)g_pPlayer)->parentCell)->GetbhkWorld();
    bool hit = ((bool (*)(void*, bhkRayCastInfo*))(*(const bhkWorld_vtbl**)worldSingleton)->PickObject)(worldSingleton, &rayInfo);

    float waterFrac = kFloat_Max;
    TESObjectCELL* curCell = this->parentCell;
    bool waterHit = false;
    if (curCell && (((*(unsigned char*)&curCell->cellFlags) >> 1) & 1)) {
        float waterHeight = TESObjectCELL_GetExteriorWaterHeight((char*)curCell);
        __m128 s = rayInfo.start;
        __m128 sZShuf = _mm_shuffle_ps(s, s, 0xAA);
        float startZWorld = _mm_cvtss_f32(_mm_shuffle_ps(sZShuf, sZShuf, 0)) * kFloat_69p99125;

        __m128 d = rayInfo.delta;
        __m128 cmp = _mm_cmple_ps(_mm_and_ps(_mm_sub_ps(d, kVec4_Zero_copy2), kMask_AllA_copy2), kVec4_0p001);
        __m128 e;
        if ((_mm_movemask_ps(cmp) & 7) == 7) {
            e = rayInfo.end;
        } else {
            e = _mm_add_ps(d, s);
            rayInfo.end = e;
        }

        float endZWorld = _mm_cvtss_f32(_mm_shuffle_ps(e, e, 0xAA)) * kFloat_69p99125;
        if (startZWorld > waterHeight && endZWorld <= waterHeight) {
            waterFrac = (waterHeight - startZWorld) / (endZWorld - startZWorld);
            waterHit = true;
        }
    }

    bool anyHit = hit | waterHit;
    if (anyHit) {
        anyHit = Projectile_ProcessTargetPick(&rayInfo, this, this->data.objectReference, true, waterFrac) != nullptr;
    }

    if (rayInfo.unkC0) {
        this->Kill();
    }

    return anyHit;
}

// sub_1407fe2b0  name: Projectile::HasKeywordHelper  // src: COMMONLIB (vtable slot 0x48: bool HasKeywordHelper(const BGSKeyword* a_keyword) const override)
// sub_1407fe2b0: returns (this->+0x160 != null) && vcall slot 4 on (this->+0x160)+0x40
bool Projectile::HasKeywordHelper(BGSKeyword* keyword) {
    SKD_FN(1407fe2b0);
    // spell subobject is accessed at +0x40 as raw bytes, so it stays a char* here
    MagicItem* spellObj = this->spell;  // src: GUESS (medium)
    return spellObj && ((unsigned char (*)(void*, BGSKeyword*))(*(const BGSKeywordForm_vtbl**)&static_cast<BGSKeywordForm&>(*spellObj))->HasKeyword)(&static_cast<BGSKeywordForm&>(*spellObj), keyword);
}

// sub_1407fe7b0  name: Projectile::GetFireNode  // src: COMMONLIB (vtable slot 0x8b: NiNode* GetFireNode() override)
// sub_1407fe7b0: query via sub_1407fe200 / vtbl[0x70], else fetch refcounted object via sub_14017ed00 and return vtbl[0x458] of it.
NiNode* Projectile::GetFireNode() {
    SKD_FN(1407fe7b0);
    // Prefer the magic caster's magic node when one exists.
    MagicCaster* caster = this->DetermineMagicCaster();  // src: GUESS (medium)
    if (caster) {
        NiNode* magicNode = caster->GetMagicNode();  // src: GUESS (medium)
        if (magicNode)
            return magicNode;
    }
    unsigned shooterHandle = this->shooter;  // src: GUESS (medium)
    char* refcounted = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &refcounted);
    char* obj = refcounted;  // src: GUESS (low)
    RcRelease guard;  // src: GUESS (medium)
    guard.p = obj;
    NiNode* result = 0;  // src: GUESS (medium)
    if (obj)
        result = ((TESObjectREFR*)obj)->GetFireNode();
    return result;
}

// sub_1407fe850  name: Projectile::ApplyDecals  // src: LE_MAP (?ApplyDecals@Projectile@@QAEXABVNiPoint3@@0I_NPAVBGSImpactData@@PAVBGSDecalGroup@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407fe850: spawns impact decals on Havok collision bodies within radius
void Projectile::ApplyDecals(float* hitPoint /* src: GUESS (medium) */, float* hitNormal /* src: GUESS (medium) */, unsigned int materialId /* src: GUESS (medium) */, char a5, char* impactOverride /* src: GUESS (medium) */, char* decalExtra /* src: GUESS (medium) */, bool forceDecal /* src: GUESS (medium) */) {
    SKD_FN(1407fe850);
    BGSImpactData* impactData = (BGSImpactData*)impactOverride;  // src: GUESS (confidence: high)
    uint64_t texSet = 0;

    if (!impactData) {
        void* dataSet = nullptr;
        TESObjectWEAP* weapon = (TESObjectWEAP*)*(char**)&this->weaponSource;  // src: GUESS (confidence: high)
        if (weapon) {
            dataSet = weapon->impactDataSet;
        } else {
            EffectSetting* effectSource = (EffectSetting*)*(void**)&this->avEffect;
            if (effectSource) {
                bool flag = ((this->flags >> 28) & 1) != 0;
                dataSet = EffectSetting_GetImpactDataSet(effectSource, flag);
            }
        }
        BGSMaterialType* surfaceMaterial = BGSMaterialType::GetMaterialType(materialId);
        if (!dataSet || !surfaceMaterial) {
            impactData = nullptr;
        } else {
            impactData = ((BGSImpactDataSet*)dataSet)->GetImpactData(surfaceMaterial);
        }
        if (!impactData) {
            return;
        }
    }

    texSet = (uint64_t)impactData->decalTextureSet;
    if (!texSet) {
        return;
    }

    float nx = hitNormal[0];
    float ny = hitNormal[1];
    float nz = hitNormal[2];
    float lenSq = (ny * ny + nx * nx) + nz * nz;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

    float normDir[3];
    float one = kFloat_1_copy10;
    if (len <= kFloat_1em6_copy2) {
        *(uint64_t*)&normDir[0] = 0;
        *(uint32_t*)&normDir[2] = 0;
    } else {
        float invLen = one / len;
        normDir[0] = invLen * nx;
        normDir[1] = invLen * ny;
        normDir[2] = invLen * nz;
    }

    float radius = this->decidedDecalWidth;
    if (radius == 0.0f) {
        float maxR = impactData->dData.data.decalMaxWidth;
        float minR = impactData->dData.data.decalMinWidth;
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();
        unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFF);
        radius = ((maxR - minR) * (float)(unsigned long long)r) * kFloat_2p328306em10 + minR;  // mov eax,eax; cvtsi2ss xmm1,rax
        this->decidedDecalWidth = radius;
    }

    hkpAllCdPointCollector* shape = DecalCaster_GetInstance(radius, 1);
    SetDecalSprayCollisionMask(shape, 0);
    bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 8, 0);
    bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 0x20, 0);
    bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 0x21, 0);

    TESObjectCELL* colObj = (TESObjectCELL*)*(char**)&this->parentCell;
    if (!colObj) {
        return;
    }
    char* bhkWorld = (char*)colObj->GetbhkWorld();
    if (!bhkWorld) {
        return;
    }

    TempCollector collector;
    DecalCaster_GetPenetrations((char*)shape, bhkWorld, hitPoint, (void**)&collector);

    s64 hitCount = collector.size;
    int32_t savedCount = hitCount;

    uint8_t randSubtex;
    if (((bool (*)(char*))(*(Projectile_vtbl**)this)->IsMine)(((char*)this)) && *(uint64_t*)&this->spell != 0) {
        randSubtex = 0xFF;
    } else {
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();
        randSubtex = BSRandom_UnsignedInt(rng, 4);
    }

    M3_1407fe850 rotMat;
    if (((bool (*)(char*))(*(Projectile_vtbl**)this)->IsMine)(((char*)this)) && *(uint64_t*)&this->spell != 0) {
        NiMatrix3_FromEulerAnglesZXY(&rotMat, this->data.angle.z, this->data.angle.x, this->data.angle.y);
        __m128 negMask = kMask_AllS_copy3;
        rotMat.m[6] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotMat.m[6]), negMask));
        rotMat.m[3] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotMat.m[3]), negMask));
        rotMat.m[0] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotMat.m[0]), negMask));
        rotMat.m[7] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotMat.m[7]), negMask));
        rotMat.m[4] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotMat.m[4]), negMask));
        rotMat.m[1] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotMat.m[1]), negMask));
    } else {
        BSUtilities_GetRotationZToVectorTranspose(normDir, rotMat.m);
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();
        unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFF);
        float angle = (float)(unsigned long long)r * kFloat_1p462918em9;
        __m128 sc = sincosf_a8050(angle);
        __m128 cs = _mm_shuffle_ps(sc, sc, 1);

        // 3x3 at retail rbp+0x68: {sin?, cos?, 0, -x, y} then 16 bytes of DAT_1417eab80 at +0x14 (UNALIGNED store)
        struct RotZ {
            float m[9];
        } zmat;

        zmat.m[0] = _mm_cvtss_f32(cs);
        zmat.m[1] = _mm_cvtss_f32(sc);
        zmat.m[2] = 0.0f;
        zmat.m[3] = _mm_cvtss_f32(_mm_xor_ps(sc, kMask_AllS_copy3));
        zmat.m[4] = _mm_cvtss_f32(cs);
        _mm_storeu_ps(&zmat.m[5], kVec4_0_0_0_1);

        float tmpMat[10];
        float* res = NiMatrix3_times(rotMat.m, tmpMat, zmat.m);
        _mm_storeu_ps(&rotMat.m[0], _mm_loadu_ps(&res[0]));
        _mm_storeu_ps(&rotMat.m[4], _mm_loadu_ps(&res[4]));
        rotMat.m[8] = res[8];
    }

    Struct_1407fe850_body* prevBody = nullptr;
    s64 rem = hitCount;
    if ((int32_t)hitCount > 0) {
        float colorScale = kFloat_0p003921569;
        size_t offset = 0;
        do {
            Struct_1407fe850_body* body = (Struct_1407fe850_body*)((Struct_1407fe850_offset*)((char*)(collector.data) + offset))->body;
            if (body) {
                uint32_t shapeKey = ((Struct_1407fe850_offset*)((char*)(collector.data) + offset))->shapeKey;
                uint32_t matId;
                bool matched = false;
                if (shapeKey == 0xFFFFFFFF) {
                    Struct_1407fe850_root* root = body->shape;
                    if (!root) goto next_iter;
                    Struct_1407fe850_shapePtr* shapePtr = (Struct_1407fe850_shapePtr*)root->shapePtr;
                    if (!shapePtr) goto next_iter;
                    matId = shapePtr->matId;
                    matched = (matId == materialId);
                } else {
                    Struct_1407fe850_root* root = body->shape;
                    if (!root) goto next_iter;
                    char* shapePtr = root->shapePtr;
                    if (!shapePtr) goto next_iter;
                    char* container = ((char* (*)(char*))(*(const bhkShape_vtbl**)shapePtr)->FindShapeCollection)(shapePtr);
                    if (!container) {
                        matched = true;
                    } else {
                        matId = ((uint32_t (*)(char*, uint32_t))(*(NiNode_vtbl**)container)->InsertChildAt)(container, shapeKey);
                        matched = (matId == materialId);
                    }
                }

                if (matched && body != prevBody) {
                    Struct_1407fe850_body* curBody = body;
                    uint32_t colLayer = (body->filterInfo) >> 16;
                    char* node = nullptr;
                    if (colLayer != 1) {
                        node = (char*)bhkUtilFunctions_GetNiAVObject((char*)body);
                    } else if (body->collidableType == 1) {
                        int64_t off = (int8_t)body->off;
                        Struct_1407fe850_modPtr* modPtr = (Struct_1407fe850_modPtr*)((char*)body + off);
                        if (modPtr) {
                            bhkRefObject* prop = (bhkRefObject*)modPtr->prop;
                            if (prop) {
                                Struct_1407fe850_resNode* resNode = (Struct_1407fe850_resNode*)bhkWorldObject_GetAVObject_48090((char*)prop, 0);
                                node = (char*)resNode;
                                if (resNode) {
                                    char* childNode = resNode->childNode;
                                    if (childNode) {
                                        node = childNode;
                                    }
                                }
                            }
                        }
                    }

                    char* ref = TESObjectREFR_FindReferenceFor3D(node);
                    TESObjRefGuard refGuard(ref);

                    if (colLayer == 1 || (ref && BGSDecalManager_IsValidDecalImpact((char**)ref))) {
                        char* cell = nullptr;
                        if (!ref) {
                            float posCopy[3];
                            posCopy[0] = hitPoint[0];
                            posCopy[1] = hitPoint[1];
                            posCopy[2] = hitPoint[2];
                            cell = (char*)g_tes->GetCellForPoint(posCopy);
                        }

                        DecalParams dp;
                        dp.unk18[0] = NiPoint3_ZERO;
                        dp.unk18[1] = g_HighProcessData_ctor_float;
                        dp.unk18[2] = g_HighProcessData_ctor_float_2;
                        dp.unk24 = (BSUntypedPointerHandle_16_10_hNull);
                        dp.unk30 = 0;
                        dp.unk38 = 0;
                        dp.unk40 = 0;
                        dp.unk48 = 0xFFFFFFFF;
                        _mm_storeu_ps((float*)&dp.mat[0], _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
                        _mm_storeu_ps((float*)&dp.mat[4], _mm_loadu_ps((const float*)g_Sun_Update_float));
                        dp.mat[8] = g_Sun_Update_float_2;
                        dp.subtex = 0;
                        *(uint16_t*)&dp.flag46 = 1;
                        *(uint32_t*)&dp.unk80 = 0;
                        *(uint32_t*)&dp.flag49 = 0;
                        dp.unk88 = 0;
                        dp.flag48 = 1;
                        dp.unk90 = 4.0f;
                        dp.unk94 = 15.0f;
                        dp.unk98 = 16.0f;
                        dp.colorR = one;
                        dp.colorG = one;
                        dp.colorB = 1.0f;
                        dp.flag4D = 0;
                        dp.flag4E = 0;
                        dp.unkA8 = 0;
                        dp.flag4F = 0;
                        dp.unkB8 = 0;
                        dp.a5_val = a5;
                        dp.cell = cell;
                        dp.pos[0] = hitPoint[0];
                        dp.pos[1] = hitPoint[1];
                        dp.pos[2] = hitPoint[2];
                        dp.dir[0] = normDir[0];
                        dp.dir[1] = normDir[1];
                        dp.dir[2] = normDir[2];
                        float curRad = this->decidedDecalWidth;
                        dp.radius1 = curRad;
                        dp.radius2 = curRad;
                        dp.unk54 = impactData->dData.data.depth;

                        dp.node.reset(node);

                        dp.unk38 = texSet;
                        dp.unk40 = (uint64_t)impactData->decalTextureSet2;
                        _mm_storeu_ps((float*)&dp.mat[0], _mm_loadu_ps(&rotMat.m[0]));
                        _mm_storeu_ps((float*)&dp.mat[4], _mm_loadu_ps(&rotMat.m[4]));
                        dp.mat[8] = *(uint32_t*)&rotMat.m[8];

                        uint8_t flags = impactData->dData.data.flags;
                        dp.subtex = (flags & 8) ? 0xFF : randSubtex;
                        dp.flag49 = (flags >> 1) & 1;
                        dp.flag48 = (flags >> 2) & 1;
                        dp.flag47 = flags & 1;
                        dp.unk80 = impactData->dData.data.parallaxScale;
                        dp.flag4A = impactData->dData.data.parallaxPasses;
                        dp.unk90 = impactData->dData.data.shininess;
                        dp.unk94 = impactData->data.angleThreshold;
                        dp.flag4F = decalExtra ? ((Struct_1407fe850_a7*)decalExtra)->unk01 : 0;

                        uint32_t rgb = *(uint32_t*)&impactData->dData.data.color.red;
                        float bComp = (float)(uint8_t)(rgb >> 16) * colorScale;
                        float gComp = (float)(uint8_t)((uint16_t)rgb >> 8) * colorScale;
                        float rComp = (float)(uint8_t)rgb * colorScale;
                        dp.colorB = bComp;
                        dp.colorR = rComp;
                        dp.colorG = gComp;

                        BGSDecalManager_AddDecal(BGSDecalManager_pInstance, dp.pos, forceDecal, (u64)decalExtra);
                    }
                    prevBody = curBody;
                }
            }
        next_iter:
            offset += 0x20;
            --rem;
        } while (rem != 0);

        if (savedCount > 0) {
            *(uint32_t*)&this->decidedDecalWidth = 0;
        }
    }
}

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

__forceinline void* Allocate(unsigned size) {
    if (dword_14369AC98 != 2) ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
    return MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, size, 0, 0);
}

__forceinline Projectile__ImpactData* NewImpact() {
    Projectile__ImpactData* const impact = (Projectile__ImpactData*)Allocate(sizeof(Projectile__ImpactData));
    if (!impact) return nullptr;
    const clib::NiPoint3& zero = *(const clib::NiPoint3*)&NiPoint3_ZERO;
    impact->location = zero;
    impact->normal = zero;
    impact->collidee = BSUntypedPointerHandle_16_10_hNull;
    impact->colObj = nullptr;
    impact->materialType = nullptr;
    impact->damageLimb = -1;
    impact->collisionLayer = 0;
    impact->closestBone = nullptr;
    *(long long*)&impact->resultOverride = 0;
    *(short*)&impact->isProcessed = 0;
    return impact;
}

// A projectile that is sure to hit its target hits it in the middle, whatever it has touched.
void SetToTarget(Projectile__ImpactData* impact, Projectile* projectile) {
    impact->collidee = projectile->desiredTarget;
    impact->colObj = nullptr;
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(&projectile->desiredTarget, (Struct_14017be10*)&target.object);
    impact->location = target.object ? target.object->data.location : *(const clib::NiPoint3*)&NiPoint3_ZERO;
    const clib::NiPoint3& velocity = projectile->velocity;
    impact->normal = {-velocity.x, -velocity.y, -velocity.z};
    NiPoint3_Unitize(&impact->normal.x);
    impact->damageLimb = 0;
    if (target.object->formType != FormType::kActorCharacter) return;

    const long long actor = (long long)target.object;
    clib::NiPoint3 location = impact->location;
    impact->closestBone = (NiNode*)Actor_GetClosestBone(actor, &location.x, &projectile->velocity.x);
    if (impact->closestBone) {
        impact->damageLimb = Actor_GetDamageLocation(actor, (long long)impact->closestBone);
        const bhkRefObject* const body = (bhkRefObject*)((bhkNiCollisionObject*)impact->closestBone->collisionObject)->body;  // bhkNiCollisionObject::body
        impact->colObj = body ? (hkpWorldObject*)body->referencedObject : nullptr;
    }
    if (impact->colObj) ((hkReferencedObject*)impact->colObj)->AddReference();
}

void SetToTouched(Projectile__ImpactData* impact, TESObjectREFR* touched, const int* location, const int* normal, const hkpCollidable* collidable) {
    const bool isBeingDeleted = touched && (touched->_refCount & refs::kHandleRefCountMask) == 0;
    unsigned handle = BSUntypedPointerHandle_16_10_hNull;
    if (!isBeingDeleted) CreateRefHandle(&handle, touched);
    impact->collidee = handle;
    impact->location = *(const clib::NiPoint3*)location;
    impact->normal = *(const clib::NiPoint3*)normal;
    impact->colObj = collidable ? (hkpWorldObject*)((char*)collidable + collidable->ownerOffset) : nullptr;
    if (impact->colObj) {
        ((hkReferencedObject*)impact->colObj)->AddReference();
        const int kEntity = 1;  // src: HAVOK_SDK (hkpWorldObject::BroadPhaseType)
        const unsigned kBiped = 8, kDeadBip = 32, kBipedNoCC = 33;  // src: COMMONLIB (COL_LAYER)
        const unsigned layer = collidable->broadPhaseHandle.collisionFilterInfo & 0x7F;
        if (AsActor(touched) && collidable->broadPhaseHandle.type == kEntity && (layer == kBiped || layer == kDeadBip || layer == kBipedNoCC)) {
            NiObject* const part = (NiObject*)TESHavokUtilities_FindCollidableObject((long long)collidable);
            impact->damageLimb = Actor_GetDamageLocation((long long)touched, (long long)part->AsNode());
        }
    }
    const int kWater = 11;  // src: COMMONLIB (COL_LAYER)
    if (impact->collisionLayer != kWater) return;
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueAddRipple((long long)TaskQueueInterface_pInstance, kFloat_0p01_copy3, (int*)location);
    else
        TESWaterSystem_AddRipple(TESWaterSystem_pInstance, (int*)location, kFloat_0p01_copy3);
}

__forceinline BGSImpactDataSet* ImpactEffectsOf(Projectile* projectile) {
    const unsigned kDualCast = 1 << 28;  // src: COMMONLIB (Projectile::Flags)
    if (projectile->weaponSource) return projectile->weaponSource->impactDataSet;
    if (!projectile->avEffect) return nullptr;
    return (BGSImpactDataSet*)EffectSetting_GetImpactDataSet(projectile->avEffect, (projectile->flags & kDualCast) != 0);
}

// Is it one of the shots that the player's killcam is about? A spell that is held on doesn't count.
__forceinline bool IsKillcamShot(const Projectile* projectile) {
    const VATS* const vats = (VATS*)VATS_pInstance;
    const unsigned kPlayback = 4, kConcentration = 2;  // src: COMMONLIB (VATS::VATS_MODE, MagicSystem::CastingType)
    return projectile->shooter == hPlayer && vats->mode == kPlayback &&
           ((uint64_t)projectile == vats->firstProjectile || (uint64_t)projectile == vats->lastProjectile) &&
           (!projectile->spell || projectile->spell->GetCastingType() != kConcentration);
}

// The shot was meant for the victim of the killcam and has hit something else: the show is over.
__forceinline void EndKillcamIfMissed(Projectile* projectile, const TESObjectREFR* touched) {
    if (!projectile->aimTargetHandle || !(bVATSProjectileDebug_Combat || IsKillcamShot(projectile))) return;
    unsigned handle = *(const unsigned*)projectile->aimTargetHandle;
    refhandle::ReferencePointer meant;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&meant.object);
    const Actor* const victim = ((VATS*)VATS_pInstance)->target;
    if (touched != meant.object && victim && victim == meant.object) VATS_QuitVATSPlayback((long long)VATS_pInstance, true, true, true);
}

// The newest one goes first; the list's first item is in the projectile itself.
__forceinline void AddToImpacts(Projectile* projectile, Projectile__ImpactData* impact) {
    clib::BSSimpleList<void*>* const first = (clib::BSSimpleList<void*>*)&projectile->impacts;
    if (first->item) {
        clib::BSSimpleList<void*>* node = (clib::BSSimpleList<void*>*)Allocate(sizeof(clib::BSSimpleList<void*>));
        if (node) {
            node->item = first->item;
            node->next = nullptr;
        }
        node->next = first->next;
        first->next = node;
    }
    first->item = impact;
}

}  // namespace

// sub_140800410  name: Projectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: virtual void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7))
// Notes down what the projectile has hit, where and how; ProcessImpacts deals with it later.
// locals: src: GUESS (confidence: high) (named from their use)
long long Projectile::AddImpact(TESObjectREFR* touched /* src: GUESS (high) */, int* location /* src: GUESS (high) */, int* normal /* src: GUESS (high) */,
                                long long collidableData /* src: GUESS (high) */, unsigned shapeKey /* src: GUESS (high) */, int isSpellCast /* src: FO4_PDB */) {
    SKD_FN(140800410);
    MemoryTag tag(0x6d);
    const hkpCollidable* const collidable = (const hkpCollidable*)collidableData;
    Projectile__ImpactData* const impact = NewImpact();
    impact->collisionLayer = collidable ? collidable->broadPhaseHandle.collisionFilterInfo & 0x7F : 0;
    impact->isSpellCast = (bool)(char)isSpellCast;
    const unsigned kHitsTargetForSure = 1 << 12;  // src: GUESS (medium)
    if (this->flags & kHitsTargetForSure && this->desiredTarget && impact->collidee != this->desiredTarget)
        SetToTarget(impact, this);
    else
        SetToTouched(impact, touched, location, normal, collidable);

    impact->materialType = (BGSMaterialType*)Projectile_GetMaterialAtImpact(touched, (long long)impact, collidableData, shapeKey);
    if (BGSImpactDataSet* const effects = ImpactEffectsOf(this))
        if (impact->materialType)
            if (const BGSImpactData* const effect = effects->GetImpactData(impact->materialType)) impact->resultOverride = effect->data.resultOverride;
    EndKillcamIfMissed(this, touched);
    if (touched) TESObjectREFR_SetTargeted(touched, 1);
    AddToImpacts(this, impact);
    return (long long)impact;
}

namespace {

// Blood for a creature (but a shield is what it is made of), the ground's own material for terrain, else what the shape says.
BGSMaterialType* MaterialOf(const hkpCollidable* collidable, unsigned shapeKey, TESObjectREFR* touched, NiPoint3* location) {
    if (!collidable) return nullptr;
    const unsigned kGround = 17, kClutterLarge = 29;  // src: COMMONLIB (COL_LAYER)
    const unsigned layer = collidable->broadPhaseHandle.collisionFilterInfo & 0x7F;
    const Actor* const actor = AsActor(touched);
    if (actor && layer != kClutterLarge && actor->race && actor->race->bloodImpactMaterial) return actor->race->bloodImpactMaterial;
    if (layer == kGround)
        if (BGSMaterialType* const land = BGSMaterialType::GetMaterialType(g_tes->GetLandMaterialType(location))) return land;
    const void* const havokShape = *(void* const*)collidable;
    bhkShape* const shape = havokShape ? (bhkShape*)((hkpShape*)havokShape)->userData : nullptr;  // hkpShape::userData
    if (!shape) return nullptr;
    return BGSMaterialType::GetMaterialType(shapeKey == 0xFFFFFFFF ? shape->materialID : bhkShape_func((void***)shape, shapeKey));
}

__forceinline NiPoint3 ToUnits(const float* meters) {
    const float kUnitsPerMeter = 69.99125f;
    NiPoint3 units;
    units.x = meters[0] * kUnitsPerMeter;
    units.y = meters[1] * kUnitsPerMeter;
    units.z = meters[2] * kUnitsPerMeter;
    return units;
}

__forceinline void DamageAtOnce(Projectile* projectile, TESObjectREFR* touched, Projectile__ImpactData* impact) {
    Actor* const target = AsActor(touched);
    if (!target) return;
    unsigned shooterHandle = projectile->shooter;
    refhandle::ReferencePointer shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooter.object);
    if (!(projectile->weaponDamage > 0.0f)) return;
    if (AsActor(shooter.object))
        Projectile_CombatHit(projectile, (char*)target);
    else
        HitWith(projectile, target);
    if (impact) impact->isProcessed = true;
}

}  // namespace

// sub_1408009c0  name: Projectile::HandleHits  // src: COMMONLIB (vtable slot 0xbe: virtual bool HandleHits(hkpCollidable* a_collidable))
// Goes through what the projectile has run into in this step, the nearest first, until something stops it. False when that was its end.
// locals: src: GUESS (confidence: high) (named from their use)
char Projectile::HandleHits(char* collector /* src: GUESS (high) */) {
    SKD_FN(1408009c0);
    const auto& hits = ((hkpAllCdPointCollector*)collector)->hits;
    const unsigned ownGroup = this->GetCollisionGroup();
    TESObjectREFR* touched = nullptr;
    Projectile__ImpactData* impact = nullptr;
    int i = 0;
    for (; i < hits.size; ++i) {
        const hkpRootCdPoint& hit = ((const hkpRootCdPoint*)hits.data)[i];
        touched = TESHavokUtilities_FindCollidableRef((char*)hit.rootCollidableB);
        NiPoint3 location = ToUnits((const float*)&hit.contact.position);
        NiPoint3 normal = ToUnits((const float*)&hit.contact.separatingNormal);
        const unsigned shapeKey = hit.shapeKeyB;
        const BGSMaterialType* const material = MaterialOf(hit.rootCollidableB, shapeKey, touched, &location);
        const unsigned filter = hit.rootCollidableB->broadPhaseHandle.collisionFilterInfo;
        if (filter >> 16 == ownGroup) continue;  // the one who has shot it
        const int layer = filter & 0x7F;
        bool isSpellCast = false;
        if (this->HandleSpellCollision(touched, &location, &normal, layer, material ? (unsigned)material->materialID : 0, &isSpellCast)) {
            i = hits.size;  // dealt with completely
            break;
        }
        NiPoint3 against;
        against.x = -this->velocity.x;
        against.y = -this->velocity.y;
        against.z = -this->velocity.z;
        impact = (Projectile__ImpactData*)this->AddImpact(touched, (int*)&location, (int*)&against, (long long)hit.rootCollidableB, shapeKey, isSpellCast);
        if (impact || !touched || !this->CheckTriggerBox(touched, layer)) break;
    }
    if (i >= hits.size) return true;
    DamageAtOnce(this, touched, impact);
    if (!this->GetKillOnCollision()) return true;
    this->Kill();
    return false;
}

// sub_140801510  name: Projectile::AddInitialVelocity  // src: LE_MAP (?AddInitialVelocity@Projectile@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140801510: flag-gated animation/transform update on object a1 (returns byte status)
char Projectile::AddInitialVelocity() {
    SKD_FN(140801510);
    Projectile* self /* src: GUESS (medium) */ = this;
    unsigned int flags = self->flags;  // src: GUESS (medium) flag word at index 0x75
    char status = flags >> 3;  // src: GUESS (low) returned byte status
    // Proceed only when bit 3 is clear and bit 2 is set.
    if (!((flags >> 3) & 1) && ((flags >> 2) & 1)) {
        if (TESDataHandler_IsFormIDCreated((char*)g_pTESDataHandler, (char*)(uintptr_t)self->formID)) {
            BSFadeNode* target = (BSFadeNode*)self->Get3D2();  // src: GUESS (medium) object returned by vslot 0x380
            if (target) {
                bhkWorld_Enable(target, 0, 1, 1);
                float vec[2];  // src: GUESS (low) zeroed 2-float buffer
                vec[0] = 0.0f;
                ((int*)vec)[1] = 0;
                target->UpdateWorldData((NiUpdateData*)vec);
                bhkWorld_Enable(target, 1, 1, 1);
                float scaled[3];  // src: GUESS (medium) copy of target scale components, then scaled
                scaled[0] = target->world.rotate.entry[0][1];
                scaled[1] = target->world.rotate.entry[1][1];
                scaled[2] = target->world.rotate.entry[2][1];
                float scale = self->GetSpeed();  // src: GUESS (medium) scale factor from self
                scaled[0] = scaled[0] * scale;
                scaled[1] = scaled[1] * scale;
                scaled[2] = scaled[2] * scale;
                TESHavokUtilities_AddVelocity(target, scaled, 1);
                status = self->AddChange(4);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1408018c0  name: Projectile::GetRotation  // src: FO4_PDB (?GetRotation@Projectile@@IEAAXAEAVNiMatrix3@@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408018c0: builds a 0x24-byte result record at a2 from a1's cached state (or a3/vcall 0x458 fallback), with refcounted release of v14.
__int64 Projectile::GetRotation(char* outRecord /* src: GUESS (medium) */, char* cachedObj /* src: GUESS (medium) */) {
    SKD_FN(1408018c0);
    __int64 retValue = 0;  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)outRecord, _mm_loadu_si128((const __m128i*)NiMatrix3_IDENTITY));
    _mm_storeu_si128((__m128i*)&((Struct_1408018c0_outRecord*)outRecord)->rotationMiddle[0], _mm_loadu_si128((const __m128i*)g_Sun_Update_float));
    ((Struct_1408018c0_outRecord*)outRecord)->rotationLast = (g_Sun_Update_float_2);
    if ((int)this->desiredTarget == (BSUntypedPointerHandle_16_10_hNull) ||
        !this->ShouldUseDesiredTarget()) {
        if (cachedObj || (retValue = (__int64)this->GetFireNode(), (cachedObj = (char*)retValue) != 0)) {
            *(__m128i*)outRecord = _mm_loadu_si128((const __m128i*)&((NiAVObject*)cachedObj)->world.rotate.entry[0][0]);
            *(__m128i*)((Struct_1408018c0_outRecord*)outRecord)->rotationMiddle = _mm_loadu_si128((const __m128i*)&((NiAVObject*)cachedObj)->world.rotate.entry[1][1]);
            retValue = ((Struct_1408018c0_cachedObj*)cachedObj)->worldRotationLast;
            ((Struct_1408018c0_outRecord*)outRecord)->rotationLast = retValue;
        }
    } else {
        unsigned targetHandle = this->desiredTarget;  // src: GUESS (medium)
        TESObjectREFR* targetRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, (char**)&targetRef);
        float pos[3];  // src: GUESS (medium)
        pos[0] = this->data.location.x;
        pos[1] = this->data.location.y;
        pos[2] = this->data.location.z;
        float gravity = this->GetGravity();  // src: GUESS (low) (gravity passed as gravity to aim solver)
        float speed = this->GetSpeed();  // src: GUESS (low) (speed passed as speed to aim solver)
        TESObjectREFR* targetObj = targetRef;  // src: GUESS (medium)
        float aimVec[3];  // src: GUESS (low)
        CombatUtilities_GetAngleToProjectedTarget(aimVec, pos, targetObj, speed, gravity, 3);
        NiMatrix3_FromEulerAnglesZXY(outRecord, aimVec[2], aimVec[0], aimVec[1]);
        RefRelease rel = {((char*)targetObj), &retValue};  // releases targetRef on scope exit (src: GUESS (low))
    }
    return retValue;  // src: GUESS (low)
}

namespace {

const unsigned kStuckToTarget = 1 << 10;  // src: GUESS (low)

struct ExplosionStart {  // src: GUESS (medium)
    BGSExplosion* explosion;
    TESObjectCELL* cell;
    TESObjectREFR* cause;
    TESObjectREFR* target;
    Projectile* projectile;
    MagicItem* spell;
    void* effect;
    void* unk38;
    clib::NiPoint3 location;
    clib::NiMatrix3 rotation;
    float scale;
};
static_assert(sizeof(ExplosionStart) == 0x78, "what Explosion_SpawnExplosion takes");

// The light of a mine goes on and off, the faster the less time is left.
__forceinline void Blink(Projectile* mine, float deltaTime) {
    mine->minesBlinkSlow -= deltaTime;  // the time until the next change
    if (mine->minesBlinkSlow > 0.0f) return;
    InitStaticOnce(&StatsMenu_InitSkills_guard, [] {
        FixedStrings_ctor(g_FixedStrings);
        crt_atexit(AtExit_FixedStrings);
    });
    NiAVObject* const model = mine->Get3D2();
    const NiAVObject* const light = (NiAVObject*)BSUtilities_GetObjectByName(model, &((FixedStrings*)g_FixedStrings)->lightOn, true);
    if (light) {
        const bool isOff = light->flags & 1;
        TESObjectREFR_SetLightNodesOn(mine, mine->Get3D2(), isOff);
    }
    const float timeLeft = mine->explosionTimer;
    mine->minesBlinkSlow =
        timeLeft <= fMinesBlinkMax ? timeLeft / fMinesBlinkMax * (fMinesBlinkSlow - fMinesBlinkFast) + fMinesBlinkFast : fMinesBlinkSlow;
    BSSoundHandle_IsValid((int*)&mine->sndCountdown);  // retail doesn't use the answer either
}

// Is it time? A mine waits for somebody to come near, then its timer runs down; anything else has to have hit something.
__forceinline bool IsDue(Projectile* projectile, float deltaTime) {
    const unsigned kExplodeNow = 1 << 30, kAltTrigger = 1 << 2;  // src: GUESS (low), COMMONLIB (BGSProjectileData)
    if (projectile->flags & kExplodeNow) return true;
    const BGSProjectile* const base = (const BGSProjectile*)projectile->data.objectReference;
    if (!(*(const unsigned*)&base->data_80.flags & kAltTrigger)) return projectile->impacts.next || projectile->impacts.item;
    const float kNotStarted = FLT_MAX;
    if (projectile->explosionTimer == kNotStarted && base->data_80.explosionProximity != 0.0f && !Projectile_CheckExplosionProximity((char*)projectile)) {
        Projectile_StopCountdownSound(projectile);
        return false;
    }
    projectile->explosionTimer -= deltaTime;
    if (projectile->explosionTimer > 0.0f) {
        Blink(projectile, deltaTime);
        return false;
    }
    return true;
}

// Whoever has it stuck to them doesn't survive it.
__forceinline void KillCarrier(Projectile* projectile) {
    unsigned targetHandle = projectile->desiredTarget;
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, (char**)&target.object);
    Actor* const victim = AsActor(target.object);
    if (!victim) return;
    unsigned shooterHandle = projectile->shooter;
    refhandle::ReferencePointer shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooter.object);
    Actor* const killer = AsActor(shooter.object);
    struct {
        Actor* victim;
        Actor* killer;
        Projectile* projectile;
    } killed = {victim, killer, projectile};
    BSTEventSource_Event_SendEvent_05180(InventoryKill_GetEventSource(), &killed);
    Actor_Kill((char*)victim, killer, 0.0f, 1, 0);
    AIProcess* const process = killer->currentProcess;
    process->SetActorsDetectionEvent(killer, (const unsigned*)&victim->data.location, sub_140261310((char*)projectile->explosion), victim);
}

}  // namespace

// sub_140802580  name: Projectile::CheckExplosion  // src: FO4_PDB (order: between 1408009c0 and 140803940; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1970, here 1586)
// Lets the projectile explode when it is time for it, and gives the explosion back.
// locals: src: GUESS (confidence: high) (named from their use)
char* Projectile::CheckExplosion(float deltaTime /* src: GUESS (high) */) {
    SKD_FN(140802580);
    const unsigned kExploded = 1 << 9, kEndsWithExplosion = 1 << 15;  // src: GUESS (low)
    const unsigned kDualCast = 1 << 28;  // src: COMMONLIB (Projectile::Flags)
    TESObjectCELL* const cell = this->parentCell;
    if (!cell || !this->explosion || this->flags & kExploded || !IsDue(this, deltaTime)) return nullptr;

    clib::NiPoint3 location = this->data.location;
    const void* const rotation = this->Get3D2() ? (const void*)&this->Get3D2()->world : NiMatrix3_IDENTITY;
    this->FindBlastNodes(this->Get3D2(), (unsigned*)&location);
    unsigned shooterHandle = this->shooter;
    refhandle::ReferencePointer shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooter.object);
    float scale = this->scale;
    if (this->flags & kDualCast && this->avEffect && !EffectSetting_IsExplosionScaleOverridden((char*)this->avEffect)) scale = this->avEffect->data.dualCastScale;

    Projectile__ImpactData* const impact = (Projectile__ImpactData*)this->impacts.item;
    TESObjectREFR* target = nullptr;
    if (impact) {
        refhandle::ReferencePointer touched;
        BSPointerHandleManagerInterface_GetSmartPointer(&impact->collidee, (Struct_14017be10*)&touched.object);
        target = AsActor(touched.object);
    }
    ExplosionStart start;
    start.explosion = this->explosion;
    start.cell = cell;
    start.cause = this->flags & kStuckToTarget ? nullptr : shooter.object;
    start.target = target;
    start.projectile = this;
    start.spell = this->spell;
    start.effect = this->spell ? this->spell->GetCostliestEffectItem(5, 1) : nullptr;
    start.unk38 = nullptr;
    start.location = impact ? impact->location : location;
    start.rotation = *(const clib::NiMatrix3*)rotation;
    start.scale = scale;
    Explosion* const explosion = (Explosion*)Explosion_SpawnExplosion(&start);
    if (explosion) {
        const bool hasHit = this->impacts.next || this->impacts.item;
        if (hasHit && this->IsMissileProjectile()) explosion->negativeVelocity = ((Projectile__ImpactData*)this->impacts.item)->normal;
        if (this->weaponSource) explosion->weaponSource = this->weaponSource;
    }
    if (this->flags & kEndsWithExplosion) {
        const unsigned kPlayback = 4;  // src: COMMONLIB (VATS::VATS_MODE)
        if (((VATS*)VATS_pInstance)->mode == kPlayback) this->ProcessImpacts();
        this->Kill();
    }
    if (this->explosion->data.damage > 0.0f && this->flags & kStuckToTarget) KillCarrier(this);
    return (char*)explosion;
}

// sub_1408030b0  name: Projectile::Check3DLoaded  // src: LE_MAP (?Check3DLoaded@Projectile@@IAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 9.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408030b0: initializes 3D / projectile state, transforms, collision, and handle registration
bool Projectile::Check3DLoaded() {
    SKD_FN(1408030b0);
    Projectile* self /* src: GUESS (high) */ = this;
    if (((self->flags >> 8) & 1) != 0) {
        return true;
    }
    if (((self->formFlags >> 11) & 1) != 0 || !self->data.objectReference) {
        return false;
    }
    if ((self->projectileDBFiles != nullptr || !self->artRequested) &&
        this->Get3D2() == nullptr) {
        if (!self->artRequested) {
            Projectile_RequestArt(self);
            return false;
        }
        if (!self->projectileDBFiles || !self->animationsLoaded ||
            ((void* (*)(char*, void*))(*(Projectile_vtbl**)self)->Load3D)((char*)self, nullptr) == nullptr) {
            return false;
        }
    }

    Struct_1407fa910_objectReference* baseForm = (Struct_1407fa910_objectReference*)self->data.objectReference;
    if (((baseForm->unk80 >> 3) & 1) != 0) {
        if ((unsigned int)BSFixedString_length((char* const*)((Struct_1407fcab0_objectRef*)baseForm)->unk110) != 0) {
            Struct_1408030b0_attachRef* attachRef = (Struct_1408030b0_attachRef*)self->muzzleFlashDBHandle.entry;  // src: GUESS (low)
            if (attachRef) {
                if (self->clonePoolKey != nullptr || !attachRef ||
                    (((attachRef->stateFlags & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) != 0) {
                    return false;
                }
                NiObject* clonedNode = NiObject_Clone_dc850((void**)((Struct_1407f8e30_DAT_143254a78*)self->muzzleFlashDBHandle.entry)->threatMap);  // src: GUESS (medium)
                NiObject* prevClone = self->clonePoolKey;  // src: GUESS (medium)
                if (prevClone != (void*)clonedNode) {
                    if (clonedNode) {
                        _InterlockedIncrement((volatile long*)(&clonedNode->_refCount));
                    }
                    self->clonePoolKey = clonedNode;
                    if (prevClone && _InterlockedExchangeAdd((volatile long*)&prevClone->_refCount, -1) == 1) {
                        ((NiRefObject*)prevClone)->DeleteThis();
                    }
                }
            }
        }
    }

    if (!self->parentCell) {
        return false;
    }

    bool skipUpdates = ((pSaveLoadGame->globalFlags >> 1) & 1) != 0 ||  // src: GUESS (low)
                       ((self->formFlags >> 21) & 1) != 0;  // src: GUESS (low)

    TESBoundObject* baseObj = self->data.objectReference;  // src: GUESS (low)
    if (!self->weaponSource) {
        *(void**)&self->weaponSource = ((Struct_1408030b0_baseObj*)baseObj)->defaultWeapon;
    }
    if (BGSDestructibleObjectForm_IsDestructible(baseObj)) {
        self->SetFormFlags0x01000000(true);
    }
    ((unsigned int (*)(char* a, bool b))TESForm_SetInitialized)((char*)self, true);
    self->flags |= 0x100u;

    NiAVObject* rootNode = this->Get3D2();  // src: GUESS (low)
    if (rootNode) {
        __m128 scaleVec = _mm_set_ss(self->scale);
        scaleVec = _mm_and_ps(scaleVec, kMask_AllA);
        rootNode->local.scale = _mm_cvtss_f32(scaleVec);

        NiAVObject* modelNode = this->Get3D2();
        if (modelNode) {
            modelNode->local.translate.x = self->data.location.x;
            modelNode->local.translate.y = self->data.location.y;
            modelNode->local.translate.z = self->data.location.z;
            M3_1408030b0 mat1;
            NiMatrix3_FromEulerAnglesZXY(&mat1, self->data.angle.z, self->data.angle.x, self->data.angle.y);
            *(M3_1408030b0*)&(*(unsigned char(*)[36])(&modelNode->local.rotate.entry[0])) = mat1;
        }

        rootNode->flags &= ~2u;
        if (rootNode->AsNode() != nullptr) {
            NiNode* rootBranch = rootNode->AsNode();
            if (TESObjectREFR_HasAddonFlags((BSFadeNode*)rootBranch)) {
                NiNode* addonHost = rootNode->AsNode();
                TESObjectREFR_AddMasterParticleAddonNodes((char*)addonHost);
            }
        }

        NiRefPtrGuard graphGuard;
        IAnimationGraphManagerHolder* extraList = &static_cast<IAnimationGraphManagerHolder&>(*self);
        if (!extraList->GetAnimationGraphManagerImpl(&graphGuard.p)) {
            NiTimeController_StartAnimations((char*)rootNode);
        }
    }

    this->InitHavok();
    NiAVObject* magicNode = this->Get3D2();  // src: GUESS (medium)
    if (magicNode) {
        BSFadeNode* fadeNode = ((NiObject*)magicNode)->AsFadeNode();
        if (fadeNode) {
            *(unsigned int*)&fadeNode->currentFade = 0x3F800000u;
            fadeNode->flags |= 0x4000u;
        }
    }

    if (this->Get3D2() != nullptr) {
        Struct_1402ffd70* lightData = (Struct_1402ffd70*)*(long long**)&((Struct_1408030b0_objectReference*)self->data.objectReference)->lightForm;
        if (lightData) {
            if (((self->formFlags >> 5) & 1) == 0) {
                Opaque_1408030b0_v20* parentNode = (Opaque_1408030b0_v20*)this->Get3D2();
                Struct_1408030b0_v22* dynamicLight = (Struct_1408030b0_v22*)TESObjectLIGH_GenDynamic((long long*)lightData, (long long*)self, (long long*)parentNode, 1, 0, 0);
                BSLight* previousLight = self->light;
                if ((long long*)previousLight != (long long*)dynamicLight) {
                    if (dynamicLight) {
                        _InterlockedIncrement((volatile long*)&dynamicLight->_refCount);
                    }
                    *(long long**)&self->light = (long long*)dynamicLight;
                    if (previousLight && _InterlockedExchangeAdd((volatile long*)&previousLight->_refCount, -1) == 1) {
                        ((NiRefObject*)previousLight)->DeleteThis();
                    }
                }
            }
        }
    }

    g_tes->AttachModel(self, self->parentCell, 0, false, (char*)magicNode);
    this->Handle3DLoaded();
    this->Process3D();

    if (magicNode) {
        MagicCaster* casterObj = self->DetermineMagicCaster();  // src: GUESS (low)
        if (casterObj) {
            unsigned int flags1d4 = self->flags;
            if (((flags1d4 >> 28) & 1) == 0 && ((flags1d4 >> 29) & 1) == 0 &&
                !this->IsGrenadeProjectile()) {
                NiNode* casterNode = casterObj->GetMagicNode();
                if (casterNode) {
                    float* pos = &casterNode->world.translate.x;
                    float dz = pos[2] - self->data.location.z;
                    float dy = pos[1] - self->data.location.y;
                    float dx = pos[0] - self->data.location.x;
                    if ((dx * dx + dy * dy + dz * dz) > 0.0f) {
                        TESObjectREFR_SetLocationOnReference(self, pos);
                        magicNode->local.translate.x = self->data.location.x;
                        magicNode->local.translate.y = self->data.location.y;
                        magicNode->local.translate.z = self->data.location.z;
                        M3_1408030b0 mat2;
                        NiMatrix3_FromEulerAnglesZXY(&mat2, self->data.angle.z, self->data.angle.x, self->data.angle.y);
                        *(M3_1408030b0*)&(*(unsigned char(*)[36])(&magicNode->local.rotate.entry[0])) = mat2;
                    }
                }
            }
        }
        UpdateData upd;
        upd.time = fCellAppTime;
        upd.flags = 1;
        ((void (*)(char*, UpdateData*, void*))(*(const NiAVObject_vtbl**)magicNode)->UpdateSelectedDownwardPass)((char*)magicNode, &upd, nullptr);
    }

    if (!skipUpdates && self->clonePoolKey != nullptr) {
        unsigned int handle = self->shooter;
        HandleRefGuard refGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &refGuard.p);
        TESForm* handleRef = (TESForm*)(refGuard.p);  // src: GUESS (medium)
        if (handleRef) {
            Actor* shooterActor = (Actor*)((handleRef->formType == 0x3E) ? ((char*)handleRef) : nullptr);
            if (!((TESObjectREFR*)handleRef)->IsDead(nullptr) &&  // class: GUESS (confidence: medium) (read, not recorded)
                (!shooterActor || (!Actor_IsKnockedDown((char*)shooterActor) && !sub_1406c8a60(shooterActor)))) {
                AIProcess_UpdateMuzzleFlash(handleRef, (long long)self);
            }
        }
    }

    TESBoundObject* baseObject = self->data.objectReference;
    if (((((Struct_1408030b0_v28*)baseObject)->projectileFlags >> 2) & 1) == 0 || ((Struct_1408030b0_v28*)baseObject)->explosionProximity <= 0.0f) {
        *(unsigned int*)&self->explosionTimer = ((Struct_1408030b0_v28*)baseObject)->explosionTime;
    }

    if (!skipUpdates) {
        self->TestProjectileInTriggerZone();
        if (self->shooter == (hPlayer) && ((self->flags >> 21) & 1) != 0) {
            Projectile_AimProjectile((char*)self);
        }
        unsigned int flagWord = self->flags;
        if (((flagWord >> 3) & 1) == 0 && ((flagWord >> 2) & 1) != 0 &&
            ((bool (*)(char* a, unsigned int b))TESDataHandler_IsFormIDCreated)((char*)g_pTESDataHandler, self->formID)) {
            NiAVObject* physNode = this->Get3D2();  // src: GUESS (low)
            if (physNode) {
                bhkWorld_Enable(physNode, 0, 1, 1);
                Opaque_1408030b0_dummy* dummy = nullptr;
                physNode->UpdateWorldData((NiUpdateData*)&dummy);
                bhkWorld_Enable(physNode, 1, 1, 1);
                Vec3 vel;
                vel.x = physNode->world.rotate.entry[0][1];
                vel.y = physNode->world.rotate.entry[1][1];
                vel.z = physNode->world.rotate.entry[2][1];
                float launchSpeed = self->GetSpeed();
                vel.x = vel.x * launchSpeed;
                vel.y = vel.y * launchSpeed;
                vel.z = vel.z * launchSpeed;
                TESHavokUtilities_AddVelocity(physNode, &vel.x, true);
                this->AddChange(4);
            }
        }
        if ((*(unsigned char*)&self->flags & 1) != 0) {
            this->RunTargetPick();
        }
    }

    if (((Struct_1408030b0_objectReference*)self->data.objectReference)->soundForm != nullptr &&
        (((self->flags >> 22) & 1) == 0 || !this->GetStopMainSoundAfterImpact())) {
        SetupActiveSound((int*)&self->sndHandle, (char*)((Struct_1408030b0_objectReference*)self->data.objectReference)->soundForm);
        BSSoundHandle_SetObjectToFollow((int*)&self->sndHandle, magicNode);
        BSSoundHandle_Play((int*)&self->sndHandle);
    }

    Struct_1407ea750* pendingObj = self->pickCache;  // src: GUESS (low)
    if (pendingObj) {
        self->pickCache = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)((Struct_1407fbb70_unk20*)pendingObj)->unk08, -1) == 1) {
            ((NiRefObject*)pendingObj)->DeleteThis();
        }
    }

    self->ComputeLinearVelocity();
    CombatThreatMap_AddThreat_64600(((Struct_1408030b0_DAT_143254a78*)pCombatManager)->threatMap, (char*)self);
    return true;
}

// sub_140804cd0  name: Projectile::~Projectile  // src: COMMONLIB (vtable slot 0x0: ~Projectile() override)
// Scalar deleting destructor: base teardown sub_1407f8e30, then sized free (0x1e0) if flag bit0 set; returns this.
Projectile* Projectile::Destruct_140804cd0(int flags /* src: GUESS (high) */, long long aux /* src: GUESS (low) */) {
    SKD_FN(140804cd0);
    Projectile_dtor_f8e30(this, flags, aux);
    if (flags & 1)
        operator_delete_sized(this, 0x1e0);
    return this;
}
