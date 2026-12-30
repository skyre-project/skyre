// ConeProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConeProjectile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ConeProjectile.cpp.
#include "types/hkpShapeContainer.h"
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/Struct_1407e2e50.h"
#include "types/Struct_1407e18f0.h"
#include "types/hkpSphereShape.h"
#include "types/TESObjectCELL.h"
#include "types/Projectile.h"
#include "types/ConeProjectile.h"
#include "types/bhkCollisionFilter.h"
#include "types/Actor.h"
#include "types/bhkWorld.h"
#include "types/BGSMaterialType.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_ActorRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ActorRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407e2e50_info: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e2e50_info {
    unsigned char _pad_0[0x2];
    unsigned short systemGroup;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_1407e2e50_DAT_1420a9df8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e2e50_DAT_1420a9df8 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e2e50_DAT_1420a9df8) == 0xC, "Struct_1407e2e50_DAT_1420a9df8 layout");
}

namespace {
// Struct_1407e2e50_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e2e50_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e2e50_p) == 0x1B, "Struct_1407e2e50_p layout");
}

namespace {
// Struct_1407e2e50_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e2e50_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407e2e50_unk20) == 0x18, "Struct_1407e2e50_unk20 layout");
}

// Opaque_1407e2e50_body: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e2e50_body;
namespace {
// Struct_1407e2e50_hit: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e2e50_hit {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x3C];
    void* body;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e2e50_hit) == 0x58, "Struct_1407e2e50_hit layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BGSWaterCollisionManager_PlaySplashEffects_249c0(float size, float* pos);  // 1405249c0
extern "C" void hkpAllRayHitTempCollector_ctor(void* self);  // 1406b9ee0
extern "C" BGSMaterialType* Projectile_GetMaterialAtImpact(void* a, float* pos, void* body, int material);  // 1407ff170
extern "C" void Projectile_SpawnCollisionEffects(Projectile* self, TESObjectREFR* hitRef, float* pos, float* normal, int materialId, bool useRotationMatrix);  // 140801a50
extern "C" Struct_1407e2e50* GetCdBodyShapeCollection(char* self);  // 141051cc0
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);  // 14107cb70
extern "C" char DAT_1417ed6c0[];
extern "C" char vtbl_1417fde30[];
extern "C" char vtbl_1417fde48[];
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be28;
extern "C" char DAT_141b5c730[];
extern "C" char DAT_1420a9de0[];
extern "C" char DAT_1420a9df8[];
extern "C" char DAT_1420a9e10[];
extern "C" char DAT_1420bce00[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_1433378e4;
extern "C" float DAT_1417ed6a8;
// FLT_MAX
namespace {

struct ActorRef {
    char* p;
    __forceinline ActorRef() : p(nullptr) {}
    __forceinline ~ActorRef() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_ActorRef_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_ActorRef_p*)p)->unk20[0])->DeleteThis();
    }
};

struct alignas(16) PickData {  // bhkPickData (rbp-0x60)
    __m128 from;                        // +0x00
    __m128 pad10;                       // +0x10
    uint8_t b20;                        // +0x20
    uint8_t pad21[3];
    uint32_t filterInfo;  // +0x24
    uint8_t pad28[0x18];
    float one;                          // +0x40
    uint32_t minus44[2];                // +0x44
    uint32_t pad4c;
    uint32_t minus50;  // +0x50
    uint8_t pad54[0x1c];
    uint32_t zero70;  // +0x70
    uint8_t pad74[0xc];
    uint64_t zero80;  // +0x80
    uint64_t pad88;
    __m128 delta;                       // +0x90
    uint64_t zeroA0[2];                 // +0xA0
    uint64_t zeroB0;                    // +0xB0
    void* collector;                    // +0xB8
    uint8_t zeroC0;                     // +0xC0
    uint8_t padC1[0xf];
};
static_assert(offsetof(PickData, filterInfo) == 0x24 && offsetof(PickData, one) == 0x40 && offsetof(PickData, minus44) == 0x44, "retail layout");
static_assert(offsetof(PickData, minus50) == 0x50 && offsetof(PickData, zero70) == 0x70 && offsetof(PickData, zero80) == 0x80, "retail layout");
static_assert(offsetof(PickData, delta) == 0x90 && offsetof(PickData, zeroA0) == 0xA0 && offsetof(PickData, collector) == 0xB8, "retail layout");
static_assert(offsetof(PickData, zeroC0) == 0xC0 && sizeof(PickData) == 0xD0, "retail layout");

struct alignas(16) Collector {  // hkpAllRayHitTempCollector (rbp+0x70)
    void* vftable;                      // +0x00
    uint64_t pad08;                     // +0x08
    Struct_1407e2e50_hit* hits;         // +0x10  hkpWorldRayCastOutput, 0x60 each
    int32_t count;                      // +0x18
    int32_t capacityAndFlags;           // +0x1c
    uint8_t storage[0x300];             // +0x20
    __forceinline Collector() { hkpAllRayHitTempCollector_ctor(this); }
    __forceinline ~Collector() {
        vftable = vtbl_1417fde48;
        count = 0;
        if (capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(hits, ((unsigned)(capacityAndFlags & 0x3fffffff) * 3) << 5);
        hits = nullptr;
        capacityAndFlags = 0x80000000u;
        vftable = vtbl_1417fde30;
    }
};
static_assert(offsetof(Collector, hits) == 0x10 && offsetof(Collector, capacityAndFlags) == 0x1c, "retail layout");

}

// sub_1407e2e50  name: ConeProjectile::CheckEnvironment  // src: FO4_PDB (order: between 1407e27e0 and 1407e3300; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1050, here 1183)
// sub_1407e2e50: every <setting 1420a9de0> seconds a cone projectile casts a ray straight down from its position (length = cone
// height + <setting 1420a9df8>). A ground hit closer than the water surface leaves an impact (sub_140801a50, flag 0x100000 of
// +0x1d4 cleared); otherwise a water surface in reach gets a splash of matching size (sub_1405249c0).
// Reconstructed from the retail asm (11-25, reached in a retail shout scene; was a trap stub).
void ConeProjectile::CheckEnvironment(float delta /* src: GUESS (high) */) {
    SKD_FN(1407e2e50);
    const float reach = ((Struct_1407e2e50_DAT_1420a9df8*)Setting_fConeProjectileEnvironmentDistance)->settingValue;  // src: GUESS (medium)
    const float elapsed = delta + this->environmentTimer;  // src: GUESS (medium)
    this->environmentTimer = elapsed;
    if (!(elapsed >= ((Struct_1407e2e50_DAT_1420a9df8*)Setting_fConeProjectileEnvironmentTimer)->settingValue))
        return;
    *(unsigned int*)&this->environmentTimer = 0;

    Struct_1407e18f0* sizeRec = (Struct_1407e18f0*)this->collisionShape->userData;  // src: GUESS (low)
    const float height = sizeRec ? sizeRec->unk20 : g_bhkConvexVerticesShape_Create_af070_float;  // src: GUESS (low)
    float pos[3];  // src: GUESS (high)
    pos[0] = this->data.location.x;
    pos[1] = this->data.location.y;
    pos[2] = this->data.location.z;

    bool nearWater = false;  // src: GUESS (medium)
    float waterHeight = 0.0f;  // src: GUESS (high)
    float waterDist = kFloat_Max;  // src: GUESS (medium)
    if (this->parentCell->GetWaterHeight(pos, &waterHeight)) {
        waterDist = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((pos[2] + height) - waterHeight), _mm_load_ps((const float*)kMask_AllA)));
        nearWater = reach >= waterDist;
    }

    bhkWorld* world = this->parentCell->GetbhkWorld();  // src: GUESS (high) bhkWorld of the cell
    PickData pick;  // src: GUESS (medium)
    pick.b20 = 0;
    pick.one = 1.0f;
    pick.minus44[0] = 0xffffffffu;
    pick.minus44[1] = 0xffffffffu;
    int material = -1;  // src: GUESS (medium)
    pick.zero70 = 0;
    pick.minus50 = 0xffffffffu;
    pick.zero80 = 0;
    pick.zeroA0[0] = 0;
    pick.zeroA0[1] = 0;
    pick.zeroB0 = 0;
    pick.collector = 0;
    pick.zeroC0 = 0;
    bhkCollisionFilter_SetLayerCollisionMask((char*)bhkCollisionFilter_pInstance, 0x2c, 0x22e06);

    unsigned handle = this->shooter;  // src: GUESS (high) shooter
    ActorRef shooter;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &shooter.p);
    Actor* actor = (Actor*)(shooter.p && ((Struct_1407e2e50_p*)shooter.p)->formType == 0x3e ? shooter.p : nullptr);  // src: GUESS (high)
    unsigned group;  // src: GUESS (high) collision system group
    if (actor) {
        unsigned info[2];  // src: GUESS (low)
        group = ((Struct_1407e2e50_info*)(actor->GetCollisionFilter(info)))->systemGroup;
    } else {
        bhkCollisionFilter* filter = bhkCollisionFilter_pInstance;  // src: GUESS (high)
        group = (unsigned short)(filter->nextSystemGroup + 1);
        filter->nextSystemGroup = group;
        if (group == 0) {
            group = 10;
            filter->nextSystemGroup = 10;
        }
    }
    const float rayZ = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(height + reach), _mm_load_ps((const float*)kMask_AllS_copy3)));  // src: GUESS (high) negative: down
    pick.filterInfo = (group << 16) | 0x2c;
    const float scale = kFloat_0p0142875;  // src: GUESS (high)
    pick.from = _mm_set_ps(0.0f, pos[2] * scale, pos[1] * scale, pos[0] * scale);
    pick.delta = _mm_set_ps(0.0f, rayZ * scale, 0.0f, 0.0f);

    Collector collector;  // src: GUESS (high)
    pick.collector = &collector;
    pick.zeroB0 = 0;
    pick.zeroA0[1] = 0;
    if (world->PickObject(&pick)) {
        Struct_1407e2e50_hit* hit = collector.hits;  // src: GUESS (high) the first hit: normal +0, fraction +0x10, root collidable +0x50
        __m128 n = _mm_loadu_ps((const float*)hit);  // src: GUESS (high)
        Opaque_1407e2e50_body* body = (Opaque_1407e2e50_body*)hit->body;  // src: GUESS (medium)
        float hitPos[3];  // src: GUESS (high)
        hitPos[0] = pos[0];
        hitPos[1] = pos[1];
        hitPos[2] = rayZ * hit->hitFraction + pos[2];
        const float dx = pos[0] - hitPos[0];  // src: GUESS (high)
        const float dy = pos[1] - hitPos[1];  // src: GUESS (high)
        const float dz = pos[2] - hitPos[2];  // src: GUESS (high)
        const float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dx * dx + dy * dy) + dz * dz)));  // src: GUESS (high)
        if (!nearWater || !(dist > waterDist)) {
            float normal[3];  // src: GUESS (high)
            normal[0] = _mm_cvtss_f32(n);
            normal[1] = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0x55));
            normal[2] = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0xaa));
            Struct_1407e2e50* shape = GetCdBodyShapeCollection((char*)body);  // src: GUESS (low)
            if (shape)
                material = ((int (*)(void*))(*(const hkpShapeContainer_vtbl**)&shape->unk20)->getFirstKey)(&shape->unk20);  // class: GUESS (confidence: medium) (read, not recorded)
            BGSMaterialType* impact = Projectile_GetMaterialAtImpact(nullptr, hitPos, body, material);  // src: GUESS (low)
            Projectile_SpawnCollisionEffects(this, nullptr, hitPos, normal, impact ? impact->materialID : 0, true);
            this->flags &= 0xffefffffu;
            return;
        }
    }
    if (nearWater) {
        pos[2] = waterHeight;
        BGSWaterCollisionManager_PlaySplashEffects_249c0((kFloat_1_copy10 - (reach - waterDist) / reach) * height * ((Struct_1407e2e50_DAT_1420a9df8*)Setting_fConeProjectileWaterScaleMult)->settingValue, pos);
    }
}
