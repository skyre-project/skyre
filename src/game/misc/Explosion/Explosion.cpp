// Explosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Explosion.h
#include "types/bhkShapeCollection.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkShape.h"
#include "types/bhkRigidBody.h"
#include "scatter_table_erase.h"
#include "ref_release.h"
#include "types/ActorValueOwner.h"
#include "types/HitData.h"
#include "types/EnchantmentItem.h"
#include "types/BGSExplosion.h"
#include "types/NiControllerManager.h"
#include "types/NiTimeController.h"
#include "types/ShadowSceneNode.h"
#include "types/hkpPhantom.h"
#include "types/TESModel.h"
#include "types/NiObject.h"
#include "types/NiControllerSequence.h"
#include "types/TESBoundObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1401eeb10.h"
#include "types/NonActorMagicCaster.h"
#include "types/bhkSerializable.h"
#include "types/MagicCaster.h"
#include "types/BGSMaterialType.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_1407e5750.h"
#include "types/Struct_1407e4090.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/BGSTextureSet.h"
#include "types/BGSImpactData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TES.h"
#include "types/NiCamera.h"
#include "types/NiRefObject.h"
#include "types/Explosion.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/ActorCause.h"
#include "types/TESObjectREFR.h"
#include "types/NiPointLight.h"
#include "types/TESWorldSpace.h"
#include "types/NiAVObject.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/bhkWorld.h"
#include "types/NiObjectNET.h"
#include <math.h>
#include "types/NiLight.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/TESImageSpaceModifier.h"
#include "types/hkpWorldObject.h"
#include "types/BGSImpactDataSet.h"
#include <windows.h>
#include <string.h>
#include "types/NiCollisionObject.h"
#include "types/bhkRefObject.h"
#include "types/BSPortalGraph.h"
#include "types/BGSSaveLoadGame.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSDecalManager.h"

namespace {
// Struct_1407e6850_body: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e6850_body {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
}

namespace {
// Struct_1407e6850_hitBody: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e6850_hitBody {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1407e6850_dd_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1407e6850_dd_b {
    unsigned char _pad_0[0xB9];
    unsigned char unkB9[4];             // B9
    unsigned char unkBD[2];             // BD
};
}

namespace {
// Struct_1407e6850_collector_points_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e6850_collector_points_el {
    unsigned char contactPoint[0x40];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e6850_collector_points_el) == 0x40, "Struct_1407e6850_collector_points_el layout");
}

namespace {
// Struct_1407e6850_dd_v: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1407e6850_dd_v {
    unsigned char _pad_0[0xAC];
    unsigned int blue;  // AC  src: GUESS (medium)
    unsigned char _pad_B0[0x9];
    unsigned char unkB9[0x4];           // B9
    unsigned char unkBD[0x8];           // BD
};
static_assert(sizeof(Struct_1407e6850_dd_v) == 0xC8, "Struct_1407e6850_dd_v layout");
}

namespace {
// Struct_1407e3be0_Explosion_1407e3d50_baseObj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407e3be0_Explosion_1407e3d50_baseObj {
    unsigned char _pad_0[0xDC];
    unsigned int unkDC;  // DC
};
static_assert(sizeof(Struct_1407e3be0_Explosion_1407e3d50_baseObj) == 0xE0, "Struct_1407e3be0_Explosion_1407e3d50_baseObj layout");
}

namespace {
// Struct_1407e3be0_Explosion_1407e3d50_ownerRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e3be0_Explosion_1407e3d50_ownerRef {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_1407e3be0_Explosion_1407e3d50_ownerRef) == 0x2C, "Struct_1407e3be0_Explosion_1407e3d50_ownerRef layout");
}

namespace {
// Struct_1407e3be0_Explosion_1407e3d50_srcRef: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_1407e3be0_Explosion_1407e3d50_srcRef {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40[0xC];           // 40
    unsigned char unk4C[0x24];          // 4C
    float unk70;                        // 70
};
static_assert(sizeof(Struct_1407e3be0_Explosion_1407e3d50_srcRef) == 0x78, "Struct_1407e3be0_Explosion_1407e3d50_srcRef layout");
}

namespace {
// Struct_1407e6850_dd: the fields this code uses; src: SHAPE (53 accesses, class not known)
struct Struct_1407e6850_dd {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    float normalX;                        // 0C  src: GUESS (medium)
    float normalY;                        // 10  src: GUESS (medium)
    float normalZ;                        // 14  src: GUESS (medium)
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int ownerHandle;                 // 24  src: GUESS (low)
    void* geometry;                        // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    unsigned long long textureSet;           // 38  src: GUESS (medium)
    unsigned long long secondTextureSet;           // 40  src: GUESS (medium)
    unsigned int unk48;                 // 48
    float width;                        // 4C  src: GUESS (medium)
    float height;                        // 50  src: GUESS (medium)
    float depth;                        // 54  src: GUESS (medium)
    unsigned char rotation[0x10];          // 58  src: GUESS (medium)
    unsigned char rotationRowB[0x10];          // 68  src: GUESS (low)
    unsigned int rotationZZ;                 // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned int parallaxScale;                 // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    unsigned long long unk90;           // 90
    unsigned int shininess;                 // 98  src: GUESS (medium)
    unsigned int angleThreshold;                 // 9C  src: GUESS (medium)
    unsigned int unkA0;                 // A0
    float red;                        // A4  src: GUESS (medium)
    float green;                        // A8  src: GUESS (medium)
    unsigned int blue;                 // AC  src: GUESS (medium)
    unsigned int unkB0;                 // B0
    unsigned char subTextureIndex;                // B4  src: GUESS (low)
    unsigned char _pad_B5[0x2];
    unsigned char unkB7;                // B7
    unsigned char unkB8;                // B8
    unsigned char unkB9[0x1];           // B9
    unsigned char parallaxPasses;                // BA  src: GUESS (medium)
    unsigned char _pad_BB[0x2];
    unsigned char unkBD[0x2];           // BD
    unsigned char unkBF;                // BF
    unsigned int unkC0;                 // C0
};
static_assert(sizeof(Struct_1407e6850_dd) == 0xC8, "Struct_1407e6850_dd layout");
}

namespace {
// Struct_1407e6850_ray: the fields this code uses; src: SHAPE (14 accesses, class not known)
struct Struct_1407e6850_ray {
    unsigned char rayFrom[0x20];          // 00  src: GUESS (medium)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3];
    unsigned int collisionFilterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    unsigned int hitFraction;                 // 40  src: GUESS (medium)
    unsigned char shapeKeys[0xC];           // 44  src: GUESS (low)
    unsigned int rootShapeKey;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x1C];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned char rayDirection[0x10];          // 90  src: GUESS (medium)
    unsigned char unkA0[0x10];          // A0
    unsigned char unkB0[0x8];           // B0
    void* collector;                        // B8  src: GUESS (medium)
    unsigned char unkC0;                // C0
};
static_assert(sizeof(Struct_1407e6850_ray) == 0xC8, "Struct_1407e6850_ray layout");
}

namespace {
// Struct_1407e8080_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8080_obj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8080_obj) == 0x28, "Struct_1407e8080_obj layout");
}

namespace {
// Struct_1407e8080_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8080_obj2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8080_obj2) == 0x28, "Struct_1407e8080_obj2 layout");
}

namespace {
// Struct_1407e45b0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e45b0_objectReference {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e45b0_objectReference) == 0x48, "Struct_1407e45b0_objectReference layout");
}

namespace {
// Struct_1407e45b0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e45b0_refObj {
    unsigned char _pad_0[0xB8];
    void* placedObject;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e45b0_refObj) == 0xC0, "Struct_1407e45b0_refObj layout");
}


namespace {
// Struct_1407e5a70_processList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e5a70_processList {
    unsigned char _pad_0[0x1A8];
    int overlapCount;  // 1A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e5a70_processList) == 0x1AC, "Struct_1407e5a70_processList layout");
}

namespace {
// Struct_1407e5a70_procListA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e5a70_procListA {
    unsigned char _pad_0[0x1A0];
    char* overlaps;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e5a70_procListA) == 0x1A8, "Struct_1407e5a70_procListA layout");
}

namespace {
// Struct_1407e6850_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e6850_refObj {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e6850_refObj) == 0x30, "Struct_1407e6850_refObj layout");
}

namespace {
// Struct_1407e6850_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e6850_objectReference {
    unsigned char _pad_0[0xB0];
    char* impactDataSet;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e6850_objectReference) == 0xB8, "Struct_1407e6850_objectReference layout");
}

namespace {
// Struct_1407e6850_shape0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e6850_shape0 {
    unsigned char _pad_0[0x10];
    char* shape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e6850_shape0) == 0x18, "Struct_1407e6850_shape0 layout");
}

// bhkShape in sub_1407e6850: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1407e8080_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e8080_objectReference {
    unsigned char _pad_0[0xC8];
    float force;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8080_objectReference) == 0xCC, "Struct_1407e8080_objectReference layout");
}

namespace {
// Struct_1407e6850_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e6850_hit {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x30];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* hitBody;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e6850_hit) == 0x58, "Struct_1407e6850_hit layout");
}

namespace {
// Struct_1407e6850_pt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e6850_pt {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* cdBody;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e6850_pt) == 0x38, "Struct_1407e6850_pt layout");
}

namespace {
// Struct_1407e8080_col: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8080_col {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8080_col) == 0x30, "Struct_1407e8080_col layout");
}

namespace {
// Struct_1407e8080_col2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8080_col2 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8080_col2) == 0x30, "Struct_1407e8080_col2 layout");
}
struct BGSImpactManager;
struct ShadowSceneNode;

// Opaque_1407e6850_tmpOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e6850_tmpOut;

// Opaque_1407e86d0_vres: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e86d0_vres;


namespace {
// Struct_1407e5a70_procEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e5a70_procEntry {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1407e5a70_procEntry) == 0x30, "Struct_1407e5a70_procEntry layout");
}

namespace {
// Struct_1407e5a70_subNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e5a70_subNode {
    unsigned char _pad_0[0x160];
    unsigned char subFlag;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1407e5a70_subNode) == 0x168, "Struct_1407e5a70_subNode layout");
}


namespace {
struct Struct_1407e6850_cd;
}
namespace {
// Struct_1407e6850_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e6850_rec {
    unsigned char _pad_0[0x10];
    Struct_1407e6850_cd* collidable;         // 10  src: GUESS (medium)
    unsigned int shapeKey;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407e6850_rec) == 0x20, "Struct_1407e6850_rec layout");
}



namespace {
// Struct_1407e6850_cd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e6850_cd {
    Struct_1407e6850_shape0* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e6850_cd) == 0x30, "Struct_1407e6850_cd layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" char DAT_14193ec48[];
extern "C" char DAT_14193f178[];
extern "C" char DAT_14193f190[];
extern "C" char DAT_14193f1a8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Obj {};
}
extern "C" int EffectItem_GetArea(void* a);  // 140148900
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" float BGSExplosion_GetOuterRadius(void* a);  // 140261290
extern "C" float sub_1402612d0(void* a);
extern "C" void TESObjectCELL_AddReference_d6f80(long long* self, long long* reference, unsigned char unk3);  // 1402d6f80
extern "C" void sub_1402eedb0(char* a, char* b);
extern "C" void TESObjectREFR_SetObjectReference(char* self, void* v);  // 1402f0c00
extern "C" void TESObjectREFR_SetLocationOnReference(Obj* self, const float* pos);  // 1402f0ef0
extern "C" __int64 NonActorMagicCaster_ctor_d8d90(__int64 self, __int64 a2);  // 1405d8d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void dtor_1402dd950(void* self);
extern "C" char vtbl_14193ec48[];
extern "C" char vtbl_14193f178[];
extern "C" char vtbl_14193f190[];
extern "C" char vtbl_14193f1a8[];
extern "C" float DAT_1420aac88;
extern "C" char DAT_1420ced98[];
extern "C" unsigned DAT_14219e55c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ExplosionBase {
    __forceinline ExplosionBase() {
        TESObjectREFR_ctor(this, 0, 0, 0);
    }
    __forceinline ~ExplosionBase() {
        dtor_1402dd950(this);
    }
};

struct Helper68 {
    char pad[0x68];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t size) {
        operator_delete_sized(p, size);
    }

    __forceinline Helper68(void* owner) {
        NonActorMagicCaster_ctor_d8d90((__int64)this, (__int64)owner);
    }
};

struct Explosion_1407e3d50 : ExplosionBase {
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline Explosion_1407e3d50(char* srcRef /* src: GUESS (medium) */) {
        Explosion* self = (Explosion*)this;  // src: GUESS (high) -- object under construction
        *(void**)self = vtbl_14193ec48;
        *(void**)&static_cast<BSHandleRefObject&>(*self) = vtbl_14193f178;
        *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*self) = vtbl_14193f190;
        *(void**)&static_cast<IAnimationGraphManagerHolder&>(*self) = vtbl_14193f1a8;

        self->explosionDBHandle.entry = nullptr;
        self->age = 0.0f;
        *(uint64_t*)&self->lifetime = 0x40400000ULL;
        *(uint64_t*)&self->radius = 0;
        self->damageMult = 1.0f;
        self->phantom = nullptr;
        self->targetList = nullptr;
        self->targetListNext = nullptr;
        self->sound01.soundID = 0xFFFFFFFFU;
        self->sound01.assumeSuccess = false;
        self->sound01.state = 0;
        self->sound02.soundID = 0xFFFFFFFFU;
        self->sound02.assumeSuccess = false;
        self->sound02.state = 0;
        self->light = nullptr;
        *(uint64_t*)&self->actorOwner = 0;
        self->createdRefHandle = 0;
        self->actorCause = nullptr;
        self->magicCaster = nullptr;
        self->weaponSource = nullptr;
        *(uint64_t*)&self->frameCount = 0;
        *(uint64_t*)&self->closestPoint.y = 0;
        *(uint64_t*)&self->negativeVelocity.x = 0;
        self->negativeVelocity.z = 0.0f;
        self->damage = -1.0f;
        *(uint64_t*)&self->scale = 0x3F800000ULL;

        long long ownerRef = *(long long*)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk10;  // src: GUESS (low)
        unsigned actorHandle;  // src: GUESS (medium) -- stored at +0xF8
        if (ownerRef && ((uint32_t)((Struct_1407e3be0_Explosion_1407e3d50_ownerRef*)ownerRef)->unk28 & 0x3FFU) == 0) {
            actorHandle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            unsigned tmpHandle;  // src: GUESS (medium)
            CreateRefHandle(&tmpHandle, ownerRef);
            actorHandle = tmpHandle;
        }
        self->actorOwner = actorHandle;

        TESObjectREFR_SetObjectReference((char*)self, *(void**)srcRef);

        long long* refList = *(long long**)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk08;  // src: GUESS (low)
        if (refList) {
            TESObjectCELL_AddReference_d6f80(refList, (long long*)self, 0);
        }

        TESObjectREFR_SetLocationOnReference((Obj*)self, (const float*)((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk40);
        sub_1402eedb0((char*)self, (char*)((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk4C);

        if (*(void**)srcRef != 0) {
            self->radius = BGSExplosion_GetOuterRadius(self->data.objectReference) * *(float*)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk70;
            void* modelRoot = *(void**)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk30;  // src: GUESS (low)
            if (modelRoot && EffectItem_GetArea(modelRoot) > 0) {
                float factor = fMagicUnitsPerFoot;  // src: GUESS (medium) -- scale constant
                int val = EffectItem_GetArea(*(void**)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk30);  // src: GUESS (medium)
                self->radius = ((float)val * factor) * *(float*)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk70;
            }
            self->imodRadius = sub_1402612d0(self->data.objectReference) * *(float*)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk70;

            char* baseObj = (char*)self->data.objectReference;  // src: GUESS (low)
            if ((((uint32_t)((Struct_1407e3be0_Explosion_1407e3d50_baseObj*)baseObj)->unkDC >> 6) & 1) != 0) {
                self->flags |= 0x10U;
            } else {
                self->flags &= ~0x10U;
            }
            if ((uint8_t)((uint32_t)((Struct_1407e3be0_Explosion_1407e3d50_baseObj*)baseObj)->unkDC >> 1) & 1) {
                sub_1402eedb0((char*)self, NiMatrix3_IDENTITY);
            }
        }

        TESForm* formRef = (TESForm*)*(char**)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk10;  // src: GUESS (low)
        char* typedForm = 0;  // src: GUESS (low)
        if (formRef) {
            if (formRef->formType == 0x3E) {
                typedForm = (char*)formRef;
            }
        }
        Helper68* helperObj = 0;  // src: GUESS (medium)
        if (!formRef || !typedForm) {
            helperObj = new Helper68(self);
        }
        *(Helper68**)&self->magicCaster = helperObj;

        self->closestPoint.x = NiPoint3_ZERO;
        self->closestPoint.y = g_HighProcessData_ctor_float;
        self->closestPoint.z = g_HighProcessData_ctor_float_2;
        self->negativeVelocity.x = NiPoint3_ZERO;
        self->negativeVelocity.y = g_HighProcessData_ctor_float;
        self->negativeVelocity.z = g_HighProcessData_ctor_float_2;

        *(uint32_t*)&self->scale = *(uint32_t*)&((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk70;

        char* modelNode = (char*)((Struct_1407e3be0_Explosion_1407e3d50_srcRef*)srcRef)->unk30;  // src: GUESS (low)
        if (modelNode && !EffectItem_IsHostile(modelNode)) {
            self->flags |= 0x80U;
        }
    }
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void Explosion_FreeChildNodes(void* self, int v);  // 1407e99a0
extern "C" void ClearSinglyLinkedList_e9a20(void* self, int v);  // 1407e9a20
extern "C" void NiPointer_Release_9adc0(void* self);  // 14019adc0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = 0x60; }
    ~TagScope() { *slot = old; }
};
}
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint8_t undefined;
typedef int64_t longlong;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" undefined4* TESDataHandler_CreateReferenceAtLocation(undefined8 param_1, undefined4* outRef, undefined** form, float* pos, undefined4* rot, undefined8* cell, longlong* world, longlong* reuseRef, longlong primitive, longlong linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" undefined8 DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
namespace {

struct TagScope_1407e45b0 {
    unsigned old;
    __forceinline TagScope_1407e45b0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407e45b0() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct LocalDesc {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
};

}
struct Obj_1407e47b0;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* p1);  // 1402e5e10
extern "C" bool TESObjectREFR_HasAddonFlags(NiObjectNET* self);  // 1402e63b0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
struct NiUpdateData;
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" void NiTimeController_StartAnimations(char* self);  // 140ef84e0
extern "C" char NiControllerSequence_Activate(char* self, char a, char b, float c, float d, char* e, char g);  // 140f57d50
extern "C" NiNode* BSUtilities_GetObjectByName(Obj_1407e47b0* obj, void* key, bool fallback);  // 140fddac0
extern "C" char bhkWorld_UpdatePosition(long long a1, char a2, char a3);  // 14104cc30
extern "C" void sub_1414e69c0(BSFadeNode* self, float a2, float a3);
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be28;
extern "C" char DAT_14331dd58[];
namespace {

struct Mat3x3 {
    unsigned int m[9];
};

struct FixedStrGuard {
    void* data;
    __forceinline FixedStrGuard(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
extern "C" long long Explosion_CheckInit3D(Explosion* obj);  // 1407e9090
extern "C" long long Explosion_ApplyImpactDecals(char* obj);  // 1407e6850
extern "C" void TaskQueueInterface_QueueSet3DNull(void* target, TESObjectREFR* obj);  // 140668a50
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* DAT_143242650;
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* self, unsigned* handle, unsigned int a3);  // 14017ad80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
__forceinline void WriteStream(char* buf, const void* src, unsigned n, unsigned elemSize) {
    reinterpret_cast<void (*)(char*, const void*, unsigned, unsigned, unsigned)>(BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, elemSize, 0);
}
__forceinline void WriteHandle(char* s, unsigned long long other) {
    reinterpret_cast<unsigned long long (*)(char*, unsigned long long, unsigned)>(BGSSaveGameBuffer_SaveFormID_39b00)(s, other, 0);
}
}
extern "C" void Explosion_Manager_Add(char* self, TESObjectREFR* obj);  // 1407e3610
extern "C" char* DAT_143211948;
extern "C" long long* ClearNodeList_e9fd0(long long* list, long long (*destroy)(long long, long long), long long a3);  // 1407e9fd0
namespace {
struct TagScope_1407e5750 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1407e5750(unsigned int tag /* src: GUESS (high) (alloc tag value set for the duration of Revert) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1407e5750() {
        *slot = old;
    }
};
}
namespace {
struct RefNode {
    char pad[0x1A];
    unsigned char formType;
};
using P = void*;

// Holds a ref-count on the target for the duration of one loop iteration.
struct RefGuard_1407e5a70 {
    char* p;
    __forceinline RefGuard_1407e5a70(char* ptr) : p(ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)&((TESObjectREFR*)ptr)->_refCount);
    }
    __forceinline ~RefGuard_1407e5a70() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(NiAVObject* p);  // 1402236d0
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" void* Explosion_AddTarget(TESForm* self /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, bool createNew /* src: GUESS (low) */, bool flag /* src: GUESS (low) */);  // 1407e5d00
extern "C" bool IsDynamicMotionType(int* p /* src: GUESS (low) */);  // 14105a590
extern "C" void* DAT_143230778;
extern "C" void* DAT_1431df300;
namespace {
struct Table;
struct Source;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(TESImageSpaceModifier* self, float param_2, long long param_3);  // 1402a3940
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" bool CombatFormulas_CheckKnockdown(char* a1, int a2);  // 14041f890
extern "C" float Explosion_CalcRadialFalloff(float radius, float a2);  // 140420170
extern "C" void Actor_HitMe(char* self, float* hd);  // 1406ca640
extern "C" void Actor_ClearLastHitData(char* self);  // 1406cb8b0
extern "C" void BSTEventSource_Event_SendEvent_d1330(Source* src, void* evt);  // 1406d1330
extern "C" void PlayerCharacter_AddPlayerAction(char* self, int idx, char* obj);  // 140756d20
extern "C" bool Explosion_HasLineOfSightTo(char* explosion, float* pos, char* target);  // 1407e7c00
extern "C" void HitData_ctor_ef7d0(char* self);  // 1407ef7d0
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void HitData_InitializeExplosionData(char* self, TESObjectREFR* a2, char* a3, char* a4, float value);  // 1407f0240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_EventSourceHolder();  // 14173f650
extern "C" float DAT_1420a9c50;
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219f828[];
extern "C" int DAT_1421a0590;
extern "C" unsigned DAT_143230774;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" char PointInFrustum(float* v, void* obj, float w);  // 1402247e0
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" void TESObjectCELL_AddDecal(void* self, void* data, int force);  // 1402c3980
extern "C" void BSTempEffectParticle_Spawn_ae870(TESObjectCELL* self, float a2, void* a3, void* dir, void* pos, float a6, int a7, void* a8);  // 1404ae870
extern "C" char BGSImpactManager_PlayImpactDataSounds(void* self, void* data, void* out);  // 140642610
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void hkpAllRayHitTempCollector_ctor(void* self);  // 1406b9ee0
extern "C" float GetRandomFloat01();  // 1406c1190
extern "C" void Explosion_ApplyForces(Explosion* self);  // 1407e65b0
extern "C" void quicksort_partition_records64(char* items, int lo, int hi, unsigned char a4);  // 1407e9810
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, unsigned int n);  // 140aa3430
extern "C" void sub_140b3b200();
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void BSUtilities_GetRotationZToVector(const float* dir, float* out);  // 140fddc20
extern "C" char** hkpWorldObject_GetProperty_47d80(void* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" char* bhkUtilFunctions_GetNiAVObject(char* p);  // 141051de0
extern "C" void SetDecalSprayCollisionMask(void* self, int a2);  // 14105df00
extern "C" void DecalCaster_GetPenetrations(void* self, bhkWorld* world, float* pos, void* collector);  // 14105e0a0
extern "C" void* DecalCaster_GetInstance(float r, char create);  // 14105e1d0
extern "C" void bhkCollisionFilter_SetLayerCollision(char* self, int a, int b, int set);  // 14107cae0
extern "C" unsigned int bhkShape_func(void* self, unsigned int key);  // 141082f40
extern "C" void bhkSimpleShapePhantom_GetFixedClosestPoints(void* self, void* collector);  // 141087a50
extern "C" void bhkFilteredCdBodyCollector_dtor(void* a);  // 14109f070
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_1417f423c;
extern "C" char vtbl_1417fde48[];
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141820e28;
extern "C" char vtbl_141867170[];
extern "C" float DAT_141867468;
extern "C" char vtbl_14191d450[];
extern "C" char vtbl_14193f248[];
extern "C" float DAT_141b5bdc8;
extern "C" float DAT_141b5be9c;
extern "C" char DAT_141b5c730[];
extern "C" float DAT_1420a5ff0;
extern "C" int32_t DAT_1420a9d70;
extern "C" float DAT_1420b9428;
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" float DAT_1420ccad4;
extern "C" char DAT_1420ceda8[];
extern "C" uint32_t DAT_1420cedb8;
extern "C" char* DAT_1421a3e00;
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" TES* DAT_1432303b8;
extern "C" int32_t DAT_14323042c;
extern "C" int64_t DAT_143252930;
extern "C" int64_t DAT_143252938;
extern "C" uint32_t DAT_14325a844;
namespace {

struct Lifo {  // hkLifoAllocator (thread local)
    char pad0[0x10];
    int32_t maxSize;  // +0x10
    int32_t pad14;
    char* cur;                          // +0x18
    char* end;                          // +0x20
    char* firstNonLifo;                 // +0x28
};

struct PointCollector {  // rbp+0x18
    char* vftable;                      // +0x00
    float earlyOut;                     // +0x08
    int32_t pad0C;
    char* points;                       // +0x10
    int32_t capacity;                   // +0x18
    int32_t numPoints;                  // +0x1C
};
static_assert(sizeof(PointCollector) == 0x20, "layout");

struct RayHitCollector {  // rbp+0x5E0, built by sub_1406b9ee0
    char* vftable;  // +0x00
    void* pad08;
    char* hits;                         // +0x10, records of 0x60 bytes
    int32_t numHits;                    // +0x18
    int32_t capFlags;                   // +0x1C
    char storage[0x300];
};

struct BodyCollector {  // rbp+0x3C0
    char* vftable;                      // +0x00
    uint8_t flag;                       // +0x08
    uint8_t pad09[7];
    char* bodies;                       // +0x10, records of 0x20 bytes
    int32_t numBodies;                  // +0x18
    uint32_t capFlags;                  // +0x1C
    char storage[0x200];
};
static_assert(sizeof(BodyCollector) == 0x220, "layout");

struct ImpactEvent {  // rbp+0x190
    void* impactData;                   // +0x00
    float* pos;                         // +0x08
    uint64_t zero10[2];                 // +0x10
    uint64_t zero20;                    // +0x20
    uint16_t flags28;                   // +0x28
    uint8_t flag2A;                     // +0x2A
    uint8_t pad2B[5];
    uint64_t zero30;  // +0x30
};
static_assert(sizeof(ImpactEvent) == 0x38, "layout");

__forceinline void ReleaseHandleRef(char* p) {  // BSHandleRefObject at +0x20
    if (p) {
        char* ref = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)ref)->DeleteThis();
    }
}

__forceinline bool TimeLeft() {
    return BSPrecisionTimer_GetTimer() - Explosion_DebrisTimer <= g_Explosion_ApplyImpactDecals_qword;
}

}
extern "C" NiCollisionObject* bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" float TESHavokUtilities_ScaleGameplayImpulseForce(float x, bhkRefObject* a2, bool a3);  // 1404047c0
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int newState);  // 1410586b0
extern "C" void bhkRigidBody_SetLinearImpulse(char* self, char* a2);  // 141058f10
extern "C" void bhkRigidBody_SetAngularImpulse(char* self, long long a2);  // 141058fb0
extern "C" float DAT_14193f278;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_1420a9c68;
extern "C" float DAT_1420a9c80;
extern "C" float DAT_1420a9c98;
extern "C" float DAT_1420a9d10;
extern "C" float DAT_1420a9d58;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard_1407e8080 {
    char* p;
    __forceinline RefGuard_1407e8080() : p(nullptr) {}
    __forceinline explicit RefGuard_1407e8080(char* r) : p(r) {
        if (r) {
            _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
        }
    }
    __forceinline ~RefGuard_1407e8080() {
        ReleaseRef(p);
    }
};

}
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" int Actor_GetDamageLocation(char* self, char* candidate);  // 1406972a0
namespace {

struct RefGuard_1407e86d0 {
    char* p;
    __forceinline RefGuard_1407e86d0() : p(nullptr) {}
    __forceinline ~RefGuard_1407e86d0() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct TagScope_1407e86d0 {
    unsigned oldTag;
    __forceinline TagScope_1407e86d0(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407e86d0() {
        core1_tlsAllocTag = oldTag;
    }
};

struct Entry {
    int id;
    float val;
};

struct ListNode_1407e86d0 {
    Entry* item;
    ListNode_1407e86d0* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode_1407e86d0(Entry* it) : item(it), next(nullptr) {}
};

}
extern "C" unsigned long long TESObjectCELL_GetPortalGraph(char* a);  // 1402caec0
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* self);  // 1402e5f10
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(BSPortalGraph* self, char* p);  // 140fda4e0
extern "C" char bhkWorld_RemoveObjects(void* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_1407e8b70 {
    unsigned* p;
    unsigned old;
    TagScope_1407e8b70(unsigned* pp, unsigned v) : p(pp), old(*pp) { *pp = v; }
    ~TagScope_1407e8b70() { *p = old; }
};
}

// sub_1407e3be0  name: Explosion::Explosion  // src: FO4_PDB (order: between 1407e3b80 and 1407e4090; position, no other candidate close, 1 direct neighbour paired; FO4 size 387, here 355)
// Explosion object constructor: base init, vtable stores, field defaults, float globals; returns this.
Explosion* Explosion::Construct_1407e3be0() {
    SKD_FN(1407e3be0);
    // base-class init (TESObjectREFR chain), runs before the derived vtable is stored
    ((void* (*)(void*))TESObjectREFR_ctor)(this);
    // vtable pointers for the Explosion and its secondary bases
    (*(void**)this) = Explosion_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = Explosion_vftable_BSHandleRefObject;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = Explosion_vftable_BSTEventSink;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = Explosion_vftable_IAnimationGraphManagerHolder;
    // zero-initialised block: explosionDBHandle, age, lifetime, hitTime
    this->explosionDBHandle.entry = nullptr;
    *(long long*)&this->age = 0;
    *(long long*)&this->hitTime = 0;
    *(unsigned int*)&this->imodRadius = 0;
    // radius defaults to 1.0f (0x3F800000)
    *(unsigned int*)&this->damageMult = 0x3F800000u;
    this->phantom = nullptr;
    this->targetList = nullptr;
    this->targetListNext = nullptr;
    *(unsigned char*)&this->sound01.assumeSuccess = 0;
    this->sound01.state = 0;
    // sound handles start with soundID = -1 (no sound)
    this->sound01.soundID = 0xFFFFFFFFu;
    *(unsigned char*)&this->sound02.assumeSuccess = 0;
    this->sound02.state = 0;
    this->sound02.soundID = 0xFFFFFFFFu;
    this->light = nullptr;
    *(long long*)&this->actorOwner = 0;
    this->createdRefHandle = 0;
    *(long long*)&((NonActorMagicCaster*)this->actorCause) = 0;
    *(long long*)&((TESObjectWEAP*)this->magicCaster) = 0;
    this->weaponSource = nullptr;
    *(long long*)&this->frameCount = 0;
    *(long long*)&this->closestPoint.y = 0;
    *(long long*)&this->negativeVelocity.x = 0;
    *(unsigned*)&this->negativeVelocity.z = 0;
    // damage = -1.0f (0xBF800000)
    (*(uint32_t*)&this->damage) = 0xBF800000u;
    // unk140 = 1.0f and the adjacent field is cleared in the same 8-byte store
    *(long long*)&this->scale = 0x3F800000LL;
    // default vectors copied from float globals
    this->closestPoint.x = NiPoint3_ZERO;
    this->closestPoint.y = g_HighProcessData_ctor_float;
    this->closestPoint.z = g_HighProcessData_ctor_float_2;
    this->negativeVelocity.x = NiPoint3_ZERO;
    this->negativeVelocity.y = g_HighProcessData_ctor_float;
    this->negativeVelocity.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1407e3d50  name: Explosion::Explosion  // src: LE_MAP (??0Explosion@@QAE@AAUSpawnExplosionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407e3d50: Explosion constructor
void* Explosion::Construct_1407e3d50(char* srcRef /* src: GUESS (medium) */) {
    SKD_FN(1407e3d50);
    __assume(this != 0);
    return new ((void*)this) Explosion_1407e3d50(srcRef);
}

// sub_1407e4090  name: Explosion::ReleaseMembers  // src: GUESS (confidence: medium) (Explosion vtable stores precede member teardown; ~Explosion calls it and tail-calls base dtor)
// Explosion dtor body: reset vtables, drain a two-level list under the 0x60 alloc tag,
// release refcounted members, tail-call base dtor.
void** Explosion::ReleaseMembers() {
    SKD_FN(1407e4090);
    (*(void**)this) = Explosion_vftable;
    (*(void**)&static_cast<BSHandleRefObject&>(*this)) = Explosion_vftable_BSHandleRefObject;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = Explosion_vftable_BSTEventSink;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = Explosion_vftable_IAnimationGraphManagerHolder;
    {
        TagScope tag;  // src: GUESS (low)
        // list head lives at targetList; drained below
        unsigned long long* listHead = (unsigned long long*)&this->targetList;  // src: GUESS (medium)
    LABEL_2:
        while (this->targetListNext || *listHead) {
            Struct_1407e4090* bucket = (Struct_1407e4090*)*listHead;  // src: GUESS (low)
            if (bucket) {
                unsigned long long i = (unsigned long long)bucket->listNext;  // src: GUESS (low)
                while (i) {
                    unsigned long long* nextSlot = (unsigned long long*)&((Struct_1407e4090*)i)->listItem;  // src: GUESS (low)
                    i = *nextSlot;
                    *nextSlot = 0;
                    unsigned long long node = (unsigned long long)bucket->listNext;  // src: GUESS (low)
                    if (node) {
                        Explosion_FreeChildNodes((void*)node, 0);
                        operator_delete_sized((void*)node, 0x10);
                    }
                    *(unsigned long long*)&bucket->listNext = i;
                }
                bucket->listItem = 0;
                Explosion_FreeChildNodes(&bucket->listItem, 0);
                operator_delete_sized(bucket, 0x18);
            }
            Struct_1407e5750* front = this->targetListNext;  // src: GUESS (low)
            if (front) {
                this->targetListNext = front->next;
                *listHead = (unsigned long long)front->target;
                front->next = 0;
                ClearSinglyLinkedList_e9a20(front, 0);
                operator_delete_sized(front, 0x10);
                goto LABEL_2;
            }
            *listHead = 0;
        }
        ActorCause* caster = (ActorCause*)(*(unsigned long long*)&((NonActorMagicCaster*)this->actorCause));  // src: GUESS (low)
        if (caster) {
            *(unsigned long long*)&((NonActorMagicCaster*)this->actorCause) = 0;
            caster->DecRefCount();
        }
        NonActorMagicCaster* weapon = (NonActorMagicCaster*)*(unsigned long long*)&((TESObjectWEAP*)this->magicCaster);  // src: GUESS (low)
        if (weapon) {
            ((void (*)(void*, int))(*(const NonActorMagicCaster_vtbl**)weapon)->__vecDelDtor)(weapon, 1);
            *(unsigned long long*)&((TESObjectWEAP*)this->magicCaster) = 0;
        }
    }
    ActorCause* casterRef = (ActorCause*)(*(unsigned long long*)&((NonActorMagicCaster*)this->actorCause));  // src: GUESS (low)
    if (casterRef)
        casterRef->DecRefCount();
    NiPointLight* lightRef = this->light;  // src: GUESS (medium)
    if (lightRef && _InterlockedExchangeAdd((volatile long*)&lightRef->_refCount, -1) == 1)
        lightRef->DeleteThis();
    ClearSinglyLinkedList_e9a20(&this->targetList, 0);
    bhkSimpleShapePhantom* ref = (bhkSimpleShapePhantom*)this->phantom;  // src: GUESS (medium)
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
    NiPointer_Release_9adc0(&this->explosionDBHandle);
    return this->Destruct();
}

// sub_1407e45b0  name: Explosion::Initialize  // src: COMMONLIB (vtable slot 0xa2: virtual void Initialize())
// Registers and initializes the handle/object associated with self.
void Explosion::Initialize() {
    SKD_FN(1407e45b0);
    TagScope_1407e45b0 tagScope(0x60);  // src: GUESS (medium) scoped TLS allocation tag

    LocalDesc desc;  // src: GUESS (low) descriptor passed to the name lookup
    desc.f0 = 0;
    desc.f4 = 3;
    desc.f8 = 0x1010001;

    char* subObj = (char*)((Struct_1407e45b0_objectReference*)this->data.objectReference)->model;  // src: GUESS (low) sub-object of the reference
    const char* name = ((TESModel*)subObj)->GetModel();  // src: GUESS (medium) name from sub-object vtable slot 4
    BSModelDB_Request(name, &this->explosionDBHandle, &desc, 0);

    unsigned int flags = pSaveLoadGame->globalFlags;  // src: GUESS (low) global settings word
    if (((unsigned char)(flags >> 1) & 1) == 0) {
        TESBoundObject* refObj = this->data.objectReference;  // src: GUESS (medium) base reference of this
        undefined** resourceTable = (undefined**)((Struct_1407e45b0_refObj*)refObj)->placedObject;  // src: GUESS (low) resource table at +0xB8
        if (resourceTable) {
            undefined8* parentCellArg = (undefined8*)this->parentCell;  // src: GUESS (medium) parent cell passed to the creator
            undefined8 handleArg = g_pTESDataHandler;  // src: GUESS (low) handle constant
            TESWorldSpace* worldspaceArg = this->GetWorldSpace();  // src: GUESS (medium) worldspace of this

            undefined4 outHandle;  // src: GUESS (medium) output handle written by the creator
            undefined4* res = TESDataHandler_CreateReferenceAtLocation(
                handleArg,
                &outHandle,
                resourceTable,
                (float*)&this->data.location,
                (undefined4*)&this->data.angle.x,
                parentCellArg,
                (longlong*)worldspaceArg,
                nullptr,
                0,
                0,
                0,
                1);
            this->createdRefHandle = *res;

            RefGuard guard;
            BSPointerHandleManagerInterface_GetSmartPointer(&this->createdRefHandle, &guard.p);
            TESObjectREFR* handleObj = (TESObjectREFR*)guard.p;  // src: GUESS (medium) ref-counted object returned by the lookup
            if (handleObj) {
                ActorCause* actorCauseArg = this->actorCause;  // src: GUESS (low) actor cause to notify
                if (actorCauseArg) {
                    // Notify the handle object of the actor cause.
                    handleObj->SetActorCause(actorCauseArg);
                }
            }
        }
    }
}

namespace explosion_model {

const unsigned short kActive = 1 << 3;  // src: COMMONLIB (NiTimeController::Flag)

__forceinline float Length(const clib::NiPoint3& v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v.x * v.x + v.y * v.y + v.z * v.z))); }

__forceinline bool IsManager(NiTimeController* controller) {
    struct Rtti {
        const char* name;
        const Rtti* base;
    };
    const Rtti* const wanted = (const Rtti*)NiControllerManager_ms_RTTI;  // of NiControllerManager
    for (const Rtti* rtti = (const Rtti*)controller->GetRTTI(); rtti; rtti = rtti->base)
        if (rtti == wanted)
            return true;
    return false;
}

// The controller manager of the model, or of its first child if the model has no controllers itself
__forceinline NiControllerManager* FindManager(NiAVObject* model) {
    NiTimeController* controller = model->controllers;
    if (!controller) {
        NiNode* const node = model->AsNode();
        if (!node || node->children.freeIdx == 0)
            return nullptr;
        NiAVObject* const child = *(NiAVObject**)node->children.data;
        if (child)
            controller = child->controllers;
    }
    for (; controller; controller = controller->next)
        if (IsManager(controller))
            return (NiControllerManager*)controller;
    return nullptr;
}

__forceinline NiControllerSequence* FindSequence(NiControllerManager* manager, const void* name) {
    typedef scatter::Entry<void*, NiControllerSequence*> Named;
    const FixedStrGuard wanted((void* const*)name);
    unsigned long long hash;
    BSCRC32_CRC_8Bytes((unsigned*)&hash, (unsigned long long)wanted.data);
    const clib::BSTScatterTableBody* const table = (const clib::BSTScatterTableBody*)((const char*)&manager->stringMap + 8);
    const Named* const entry = scatter::Find<Named>(table, hash, [&wanted](const Named& named) { return named.key == wanted.data; }).entry;
    return entry ? entry->value : nullptr;
}

__forceinline void DeactivateAll(NiControllerManager* manager) {
    struct SequenceSet {
        NiControllerSequence** data;
        unsigned int capacity;
        unsigned int size;
    };
    const SequenceSet& active = *(const SequenceSet*)&manager->activeSequences;
    for (unsigned int i = 0; i < active.size; ++i)
        active.data[i]->Deactivate(0.0f, false);
}

}  // namespace explosion_model

// sub_1407e47b0  name: Explosion::Init3D  // src: FO4_PDB (order: between 1407e45b0 and 1407e4b20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 820, here 866)
// Puts the model of the explosion where it goes off, as large as its blast: the model has a node that marks its own radius. Then starts its
// animation; the explosion lasts at least as long as that.
// locals: src: GUESS (confidence: high) (named from their use)
void Explosion::Init3D() {
    SKD_FN(1407e47b0);
    using namespace explosion_model;
    NiAVObject* const model = this->Get3D2();
    if (!model) return;
    if (!this->parentCell) {
        BSFadeNode* const fadeNode = model->AsFadeNode();
        if (fadeNode) sub_1414e69c0(fadeNode, kFloat_Max, kFloat_Max);
    }

    const NiAVObject* const radiusNode = BSUtilities_GetObjectByName((Obj_1407e47b0*)model, &FixedStrings_GetSingleton()->blastRadiusNode, true);
    const float scale = radiusNode ? this->radius / Length(radiusNode->local.translate) : 1.0f;
    model->local.scale = fabsf(scale * this->scale);
    model->local.translate = this->data.location;
    Mat3x3 rotation;
    NiMatrix3_FromEulerAnglesZYX(rotation.m, this->data.angle.z, this->data.angle.y, this->data.angle.x);
    model->local.rotate = (const clib::NiMatrix3&)rotation;

    if (this->parentCell && this->parentCell->GetbhkWorld()) {
        this->parentCell->GetbhkWorld();  // retail asks again and drops it
        bhkWorld_UpdatePosition((long long)model, 1, 1);
        unsigned long long updateData = 0;
        NiAVObject_Update(model, (NiUpdateData*)&updateData);
        this->parentCell->GetbhkWorld()->AddObjects(model, 1, 1, 0, true);
    }
    if (model->AsNode() && TESObjectREFR_HasAddonFlags(model->AsNode())) TESObjectREFR_AddMasterParticleAddonNodes((char*)model->AsNode());

    NiControllerManager* const manager = FindManager(model);
    NiControllerSequence* const animation = manager ? FindSequence(manager, &FixedStrings_GetSingleton()->specialIdle_AreaEffect) : nullptr;
    if (!animation) {
        NiTimeController_StartAnimations((char*)model);
        return;
    }
    const float kNoOffset = -3.402823466e+38f;
    DeactivateAll(manager);
    NiControllerSequence_Activate((char*)animation, 0, 0, 1.0f, 0.0f, nullptr, 0);
    manager->flags |= kActive;
    animation->offset = kNoOffset;
    if (animation->endKeyTime > this->lifetime) this->lifetime = animation->endKeyTime;
}

// sub_1407e5040  name: Explosion::Update  // src: COMMONLIB (vtable slot 0xa3: virtual void Update(float a_delta))
// sub_1407e5040: conditional per-tick state update with clamped float write-back and virtual dispatch.
long long Explosion::Update(float deltaTime /* src: GUESS (high) */) {
    SKD_FN(1407e5040);
    s64 stepResult = Explosion_CheckInit3D(this);  // src: GUESS (medium) [retyped stepResult -> s64: GUESS (confidence: low), read off the code]
    if ((char)stepResult) {
        if (this->age >= this->hitTime && (this->flags & 2) == 0)
            this->FindTargets();
        ++this->frameCount;
        if (this->parentCell) {
            NiPointLight* light = this->light;  // src: GUESS (medium)
            if (light) {
                float fadeT = 1.0f - (this->age + this->age) / this->lifetime;  // src: GUESS (medium)
                fadeT = fadeT < 1.0f ? fadeT : 1.0f;
                fadeT = fadeT > 0.0f ? fadeT : 0.0f;
                light->fade = fadeT;
            }
        }
        if (this->lifetime >= this->age) {
            stepResult = Explosion_ApplyImpactDecals((char*)this);  // src: GUESS (low)
        } else {
            stepResult = this->formFlags >> 5;
            if ((this->formFlags & 0x20) == 0) {
                if (TaskQueueInterface_ShouldUseTaskQueue())
                    TaskQueueInterface_QueueSet3DNull(TaskQueueInterface_pInstance, this);
                else
                    this->Release3DRelatedData();
                stepResult = ((long long (*)(char*, bool))(*(const Explosion_vtbl**)(this))->SetDelete)((char*)this, true);
            }
        }
        this->age = deltaTime + this->age;
    }
    return stepResult;  // src: GUESS (low)
}

// sub_1407e5180  name: Explosion::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Reconstruct sub_1407e5180
void Explosion::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407e5180);
    // Base TESObjectREFR::SaveGame writes the common reference data first.
    this->TESObjectREFR::SaveGame((char*)buf);
    WriteStream((char*)buf, &this->age, 4, 4);
    WriteStream((char*)buf, &this->lifetime, 4, 4);
    WriteStream((char*)buf, &this->radius, 4, 4);
    WriteStream((char*)buf, &this->imodRadius, 4, 4);
    WriteStream((char*)buf, &this->flags, 4, 4);
    WriteStream((char*)buf, &this->frameCount, 4, 4);
    WriteStream((char*)buf, &this->hitTime, 4, 4);
    WriteStream((char*)buf, &this->damageMult, 4, 4);
    WriteStream((char*)buf, &this->closestPoint, 12, 4);
    WriteStream((char*)buf, &this->negativeVelocity, 12, 4);
    WriteStream((char*)buf, &this->damage, 4, 4);

    // Form-id style fields are written through the same scratch slot.
    unsigned value = this->actorOwner;  // src: GUESS (low)
    BGSSaveGameBuffer_WriteRefHandle(buf, &value, 0);
    value = this->explodedRefHandle;
    BGSSaveGameBuffer_WriteRefHandle(buf, &value, 0);
    value = this->createdRefHandle;
    BGSSaveGameBuffer_WriteRefHandle(buf, &value, 0);

    WriteHandle((char*)buf, (unsigned long long)this->weaponSource);
    WriteStream((char*)buf, &this->scale, 4, 4);

    // Cause ref is written as its id, or 0xFFFFFFFF when absent.
    ActorCause* causeCaster = this->actorCause;  // src: GUESS (medium)
    unsigned causeId = causeCaster ? causeCaster->actorCauseID : 0xFFFFFFFFu;  // src: GUESS (medium)
    WriteStream((char*)buf, &causeId, 4, 4);

    // A one-byte flag tells the loader whether the magic caster block follows.
    bool hasMagicCaster = this->magicCaster != nullptr;  // src: GUESS (medium)
    WriteStream((char*)buf, &hasMagicCaster, 1, 1);
    if (hasMagicCaster) {
        MagicCaster* magicCasterObj = (MagicCaster*)((char*)this->magicCaster + 0x10);  // src: GUESS (low)
        magicCasterObj->SaveGame(buf);
    }
}

// sub_1407e56e0  name: Explosion::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
void Explosion::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407e56e0);
    BGSLoadFormBuffer* buf = apLoadGameBuffer;
    // Parent InitLoadGame runs first; its return value is kept for the non-null path.
    this->TESObjectREFR::InitLoadGame((char*)buf);  // src: GUESS (medium)
    if (this->parentCell == nullptr)
        return (void)(((long long (*)(void*))(*(const Explosion_vtbl**)this)->Initialize)(this));
    return;  // src: GUESS (low)
}

// sub_1407e5720  name: Explosion::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407e5720: call sub_1402e1180((TESObjectREFR*)a1, a2), then tail-call sub_1407e3610(*DAT_143211948, (TESObjectREFR*)a1)
void Explosion::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407e5720);
    this->TESObjectREFR::FinishLoadGame(apLoadGameBuffer);
    Explosion_Manager_Add(Explosion_Manager_pInstance, this);
}

// sub_1407e5750  name: Explosion::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
void Explosion::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407e5750);
    BGSLoadFormBuffer* buf = apLoadGameBuffer;
    TagScope_1407e5750 tag(0x60);
    this->TESObjectREFR::Revert(buf);
    this->flags = 0;
    ActorCause* obj = this->actorCause;  // src: GUESS (high) (object released at +0x108)
    if (obj) {
        this->actorCause = 0;
        obj->DecRefCount();
    }
    this->damageMult = 1.0f;
    this->closestPoint.x = NiPoint3_ZERO;
    this->closestPoint.y = g_HighProcessData_ctor_float;
    this->closestPoint.z = g_HighProcessData_ctor_float_2;
    this->negativeVelocity.x = NiPoint3_ZERO;
    this->negativeVelocity.y = g_HighProcessData_ctor_float;
    this->negativeVelocity.z = g_HighProcessData_ctor_float_2;
    while (this->targetListNext != 0 || this->targetList != 0) {
        Struct_1407e4090* blk = this->targetList;  // src: GUESS (medium) (current queue block)
        if (blk) {
            Struct_1407e4090* next = (Struct_1407e4090*)blk->listNext;  // src: GUESS (medium) (head of node chain)
            if (next) {
                do {
                    Struct_1407e5750* link = (Struct_1407e5750*)&next->listItem;  // src: GUESS (low) (next-pointer slot of node)
                    next = link->target;
                    link->target = 0;
                    char* node = (char*)blk->listNext;  // src: GUESS (medium) (node being freed)
                    if (node) {
                        ((void* (*)(void** a1))Explosion_FreeChildNodes)((void**)node);
                        operator_delete_sized(node, 0x10);
                    }
                    blk->listNext = next;
                } while (next);
            }
            blk->listItem = 0;
            ((void* (*)(void** a1))Explosion_FreeChildNodes)(&blk->listItem);
            operator_delete_sized(blk, 0x18);
        }
        Struct_1407e5750* pend = this->targetListNext;  // src: GUESS (medium) (pending block list head)
        if (pend) {
            this->targetListNext = pend->next;
            this->targetList = pend->target;
            pend->next = 0;
            ClearNodeList_e9fd0((long long*)pend, 0, 0);
            operator_delete_sized(pend, 0x10);
        } else {
            this->targetList = 0;
        }
    }
}

// sub_1407e5a70  name: Explosion::FindTargets  // src: COMMONLIB (vtable slot 0xa4: virtual void FindTargets())
// sub_1407e5a70: iterates actor/process array at +0xC0, updates entries via sub_1407e5d00 and sub_1407e86d0
void Explosion::FindTargets() {
    SKD_FN(1407e5a70);
    // Seeds the output list with the player entry before walking the actor array.
    unsigned* playerEntry = (unsigned*)Explosion_AddTarget(this, g_pPlayer, false, true);  // src: GUESS (low)
    if (this->phantom) {
        char* filter = (char*)this->GetOwnerActor();  // src: GUESS (low)
        int loopIndex = 0;  // src: GUESS (high)
        Struct_1407e5a70_processList* processList = (Struct_1407e5a70_processList*)*(char**)&((bhkSerializable*)(*(uint64_t*)&this->phantom))->referencedObject;  // src: GUESS (medium)
        ((hkpPhantom*)processList)->ensureDeterministicOrder();
        if (processList->overlapCount > 0) {
            long long byteOffset = 0;  // src: GUESS (high)
            do {
                Struct_1407e5a70_procListA* procListA = (Struct_1407e5a70_procListA*)*(char**)&((bhkSerializable*)(*(uint64_t*)&this->phantom))->referencedObject;  // src: GUESS (medium)
                ((hkpPhantom*)procListA)->ensureDeterministicOrder();
                NiAVObject* entry = (NiAVObject*)*(char**)(procListA->overlaps + byteOffset);  // src: GUESS (medium)
                NiAVObject* collidable = TESHavokUtilities_FindCollidableObject(entry);  // src: GUESS (medium)
                TESForm* refr = (TESForm*)TESObjectREFR_FindReferenceFor3D(collidable);  // src: GUESS (medium)
                RefGuard_1407e5a70 guard((char*)refr);
                if (refr) {
                    Actor* actorPtr = (Actor*)((refr->formType == FormType::kActorCharacter) ? ((char*)refr) : nullptr);  // src: GUESS (medium)
                    if (!actorPtr || (!actorPtr->IsGhost() && (!filter || ((Actor*)filter)->CheckValidTarget(actorPtr)))) {
                        Struct_1407e5a70_procListA* procListB = (Struct_1407e5a70_procListA*)*(char**)&((bhkSerializable*)(*(uint64_t*)&this->phantom))->referencedObject;  // src: GUESS (medium)
                        ((hkpPhantom*)procListB)->ensureDeterministicOrder();
                        Struct_1407e5a70_procEntry* procEntry = (Struct_1407e5a70_procEntry*)*(char**)(procListB->overlaps + byteOffset);  // src: GUESS (medium)
                        bool flagResult = false;  // src: GUESS (low)
                        if (procEntry->broadPhaseType == 1) {
                            Struct_1407e5a70_subNode* subNode = (Struct_1407e5a70_subNode*)((char*)procEntry + procEntry->ownerOffset);  // src: GUESS (low)
                            if (subNode) {
                                int subFlag = subNode->subFlag;  // src: GUESS (low)
                                flagResult = IsDynamicMotionType(&subFlag);
                            }
                        }
                        unsigned* outList = nullptr;  // src: GUESS (low)
                        if (((char*)refr) != g_pPlayer && ((char*)refr) != filter) {
                            outList = (unsigned*)Explosion_AddTarget(this, refr, false, flagResult);
                        } else if (((char*)refr) == TESObjectREFR_pPlayerRefr) {
                            outList = playerEntry;
                        }
                        if (outList) {
                            TESForm* actor = (TESForm*)((refr->formType == FormType::kActorCharacter) ? ((char*)refr) : nullptr);  // src: GUESS (high)
                            if (actor && this->GetDamage() > 0.0f) {
                                float dz = collidable->world.translate.z - this->data.location.z;  // src: GUESS (high)
                                float dy = collidable->world.translate.y - this->data.location.y;  // src: GUESS (high)
                                float dx = collidable->world.translate.x - this->data.location.x;  // src: GUESS (high)
                                float distSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (high)
                                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (high)
                                this->CheckLimbTarget(outList, collidable, dist);
                            }
                        }
                    }
                }
                ++loopIndex;
                byteOffset += 8;
                Struct_1407e5a70_processList* procListC = (Struct_1407e5a70_processList*)*(char**)&((bhkSerializable*)(*(uint64_t*)&this->phantom))->referencedObject;  // src: GUESS (medium)
                ((hkpPhantom*)procListC)->ensureDeterministicOrder();
                if (loopIndex >= procListC->overlapCount)
                    break;
            } while (true);
        }
    }
    this->flags |= 2u;
}

namespace explosion_targets {

// Flags of a target; src: LE_MAP (Explosion::ExplosionTarget::QMobile, QProcessed), the numbers: GUESS
enum : unsigned int { kMobile = 1 << 1,
                      kProcessed = 1 << 2 };
struct Target {  // Explosion::ExplosionTarget
    unsigned int reference;  // a handle
    unsigned int flags;
};
struct TargetNode {  // of a BSSimpleList
    const Target* target;
    const TargetNode* next;
};

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline explicit ReferencePointer(TESObjectREFR* reference) : p(reference) {
        if (p)
            _InterlockedIncrement((volatile long*)&p->_refCount);
    }
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct HitEvent {  // TESHitEvent; src: COMMONLIB (the names)
    ReferencePointer target;
    ReferencePointer cause;
    unsigned int source;  // form ID
    unsigned int projectile;  // form ID
    unsigned char flags;  // the upper four bits mean nothing and stay as they are
    __forceinline HitEvent(TESObjectREFR* itsTarget, TESObjectREFR* itsCause, unsigned int itsSource)
        : target(itsTarget), cause(itsCause), source(itsSource), projectile(0) {
        flags &= 0xF0;
    }
};

struct Hit : HitData {
    __forceinline Hit() { HitData_ctor_ef7d0((char*)this); }
    __forceinline ~Hit() { HitData_ctor_ef9e0((char*)this); }
};

__forceinline const BGSExplosion* BaseOf(const Explosion* explosion) { return (const BGSExplosion*)explosion->data.objectReference; }
__forceinline bool IsActor(const TESObjectREFR* reference) {
    const unsigned char kActor = 62;  // src: COMMONLIB (FormType::ActorCharacter)
    return reference->formType == kActor;
}

__forceinline float DistanceTo(const Explosion* explosion, const TESObjectREFR* reference) {
    const clib::NiPoint3& from = explosion->data.location;
    const clib::NiPoint3& to = reference->data.location;
    const float x = to.x - from.x, y = to.y - from.y, z = to.z - from.z;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((x * x + y * y) + z * z)));
}

__forceinline Source* HitEvents() {
    if (BookMenu_InitBook_guard > boot_tls2a08) {  // ScriptEventSourceHolder::GetSingleton
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }
    return (Source*)g_Explosion_ProcessTargets_pSource;
}

// The spell comes from the explosion's caster if it has one, or else from the actor who has caused it. A hostile one does not hit its own caster.
__forceinline MagicCaster* CasterOf(Explosion* explosion, const EnchantmentItem* spell, const Actor* target) {
    const unsigned int kInstant = 3;  // src: COMMONLIB (MagicSystem::CastingSource)
    const bool isHostile = spell->hostileCount > 0;
    if (explosion->magicCaster) {
        MagicCaster* const caster = &static_cast<MagicCaster&>(*explosion->magicCaster);
        return caster->GetCasterAsActor() == target && isHostile ? nullptr : caster;
    }
    TESObjectREFR* const owner = (TESObjectREFR*)explosion->GetOwnerActor();
    if (!owner || (owner == target && isHostile))
        return nullptr;
    typedef MagicCaster* (*Method)(TESObjectREFR*, unsigned int);
    return ((Method)(*(const TESObjectREFR_vtbl**)owner)->GetMagicCaster)(owner, kInstant);
}

__forceinline void CastSpell(Explosion* explosion, Actor* target) {
    EnchantmentItem* const spell = BaseOf(explosion)->formEnchanting;
    if (!spell)
        return;
    if (MagicCaster* const caster = CasterOf(explosion, spell, target)) {
        typedef void (*Method)(MagicCaster*, MagicItem*, bool noHitEffectArt, TESObjectREFR* target, float effectiveness, bool, float magnitude, Actor* blame);
        ((Method)(*(const MagicCaster_vtbl**)caster)->CastSpellImmediate)(caster, spell, false, target, 1.0f, false, 0.0f, nullptr);
    }
}

// The body of somebody dead moves freely from now on.
__forceinline void LoosenBody(Actor* actor, bool isPlayer) {
    const int kDynamic = 1;  // src: COMMONLIB (hkpMotion::MotionType)
    NiAVObject* const model = isPlayer ? ((TESObjectREFR*)g_pPlayer)->Get3D1(false) : actor->Get3D2();  // class: GUESS (confidence: medium) (read, not recorded)
    bhkWorld::SetMotion(model, kDynamic, true, false, true);
    struct {
        float time;
        unsigned int flags;
    } update = {};
    NiAVObject_Update(model, (NiUpdateData*)&update);
}

__forceinline bool KnocksDown(const Explosion* explosion, Actor* actor, bool isPlayer, const HitData& hit) {
    // BGSExplosionData::flags; src: COMMONLIB
    const unsigned int kAlways = 1 << 2, kByFormula = 1 << 3;
    switch (BaseOf(explosion)->data.flags & (kAlways | kByFormula)) {
    case kAlways: return true;
    case kByFormula: return CombatFormulas_CheckKnockdown((char*)&static_cast<ActorValueOwner&>(*actor), (int)hit.totalDamage);
    case kAlways | kByFormula: return !isPlayer;
    default: return false;
    }
}

__forceinline void HitActor(Explosion* explosion, Actor* actor, bool isPlayer, float damage, float strength) {
    const unsigned int kNonHostile = 1 << 7;  // src: COMMONLIB (Explosion::Flags)
    clib::NiPoint3 center = explosion->data.location;
    if (!Explosion_HasLineOfSightTo((char*)explosion, &center.x, (char*)actor))
        return;
    Hit hit;
    if (!(explosion->flags & kNonHostile)) {
        TESObjectREFR* const aggressor = (TESObjectREFR*)explosion->GetOwnerActor();
        if (aggressor != actor) {
            HitData_InitializeExplosionData((char*)&hit, aggressor, (char*)actor, (char*)explosion, damage);
            Actor_HitMe((char*)actor, (float*)&hit);
        }
    }
    CastSpell(explosion, actor);
    if (actor->IsDead(true)) {
        LoosenBody(actor, isPlayer);
    } else if (KnocksDown(explosion, actor, isPlayer, hit) && actor->currentProcess && strength > fExplosionForceKnockdownMinimum) {
        clib::NiPoint3 from = explosion->data.location;
        actor->currentProcess->KnockExplosion((long long*)actor, &from.x, 0.0f);
    }
}

__forceinline void ProcessTarget(Explosion* explosion, const Target& target) {
    const unsigned int kDisabled = 1 << 11, kDestroyed = 1 << 23;  // form flags; src: COMMONLIB
    ReferencePointer reference;
    unsigned int handle = target.reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&reference.p);
    if (!reference.p || reference.p->formFlags & kDestroyed || reference.p->formFlags & kDisabled)
        return;
    const float distance = DistanceTo(explosion, reference.p);
    const float strength = Explosion_CalcRadialFalloff(explosion->radius, distance);
    const float pictureStrength = explosion->imodRadius > 0.0f ? Explosion_CalcRadialFalloff(explosion->imodRadius, distance) : 1.0f;
    Actor* const actor = IsActor(reference.p) ? (Actor*)reference.p : nullptr;
    const bool isPlayer = actor && actor == TESObjectREFR_pPlayerRefr;
    if (pictureStrength > 0.0f && isPlayer)
        if (TESImageSpaceModifier* const picture = BaseOf(explosion)->imageSpaceModifying)
            ImageSpaceModifierInstanceForm_Trigger_a3940(picture, pictureStrength, (long long)explosion->Get3D2());
    if (!(strength > 0.0f))
        return;

    if (target.flags & kMobile)
        reference.p->SetActorCause((void*)explosion->GetActorCause());
    if (actor)
        Actor_ClearLastHitData((char*)actor);
    ReferencePointer causingActor, cause;
    const ActorCause* const actorCause = (const ActorCause*)explosion->GetActorCause();
    unsigned int actorHandle = actorCause ? actorCause->actor : BSUntypedPointerHandle_16_10_hNull;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorHandle, (char**)&causingActor.p);
    unsigned int newHandle;
    unsigned int causeHandle = causingActor.p ? *TESObjectREFR_GetHandle_f60c0((char*)causingActor.p, &newHandle) : BSUntypedPointerHandle_16_10_hNull;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&causeHandle, (char**)&cause.p);
    {
        const TESForm* const weapon = (const TESForm*)explosion->weaponSource;
        const TESForm* const source = weapon ? weapon : (const TESForm*)explosion->data.objectReference;
        Source* const events = HitEvents();
        HitEvent event(reference.p, cause.p, source->formID);
        BSTEventSource_Event_SendEvent_d1330(events, &event);
    }
    const float damage = explosion->GetDamage() * strength;
    const int kDestroyObject = 9;  // src: COMMONLIB (PLAYER_ACTION)
    if (reference.p->formFlags & kDestroyed && explosion->actorOwner == hPlayer)
        PlayerCharacter_AddPlayerAction((char*)g_pPlayer, kDestroyObject, (char*)reference.p);
    if (actor)
        HitActor(explosion, actor, isPlayer, damage, strength);
    else
        reference.p->DamageObject(damage, false);
}

}  // namespace explosion_targets

// sub_1407e5ee0  name: Explosion::ProcessTargets  // src: FO4_PDB (order: between 1407e5a70 and 1407e8b50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2147, here 1723)
// What the explosion does to everything it has reached: damage, the spell it carries, and the push.
// locals: src: GUESS (confidence: high) (named from their use)
void Explosion::ProcessTargets() {
    SKD_FN(1407e5ee0);
    using namespace explosion_targets;
    const unsigned int kTargetsProcessed = 1 << 2;  // src: COMMONLIB (Explosion::Flags)
    this->flags |= kTargetsProcessed;
    const TargetNode* next;
    for (const TargetNode* node = (const TargetNode*)&this->targetList; node; node = next) {
        next = node->next;
        const Target* const target = node->target;
        if (!next && !target) return;
        if (target && !(target->flags & kProcessed)) ProcessTarget(this, *target);
    }
}

// sub_1407e6850  name: Explosion::ApplyImpactDecals  // src: FO4_PDB (order: between 1407e5a70 and 1407e8b50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 4273, here 5021)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407e6850: Explosion -- place the impact of the blast: collect the phantom's contact points (sorted by distance),
// and for the first point with a clear line from the centre: remember position / normal (+0x124 / +0x130), look up the
// impact data of the surface material, add the decal to every body of that material in range, play the impact effect
// and send the impact sound event. Time-boxed by DAT_143252930 / DAT_143252938.
// Written from the retail asm (frame: rbp = rsp + 0x100), control flow compared with drafts dp01 / fk06. Records handed
// to callees are built by offset: ray cast input (rbp+0x250, 0xD0), decal request (rbp+0x60, 0xC4), impact event
// (rbp+0x190, 0x38), collectors (rbp+0x5E0 ray hits, rbp+0x3C0 bodies, rbp+0x18 contact points).
void Explosion::ApplyImpactDecals() {
    SKD_FN(1407e6850);
    if (!this->phantom)
        return;
    if ((int32_t)this->frameCount > 0) {
        uint32_t f = this->flags;
        if (((f >> 2) & 1) && !((f >> 3) & 1))
            Explosion_ApplyForces(this);
    }
    uint32_t flags = this->flags;
    if (!((flags >> 1) & 1) || (flags & 1))
        return;
    this->flags = flags | 1;

    // contact point buffer (0x40 bytes each) from the thread's lifo allocator
    int32_t count = iNumExplosionDecalCDPoint;
    int32_t savedCount = count;
    int32_t capFlags = count | (int32_t)0x80000000;
    char* buf = nullptr;
    int32_t cap = count;
    if (count) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t bytes = ((count << 6) + 0x7F) & ~0x7F;
        buf = lifo->cur;
        char* next = buf + (intptr_t)bytes;
        if (bytes > lifo->maxSize || next > lifo->end)
            buf = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        else
            lifo->cur = next;
        cap = iNumExplosionDecalCDPoint;
    }

    PointCollector collector;
    collector.vftable = vtbl_14193f248;
    collector.points = buf;
    collector.capacity = cap;
    collector.numPoints = 0;
    collector.earlyOut = kFloat_3p40282e38;
    sub_140b3b200();
    {
        bhkSerializable* phantom = this->phantom;
        if (phantom->GetWorld1()) {
            bhkSimpleShapePhantom_GetFixedClosestPoints(this->phantom, &collector);
            if (collector.numPoints >= 2)
                quicksort_partition_records64(buf, 0, collector.numPoints - 1, 0);
        }
    }

    bool done = false;
    float budgetScale = fDebrisDecalTimer_Decals;
    Explosion_DebrisTimer = BSPrecisionTimer_GetTimer();
    g_Explosion_ApplyImpactDecals_qword = BSPrecisionTimer_fFrequencyMS * budgetScale;

    if (TimeLeft()) {
        const float toGame = kFloat_69p99125;
        const float backOff = kFloat_16;
        const float probe = kFloat_32;
        const float toHavok = kFloat_0p0142875;
        int32_t idx = 0;
        s64 ptIdx = 0;
        for (;;) {
            if (done || idx >= collector.numPoints)
                break;
            Struct_1407e6850_pt* pt = (Struct_1407e6850_pt*)&((Struct_1407e6850_collector_points_el*)collector.points)[ptIdx];
            __m128 contactPos = _mm_loadu_ps((const float*)pt);
            __m128 contactNormal = _mm_loadu_ps((const float*)&pt->normal);
            NiAVObject* cdBody = (NiAVObject*)pt->cdBody;
            if (cdBody) {
                TESObjectREFR* bodyOwner = (TESObjectREFR*)TESHavokUtilities_FindCollidableObject(cdBody);
                TESForm* refObj = (TESForm*)TESObjectREFR_FindReferenceFor3D(bodyOwner);
                if (refObj)
                    _InterlockedIncrement((volatile long*)((Struct_1407e6850_refObj*)refObj)->refCount);
                if (!(refObj && refObj->formType == 0x3E)) {
                    float posGame[3];
                    posGame[0] = _mm_cvtss_f32(contactPos) * toGame;
                    posGame[1] = _mm_cvtss_f32(_mm_shuffle_ps(contactPos, contactPos, 0x55)) * toGame;
                    posGame[2] = _mm_cvtss_f32(_mm_shuffle_ps(contactPos, contactPos, 0xAA)) * toGame;
                    float norm[3];
                    norm[0] = _mm_cvtss_f32(contactNormal);
                    norm[1] = _mm_cvtss_f32(_mm_shuffle_ps(contactNormal, contactNormal, 0x55));
                    norm[2] = _mm_cvtss_f32(_mm_shuffle_ps(contactNormal, contactNormal, 0xAA));

                    RayHitCollector rayHits;
                    hkpAllRayHitTempCollector_ctor(&rayHits);

                    // ray cast input / output record
                    alignas(16) char ray[0xD0];
                    ((Struct_1407e6850_ray*)ray)->unk20 = 0;
                    ((Struct_1407e6850_ray*)ray)->collisionFilterInfo = 0;
                    *(uint32_t*)&((Struct_1407e6850_ray*)ray)->hitFraction = 0x3F800000;
                    *(uint64_t*)&((Struct_1407e6850_ray*)ray)->shapeKeys[0] = ~0ULL;
                    ((Struct_1407e6850_ray*)ray)->unk70 = 0;
                    *(uint32_t*)&((Struct_1407e6850_ray*)ray)->rootShapeKey = 0xFFFFFFFF;
                    ((Struct_1407e6850_ray*)ray)->unk80 = 0;
                    _mm_store_ps((float*)((Struct_1407e6850_ray*)ray)->unkA0, _mm_setzero_ps());
                    _mm_store_ps((float*)((Struct_1407e6850_ray*)ray)->unkB0, _mm_setzero_ps());
                    ((Struct_1407e6850_ray*)ray)->unkC0 = 0;

                    float ox = this->data.location.x;
                    float oy = this->data.location.y;
                    float oz = this->data.location.z;
                    float dz = posGame[2] - oz;
                    float dy = posGame[1] - oy;
                    float dx = posGame[0] - ox;
                    dz += dz;
                    dy += dy;
                    dx += dx;
                    if ((dy * dy + dx * dx) + dz * dz < kFloat_1_copy10) {
                        ox -= norm[0] * backOff;
                        oy -= norm[1] * backOff;
                        oz -= norm[2] * backOff;
                        dz = norm[2] * probe;
                        dy = norm[1] * probe;
                        dx = norm[0] * probe;
                    }
                    _mm_store_ps((float*)((Struct_1407e6850_ray*)ray)->rayFrom, _mm_set_ps(0.0f, oz * toHavok, oy * toHavok, ox * toHavok));
                    _mm_store_ps((float*)((Struct_1407e6850_ray*)ray)->rayDirection, _mm_set_ps(0.0f, dz * toHavok, dy * toHavok, dx * toHavok));
                    {
                        char* body = ((char*)this->phantom->referencedObject);
                        *(uint32_t*)&((Struct_1407e6850_ray*)ray)->collisionFilterInfo = body ? ((Struct_1407e6850_body*)body)->collisionFilterInfo : 0;
                    }
                    *(void**)&((Struct_1407e6850_ray*)ray)->collector = &rayHits;

                    uint32_t matId = 0;
                    bool hitFound = false;
                    bhkWorld* world;
                    if (this->parentCell->GetbhkWorld() &&
                        (world = this->parentCell->GetbhkWorld(),
                         world->PickObject(ray))) {
                        bool abortHits = false;
                        int32_t hitIdx = 0;
                        s64 hitOff = 0;
                        do {
                            if (abortHits || hitIdx >= rayHits.numHits)
                                break;
                            Struct_1407e6850_hit* hit = (Struct_1407e6850_hit*)(rayHits.hits + hitOff);
                            uint32_t shapeKeys[8];
                            memcpy(shapeKeys, &hit->shapeKeys, 0x20);
                            NiObjectNET* hitBody = (NiObjectNET*)hit->hitBody;
                            TESObjectREFR* hitOwner = (TESObjectREFR*)TESHavokUtilities_FindCollidableObject((NiAVObject*)hitBody);
                            TESForm* hitRef = (TESForm*)TESObjectREFR_FindReferenceFor3D(hitOwner);
                            if (hitRef)
                                _InterlockedIncrement((volatile long*)((Struct_1407e6850_refObj*)hitRef)->refCount);
                            if (((void*)bodyOwner) == (void*)hitOwner) {
                                hitFound = true;
                                uint32_t lastKey = 0xFFFFFFFF;
                                for (int k = 0; k < 8; ++k) {
                                    if (shapeKeys[k] == 0xFFFFFFFF)
                                        break;
                                    lastKey = shapeKeys[k];
                                }
                                if ((hitBody->pad2C & 0xFFFF0000) == 0x10000) {
                                    matId = g_tes->GetLandMaterialType(posGame);
                                } else if (*(char**)hitBody) {
                                    void* shape = ((Struct_1407e6850_hitBody*)(*(char**)hitBody))->shape;
                                    if (shape)
                                        matId = bhkShape_func(shape, lastKey);
                                }
                            } else if (!hitRef || hitRef->formType != 0x3E) {
                                abortHits = true;
                            }
                            ReleaseHandleRef((char*)hitRef);
                            ++hitIdx;
                            hitOff += 0x60;
                        } while (!hitFound);

                        if (hitFound) {
                            this->closestPoint.x = posGame[0];
                            this->closestPoint.y = posGame[1];
                            this->closestPoint.z = posGame[2];
                            float* normDst = (float*)&this->negativeVelocity;
                            if (NiPoint3_ZERO == normDst[0] && g_HighProcessData_ctor_float == normDst[1] && g_HighProcessData_ctor_float_2 == normDst[2]) {
                                normDst[0] = norm[0];
                                normDst[1] = norm[1];
                                normDst[2] = norm[2];
                            }
                            done = true;

                            BGSMaterialType* material = BGSMaterialType::GetMaterialType(matId);
                            BGSImpactDataSet* impactSet = (BGSImpactDataSet*)((Struct_1407e6850_objectReference*)this->data.objectReference)->impactDataSet;
                            BGSImpactData* impact = nullptr;
                            if (impactSet && material)
                                impact = impactSet->GetImpactData(material);
                            if (impact) {
                                bool playEffect = true;
                                {
                                    NiAVObject* cam = (NiAVObject*)Main_WorldRootCamera();
                                    float cz = posGame[2] - cam->world.translate.z;
                                    float cy = posGame[1] - cam->world.translate.y;
                                    float cx = posGame[0] - cam->world.translate.x;
                                    if (Main_iSceneIsComplex != 0) {
                                        playEffect = false;
                                    } else {
                                        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cx * cx + cy * cy) + cz * cz)));
                                        if (dist > fGunParticleCameraDistance) {
                                            playEffect = false;
                                        } else {
                                            float tmp[3] = {posGame[0], posGame[1], posGame[2]};
                                            NiCamera* cam2 = (NiCamera*)Main_WorldRootCamera();
                                            if (!PointInFrustum(tmp, cam2, probe))
                                                playEffect = false;
                                        }
                                    }
                                }

                                BGSTextureSet* decalTex = impact->decalTextureSet;
                                if (decalTex) {
                                    float decalSize = BSRandom_Float(impact->dData.data.decalMinWidth, impact->dData.data.decalMaxWidth);
                                    void* sphere = DecalCaster_GetInstance(decalSize, 1);
                                    SetDecalSprayCollisionMask(sphere, 0);
                                    bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 8, 0);
                                    bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 0x20, 0);
                                    bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 0x21, 0);
                                    bhkWorld* world2 = this->parentCell ? this->parentCell->GetbhkWorld() : nullptr;
                                    if (world2) {
                                        BodyCollector bodies;
                                        bodies.bodies = bodies.storage;
                                        bodies.capFlags = 0x80000010;
                                        bodies.numBodies = 0;
                                        bodies.flag = 0;
                                        bodies.vftable = vtbl_14191d450;
                                        DecalCaster_GetPenetrations(sphere, world2, posGame, &bodies);
                                        ptrdiff_t numBodies = bodies.numBodies;

                                        float rot[9];
                                        BSUtilities_GetRotationZToVector(normDst, rot);
                                        __m128 sc = sincosf_a8050(GetRandomFloat01());
                                        float cosine = _mm_cvtss_f32(sc);
                                        float sine = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                                        float negSine = _mm_cvtss_f32(_mm_xor_ps(sc, _mm_loadu_ps((const float*)kMask_AllS_copy3)));
                                        float r0 = cosine * rot[3] + sine * rot[0];
                                        float r3 = sine * rot[3] + negSine * rot[0];
                                        float r1 = cosine * rot[4] + sine * rot[1];
                                        float r4 = sine * rot[4] + rot[1] * negSine;
                                        float r2 = cosine * rot[5] + sine * rot[2];
                                        float r5 = sine * rot[5] + rot[2] * negSine;
                                        rot[0] = r0;
                                        rot[1] = r1;
                                        rot[2] = r2;
                                        rot[3] = r3;
                                        rot[4] = r4;
                                        rot[5] = r5;

                                        uint32_t randSub = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 4);
                                        if (TimeLeft()) {
                                            s64 b = 0;
                                            int64_t bOff = 0;
                                            for (;;) {
                                                if (b >= numBodies)
                                                    break;
                                                Struct_1407e6850_rec* rec = (Struct_1407e6850_rec*)(bodies.bodies + bOff);
                                                Struct_1407e6850_cd* cd = rec->collidable;
                                                bool ok = false;
                                                uint32_t bodyMat = matId;
                                                if (cd) {
                                                    uint32_t key = rec->shapeKey;
                                                    if (key != 0xFFFFFFFF) {
                                                        Struct_1407e6850_shape0* shape0 = cd->shape;
                                                        if (shape0) {
                                                            char* shape = shape0->shape;
                                                            if (shape) {
                                                                char* mats = ((char* (*)(char*))(*(const bhkShape_vtbl**)shape)->FindShapeCollection)(shape);  // class: GUESS (confidence: medium) (read, not recorded)
                                                                if (mats)
                                                                    bodyMat = ((unsigned int (*)(char*, unsigned int))(*(const bhkShapeCollection_vtbl**)mats)->QSubMaterial)(mats, key);  // class: GUESS (confidence: medium) (read, not recorded)
                                                                ok = true;
                                                            }
                                                        }
                                                    } else {
                                                        Struct_1407e6850_shape0* shape0 = cd->shape;
                                                        if (shape0) {
                                                            bhkShape* shape = (bhkShape*)shape0->shape;
                                                            if (shape) {
                                                                bodyMat = shape->materialID;
                                                                ok = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (ok && bodyMat == matId) {
                                                    uint32_t layer = cd->collisionFilterInfo >> 16;
                                                    NiAVObject* geom = nullptr;
                                                    if (layer == 1) {
                                                        if (cd->ownerType == 1) {
                                                            hkpWorldObject* owner = (hkpWorldObject*)((char*)cd + (int8_t)cd->ownerOffset);
                                                            if (owner) {
                                                                Opaque_1407e6850_tmpOut* tmpOut;
                                                                geom = (NiAVObject*)*hkpWorldObject_GetProperty_47d80(&tmpOut, owner, 1);
                                                                if (geom && geom->parent)
                                                                    geom = geom->parent;  // retail keeps the object itself when +0x30 is null
                                                            }
                                                        }
                                                    } else {
                                                        geom = (NiAVObject*)bhkUtilFunctions_GetNiAVObject((char*)cd);
                                                    }
                                                    TESObjectREFR* bRef = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(geom);
                                                    if (bRef)
                                                        _InterlockedIncrement((volatile long*)&bRef->_refCount);
                                                    if (layer == 1 || (bRef && BGSDecalManager::IsValidDecalImpact(bRef))) {
                                                        float tmpPos[3] = {posGame[0], posGame[1], posGame[2]};
                                                        TESObjectCELL* decalMgr = g_tes->GetCellForPoint(tmpPos);

                                                        // decal request (0xC4 bytes), defaults first, as retail
                                                        alignas(8) char dd[0xC8];
                                                        *(void**)&((Struct_1407e6850_dd*)dd)->geometry = nullptr;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->unk18 = NiPoint3_ZERO;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->unk1C = g_HighProcessData_ctor_float;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->unk20 = g_HighProcessData_ctor_float_2;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->ownerHandle = (BSUntypedPointerHandle_16_10_hNull);
                                                        ((Struct_1407e6850_dd*)dd)->unk30 = 0;
                                                        ((Struct_1407e6850_dd*)dd)->textureSet = 0;
                                                        ((Struct_1407e6850_dd*)dd)->secondTextureSet = 0;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->unk48 = 0xFFFFFFFF;
                                                        memcpy((char*)((Struct_1407e6850_dd*)dd)->rotation, NiMatrix3_IDENTITY, 16);
                                                        memcpy((char*)((Struct_1407e6850_dd*)dd)->rotationRowB, g_Sun_Update_float, 16);
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->rotationZZ = g_Sun_Update_float_2;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->subTextureIndex = 0x10000;
                                                        ((Struct_1407e6850_dd*)dd)->unk80 = 0;
                                                        ((Struct_1407e6850_dd*)dd)->parallaxScale = 0;
                                                        *(uint32_t*)((Struct_1407e6850_dd_b*)dd)->unkB9 = 0;
                                                        ((Struct_1407e6850_dd*)dd)->unk90 = 0;
                                                        *(uint8_t*)&((Struct_1407e6850_dd*)dd)->unkB8 = 1;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->shininess = 0x40800000;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->angleThreshold = 0x41700000;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->unkA0 = 0x41800000;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->red = kFloat_1_copy10;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->green = kFloat_1_copy10;
                                                        *(uint32_t*)&((Struct_1407e6850_dd_v*)dd)->blue = 0x3F800000;
                                                        *(uint16_t*)((Struct_1407e6850_dd_b*)dd)->unkBD = 0;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->unkB0 = 0;
                                                        *(uint8_t*)&((Struct_1407e6850_dd*)dd)->unkBF = 0;
                                                        *(uint32_t*)&((Struct_1407e6850_dd*)dd)->unkC0 = 0;

                                                        *(float*)&((Struct_1407e6850_dd*)dd)->positionX = this->closestPoint.x;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->positionY = this->closestPoint.y;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->positionZ = this->closestPoint.z;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->normalX = normDst[0];
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->normalY = normDst[1];
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->normalZ = normDst[2];
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->width = decalSize;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->height = decalSize;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->depth = impact->dData.data.depth;
                                                        if (geom) {
                                                            _InterlockedIncrement((volatile long*)&geom->_refCount);
                                                            *(void**)&((Struct_1407e6850_dd*)dd)->geometry = geom;
                                                        }
                                                        *(void**)&((Struct_1407e6850_dd*)dd)->textureSet = decalTex;
                                                        *(uint64_t*)&((Struct_1407e6850_dd*)dd)->secondTextureSet = (uint64_t)impact->decalTextureSet2;
                                                        memcpy((char*)((Struct_1407e6850_dd*)dd)->rotation, rot, 36);
                                                        uint8_t impFlags = impact->dData.data.flags;
                                                        *(uint8_t*)&((Struct_1407e6850_dd*)dd)->subTextureIndex = (impFlags & 8) ? 0xFF : (uint8_t)randSub;
                                                        ((Struct_1407e6850_dd_b*)dd)->unkB9[0] = (impFlags >> 1) & 1;
                                                        *(uint8_t*)&((Struct_1407e6850_dd*)dd)->unkB8 = (impFlags >> 2) & 1;
                                                        *(uint8_t*)&((Struct_1407e6850_dd*)dd)->unkB7 = impFlags & 1;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->parallaxScale = impact->dData.data.parallaxScale;
                                                        *(uint8_t*)&((Struct_1407e6850_dd*)dd)->parallaxPasses = impact->dData.data.parallaxPasses;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->shininess = impact->dData.data.shininess;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->angleThreshold = impact->data.angleThreshold;
                                                        uint32_t rgb = *(uint32_t*)&impact->dData.data.color.red;
                                                        float k = kFloat_0p003921569;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->blue = (float)(int)((rgb >> 16) & 0xFF) * k;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->red = (float)(int)(rgb & 0xFF) * k;
                                                        *(float*)&((Struct_1407e6850_dd*)dd)->green = (float)(int)((rgb >> 8) & 0xFF) * k;

                                                        TESObjectCELL_AddDecal(decalMgr, dd, 0);

                                                        NiRefObject* held = (NiRefObject*)*(char**)&((Struct_1407e6850_dd*)dd)->geometry;
                                                        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
                                                            held->DeleteThis();
                                                    }
                                                    ReleaseHandleRef((char*)bRef);
                                                }
                                                ++b;
                                                bOff += 0x20;
                                                if (!TimeLeft())
                                                    break;
                                            }
                                        }
                                        bhkFilteredCdBodyCollector_dtor(&bodies);
                                    }
                                }

                                if (playEffect && !((this->flags >> 5) & 1)) {
                                    TESModel* model = &static_cast<TESModel&>(*impact);
                                    char* name = (char*)model->GetModel();
                                    if (name && *name) {
                                        float effDir[3];
                                        uint32_t orient = impact->data.orient;
                                        if (orient == 1) {
                                            effDir[2] = this->data.location.z - posGame[2];
                                            effDir[1] = this->data.location.y - posGame[1];
                                            effDir[0] = this->data.location.x - posGame[0];
                                            NiPoint3_Unitize(effDir);
                                        } else if (orient == 2) {
                                            float v[3];
                                            v[2] = this->data.location.z - posGame[2];
                                            v[1] = this->data.location.y - posGame[1];
                                            v[0] = this->data.location.x - posGame[0];
                                            NiPoint3_Unitize(v);
                                            float n[3] = {norm[0], norm[1], norm[2]};
                                            NiPoint3_Unitize(n);
                                            float dot2 = (n[1] * v[1] + n[0] * v[0]) + n[2] * v[2];
                                            dot2 += dot2;
                                            effDir[0] = n[0] * dot2 - v[0];
                                            effDir[1] = n[1] * dot2 - v[1];
                                            effDir[2] = n[2] * dot2 - v[2];
                                        } else {
                                            effDir[0] = norm[0];
                                            effDir[1] = norm[1];
                                            effDir[2] = norm[2];
                                            NiPoint3_Unitize(effDir);
                                        }
                                        BSTempEffectParticle_Spawn_ae870(this->parentCell, impact->data.effectDuration, name, effDir, posGame, kFloat_1_copy10, 7, nullptr);
                                    }
                                }

                                ImpactEvent ev;
                                ev.impactData = impact;
                                ev.pos = posGame;
                                ev.zero10[0] = 0;
                                ev.zero10[1] = 0;
                                ev.zero20 = 0;
                                ev.flags28 = 0x101;
                                ev.flag2A = 0;
                                ev.zero30 = 0;
                                char evOut;
                                BGSImpactManager_PlayImpactDataSounds(BGSImpactManager_pInstance, &ev, &evOut);
                            }
                        }
                    }

                    // ~ray hit collector
                    rayHits.vftable = vtbl_1417fde48;
                    rayHits.numHits = 0;
                    if (rayHits.capFlags >= 0) {
                        char* vt = *(char**)hkContainerTempAllocator_s_alloc;
                        ((void (*)(char*, char*, uint32_t))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)(hkContainerTempAllocator_s_alloc, rayHits.hits,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                                         (uint32_t)(rayHits.capFlags & 0x3FFFFFFF) * 0x60);
                    }
                }
                ReleaseHandleRef((char*)refObj);
            }
            ++idx;
            ++ptIdx;
            if (!TimeLeft())
                break;
        }
    }

    if ((this->flags & 6) == 2)
        this->ProcessTargets();

    // ~contact point collector, lifo free
    collector.vftable = vtbl_141867170;
    {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t bytes = ((savedCount << 6) + 0x7F) & ~0x7F;
        int32_t aligned = (bytes + 0xF) & ~0xF;
        if (bytes > lifo->maxSize || buf + (intptr_t)aligned != lifo->cur || lifo->firstNonLifo == buf)
            hkLifoAllocator_slowBlockFree(lifo, buf, aligned);
        else
            lifo->cur = buf;
    }
    if (capFlags >= 0) {
        char* vt = *(char**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(char*, char*, uint32_t))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, buf, (uint32_t)(capFlags & 0x3FFFFFFF) << 6);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_1407e8080  name: Explosion::PushRigidBody  // src: LE_MAP (?PushRigidBody@Explosion@@QAEXPAVbhkRigidBody@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 13.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407e8080: applies explosion linear and angular impulse to a bhkRigidBody
void Explosion::PushRigidBody(bhkRefObject* rigidBody /* src: GUESS (high) */) {
    SKD_FN(1407e8080);
    if (!rigidBody)
        return;

    float force = ((Struct_1407e8080_objectReference*)this->data.objectReference)->force;
    float dirX = 0.0f;
    if (force <= 0.0f)
        return;

    char hkBuf[80];
    __m128 pos = _mm_loadu_ps((const float*)(char*)((bhkRigidBody*)rigidBody)->GetCenterOfMassWorld((void*)hkBuf));  // class: GUESS (confidence: medium) (read, not recorded)
    float px = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0x00));
    __m128 pyv = _mm_shuffle_ps(pos, pos, 0x55);
    float py = _mm_cvtss_f32(_mm_shuffle_ps(pyv, pyv, 0x00));
    float pz = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xAA));

    float scale = kFloat_69p99125;
    float dz = pz * scale - this->data.location.z;
    float dy = py * scale - this->data.location.y;
    float dx = px * scale - this->data.location.x;

    float distSq = dx * dx + dy * dy + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

    float dirY;
    float dirZ;
    if (dist > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / dist;
        dirX = inv * dx;
        dirY = inv * dy;
        dirZ = inv * dz;
    } else {
        dirY = 0.0f;
        dirZ = 0.0f;
    }

    Struct_1407e8080_obj* obj = (Struct_1407e8080_obj*)*(char**)&rigidBody->referencedObject;
    Struct_1407e8080_col* col = (Struct_1407e8080_col*)(obj ? (char*)&obj->collidable : nullptr);
    unsigned layer = (obj && col) ? (col->collisionFilterInfo & 0x7F) : 0;
    if (layer == 8 || (layer - 0x20) <= 1u) {
        dirZ += fExplosionForceClutterUpBias;
    }

    bool matched = false;
    unsigned handle = this->explodedRefHandle;
    RefGuard_1407e8080 ref1;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref1.p);

    if (ref1.p) {
        NiCollisionObject* prop = bhkNiCollisionObject_Getbhk((char*)rigidBody->referencedObject);
        TESObjectREFR* node = (TESObjectREFR*)(prop ? (void*)prop->sceneObject : nullptr);
        RefGuard_1407e8080 ref2((char*)TESObjectREFR_FindReferenceFor3D(node));
        if (ref2.p && ref2.p == ref1.p) {
            Struct_1407e8080_obj2* obj2 = (Struct_1407e8080_obj2*)*(char**)&rigidBody->referencedObject;
            Struct_1407e8080_col2* col2 = (Struct_1407e8080_col2*)(obj2 ? (char*)&obj2->collidable : nullptr);
            unsigned layer2 = (obj2 && col2) ? (col2->collisionFilterInfo & 0x7F) : 0;
            if ((uint8_t)layer2 == 0x14) {
                bhkRigidBody_SetMotionType(rigidBody, 1);
            }
            force *= fExplosionSourceRefMult;
            matched = true;
        }
    }

    force = TESHavokUtilities_ScaleGameplayImpulseForce(force, rigidBody, true);
    if (!matched) {
        float cap = fExplosionMaxImpulse;
        force = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(cap), _mm_set_ss(force)));
    }

    float mult = fExplosionForceMultLinear;
    float invScale = kFloat_0p0142875;
    __declspec(align(16)) float linImpulse[4];  // hkVector4: the callee reads it with an aligned mulps (retail [rsp+0x40])
    linImpulse[0] = (dirX * force) * mult * invScale;
    linImpulse[1] = (mult * (dirY * force)) * invScale;
    linImpulse[2] = (mult * (dirZ * force)) * invScale;
    linImpulse[3] = 0.0f;
    bhkRigidBody_SetLinearImpulse((char*)rigidBody, (char*)linImpulse);

    unsigned randomZ = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);
    unsigned randomY = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);
    unsigned randomX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);

    float angMult = fExplosionForceMultAngular;
    float rngScale = kFloat_6p653136em12;
    __declspec(align(16)) float angImpulse[4];  // hkVector4 (retail [rsp+0x40])
    angImpulse[0] = (((float)randomX * rngScale - invScale) * force) * angMult;
    angImpulse[1] = (((float)randomY * rngScale - invScale) * force) * angMult;
    angImpulse[2] = (((float)randomZ * rngScale - invScale) * force) * angMult;
    angImpulse[3] = 0.0f;
    bhkRigidBody_SetAngularImpulse((char*)rigidBody, (long long)angImpulse);
}

// sub_1407e8540  name: Explosion::StopSounds  // src: LE_MAP (?StopSounds@Explosion@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.4 above the next one)
// sub_1407e8540: calls sub_140cc96a0 on self+0xd8 (result discarded), then tail-calls it on self+0xe4.
bool Explosion::StopSounds() {
    SKD_FN(1407e8540);
    // sub_140cc96a0 is BSSoundHandle::Stop (known name, comment only)
    BSSoundHandle_Stop((int*)&this->sound01);
    return BSSoundHandle_Stop((int*)&this->sound02);
}

// sub_1407e86d0  name: Explosion::CheckLimbTarget  // src: LE_MAP (?CheckLimbTarget@Explosion@@QAEXPAVExplosionTarget@1@PAVNiAVObject@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 4.4)
// sub_1407e86d0: updates or inserts a (key, float) entry in a 2-slot BSSimpleList on a handle-resolved form (type 0x3E).
void Explosion::CheckLimbTarget(unsigned* refHandle /* src: GUESS (medium) */, void* provider /* src: GUESS (medium) */, float score /* src: GUESS (medium) */) {
    SKD_FN(1407e86d0);
    (void)((void*)this);
    if (!refHandle)
        return;

    unsigned handle = *refHandle;
    RefGuard_1407e86d0 ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
    Actor* obj = (Actor*)ref.p;  // src: GUESS (high)
    if (obj) {
        Actor* form = nullptr;  // src: GUESS (high)
        if (obj->formType == 0x3E)
            form = obj;
        if (form) {
            int count1 = 0;  // src: GUESS (medium)
            Entry* best1 = nullptr;  // src: GUESS (medium)
            ListNode_1407e86d0* head = (ListNode_1407e86d0*)(refHandle + 2);  // src: GUESS (medium)
            ListNode_1407e86d0* cur1 = head;  // src: GUESS (medium)
            if (head) {
                do {
                    ListNode_1407e86d0* nxt = cur1->next;  // src: GUESS (medium)
                    if (!nxt && !cur1->item)
                        break;
                    ++count1;
                    Entry* it = cur1->item;  // src: GUESS (medium)
                    cur1 = nxt;
                    if (!best1 || it->val < best1->val)
                        best1 = it;
                } while (cur1);

                // Skip the update when both slots are filled and the new score does not beat the weakest.
                if (count1 >= 2 && best1 && !(score < best1->val))
                    return;
            }

            Opaque_1407e86d0_vres* vres = (Opaque_1407e86d0_vres*)((NiObject*)provider)->AsNode();  // src: GUESS (medium)
            int key = Actor_GetDamageLocation((char*)form, (char*)vres);  // src: GUESS (medium)
            if (key != -1) {
                TagScope_1407e86d0 tag(0x60);
                int count2 = 0;  // src: GUESS (medium)
                Entry* best2 = nullptr;  // src: GUESS (medium)
                ListNode_1407e86d0* cur2 = head;  // src: GUESS (medium)
                if (head) {
                    do {
                        ListNode_1407e86d0* nxt = cur2->next;  // src: GUESS (medium)
                        if ((!nxt && !cur2->item) || (best2 && best2->id == key))
                            break;
                        ++count2;
                        Entry* it = cur2->item;  // src: GUESS (medium)
                        cur2 = nxt;
                        if (!best2 || it->val < best2->val || best2->id == key)
                            best2 = it;
                    } while (cur2);

                    // Overwrite an existing entry for this key when the list is full.
                    if (best2 && count2 >= 2) {
                        best2->id = key;
                        best2->val = score;
                        return;
                    }
                }

                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Entry* newEntry = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry), 0, false);  // src: GUESS (medium)
                newEntry->id = key;
                newEntry->val = score;
                if (head->item) {
                    ListNode_1407e86d0* newNode = new ListNode_1407e86d0(head->item);  // src: GUESS (medium)
                    newNode->next = head->next;
                    head->next = newNode;
                }
                head->item = newEntry;
            }
        }
    }
}

// sub_1407e8b70  name: Explosion::Release3DRelatedData  // src: COMMONLIB (vtable slot 0x6b: void Release3DRelatedData() override)
// sub_1407e8b70: TLS-tagged teardown of self's two refcounted members (+0xf0, +0xc0) and related subobjects
long long Explosion::Release3DRelatedData() {
    SKD_FN(1407e8b70);
    this->TESObjectREFR::Release3DRelatedData();
    NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium)
    if (obj3D) {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        unsigned* tlsTag = &tls[g_tls_index]->memContext;  // src: GUESS (low)
        TagScope_1407e8b70 tg(tlsTag, 0x60);  // src: GUESS (medium) RAII restore of the TLS tag on scope exit
        NiNode* rootNode = obj3D->AsNode();  // src: GUESS (medium)
        if (rootNode && TESObjectREFR_HasAddonFlags(rootNode))
            TESObjectREFR_RemoveMasterParticleAddonNodes(rootNode);
        if (this->light) {
            g_pMainShadowSceneNode->RemoveLight((NiPointLight*)*(long long*)&this->light);
            NiPointLight* pointLight = this->light;  // src: GUESS (medium)
            if (pointLight) {
                this->light = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)pointLight + 2, -1) == 1)
                    pointLight->DeleteThis();
            }
        }
        BSSoundHandle_Stop((int*)&this->sound01);
        BSSoundHandle_Stop((int*)&this->sound02);
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        if (cell) {
            BSPortalGraph* cellTarget = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((char*)cell);  // src: GUESS (low)
            if (cellTarget)
                BSPortalGraph_DetachAlwaysRenderChild(cellTarget, (char*)obj3D);
            if (cell->GetbhkWorld())
                bhkWorld_RemoveObjects(obj3D, 1, 0);
        }
        *tlsTag = 0x34;
        bhkSerializable* unkC0Obj = (bhkSerializable*)*(char**)&(*(uint64_t*)&this->phantom);  // src: GUESS (low)
        if (unkC0Obj)
            ((void (*)(char*))(*(const bhkSerializable_vtbl**)unkC0Obj)->RemoveFromCurrentWorld)((char*)unkC0Obj);
        NiRefObject* unkC0Ref = (NiRefObject*)*(volatile long**)&(*(uint64_t*)&this->phantom);  // src: GUESS (low)
        if (unkC0Ref) {
            this->phantom = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&unkC0Ref->_refCount, -1) == 1)
                unkC0Ref->DeleteThis();
        }
        return tg.old;
    }
    return (long long)obj3D;
}

// sub_1407e9ca0  name: Explosion::~Explosion  // src: COMMONLIB (vtable slot 0x0: ~Explosion() override)
// Deleting-dtor style wrapper: base teardown via sub_1407e4090, then optional free(this, 0x148) when flag bit0 is set; returns this.
Explosion* Explosion::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407e9ca0);
    this->ReleaseMembers();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x148);
    return this;
}
