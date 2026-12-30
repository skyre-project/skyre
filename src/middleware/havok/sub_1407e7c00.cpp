// name: Explosion::HasLineOfSightTo  // src: GUESS (confidence: medium) (casts a ray from the blast point, moved out along the normal, to the target's 3D; false when something lies between; ProcessHitTargets calls it)
// sub_1407e7c00: Explosion line-of-sight test from the blast point (pushed out along the stored normal) to the
// target's 3D position: false when a hit lies in between and the owner is not flagged. Draft au02, fixed against the asm
// (packed ray cast record, pointer return of sub_140675310, allocator vtable).
#include "types/hkMemoryAllocator.h"
#include "types/TESObjectCELL.h"
#include "types/bhkCharacterController.h"
#include "types/bhkWorld.h"
#include "types/Struct_1405cc430.h"
#include "types/NiRefObject.h"
#include "types/Explosion.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407e7c00_zero_b0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e7c00_zero_b0 {
    unsigned char _pad_0[0x8];
    void* collector;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407e7c00_zero_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e7c00_zero_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1407e7c00_hits: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e7c00_hits {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1407e7c00_sub40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e7c00_sub40 {
    unsigned char _pad_0[0xDC];
    unsigned int flags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e7c00_sub40) == 0xE0, "Struct_1407e7c00_sub40 layout");
}

namespace {
// Struct_1407e7c00_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e7c00_v7 {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    unsigned int radius;                 // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e7c00_v7) == 0xF4, "Struct_1407e7c00_v7 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" void hkpAllRayHitTempCollector_ctor(void* self);  // 1406b9ee0
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);  // 14107cb70

extern "C" char vtbl_1417fde48[];
extern "C" float DAT_1417fde5c;
extern "C" double DAT_14193f280;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a9cb0;
extern "C" float DAT_1420a9d28;
extern "C" void* DAT_1420bce00;
extern "C" char* DAT_1421a3e00;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;

namespace {

#pragma pack(push, 1)
struct RayCastInfo {
    __m128 start;                       // +0x00
    __m128 end;                         // +0x10
    uint8_t enable_flag;                // +0x20
    uint8_t pad21[3];                   // +0x21
    uint32_t filter_info;               // +0x24
    uint8_t pad28[0x18];                // +0x28
    float hit_fraction;                 // +0x40
    uint64_t neg1_44;                   // +0x44
    uint32_t pad4c;                     // +0x4C
    uint32_t neg1_50;                   // +0x50
    uint8_t pad54[0x1C];                // +0x54
    uint32_t zero_70;                   // +0x70
    uint8_t pad74[0xC];                 // +0x74
    uint64_t zero_80;                   // +0x80
    uint8_t pad88[0x8];                 // +0x88
    __m128 unk90;                       // +0x90
    __m128i zero_a0;                    // +0xA0
    __m128i zero_b0;                    // +0xB0
    uint8_t zero_c0;                    // +0xC0
    uint8_t padc1[0xF];                 // +0xC1
};
#pragma pack(pop)
static_assert(offsetof(RayCastInfo, filter_info) == 0x24, "layout");
static_assert(offsetof(RayCastInfo, hit_fraction) == 0x40, "layout");
static_assert(offsetof(RayCastInfo, neg1_44) == 0x44, "layout");
static_assert(offsetof(RayCastInfo, neg1_50) == 0x50, "layout");
static_assert(offsetof(RayCastInfo, zero_70) == 0x70, "layout");
static_assert(offsetof(RayCastInfo, zero_80) == 0x80, "layout");
static_assert(offsetof(RayCastInfo, unk90) == 0x90, "layout");
static_assert(offsetof(RayCastInfo, zero_b0) == 0xB0, "layout");
static_assert(offsetof(RayCastInfo, zero_c0) == 0xC0, "layout");
static_assert(sizeof(RayCastInfo) == 0xD0, "layout");

struct TempCollector {
    void* vftable;                      // +0x00
    uint64_t unk08;                     // +0x08
    char* hits;                         // +0x10
    int32_t size;                       // +0x18
    int32_t capacityAndFlags;           // +0x1C
    char storage[0x370];                // +0x20

    __forceinline TempCollector() {
        hkpAllRayHitTempCollector_ctor(this);
    }

    __forceinline ~TempCollector() {
        vftable = vtbl_1417fde48;
        size = 0;
        int32_t cap = capacityAndFlags;
        if (cap >= 0) {
            uint32_t bytes = (cap & 0x3FFFFFFF) * 0x60;
            void** mem = &hkContainerTempAllocator_s_alloc;
            ((hkMemoryAllocator*)mem)->bufFree(hits, bytes);
        }
    }
};

struct RefPtr {
    char* ptr;

    __forceinline RefPtr() : ptr(nullptr) {}

    __forceinline ~RefPtr() {
        char* p = ptr;
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1407e7c00(Explosion* explosion /* src: GUESS (medium) */, float* pos /* src: GUESS (low) */, Actor* target /* src: GUESS (low) */) {
    Struct_1407e7c00_sub40* sub40 = (Struct_1407e7c00_sub40*)explosion->data.objectReference;
    if ((sub40->flags >> 4) & 1) {
        return true;
    }

    Struct_1407e7c00_v7* targetNode = nullptr;
    if (target) {
        targetNode = (Struct_1407e7c00_v7*)target->Get3D2();
    }
    if ((char*)target == TESObjectREFR_pPlayerRefr) {
        char* g = g_pPlayer;
        targetNode = (Struct_1407e7c00_v7*)(*(char*(__fastcall**)(char*, uint32_t))(*(char**)g + 0x378))(g, 0);
    }
    if (!targetNode || targetNode->radius == 0) {
        return false;
    }

    TESObjectCELL* cell = target->parentCell;
    if (!cell) {
        return false;
    }
    bhkWorld* world = (bhkWorld*)cell->GetbhkWorld();
    if (!world) {
        return false;
    }

    bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, 0x26206);

    float target_x = targetNode->centerX;
    float target_y = targetNode->centerY;
    float target_z = targetNode->centerZ;

    alignas(16) RayCastInfo rayInfo;
    rayInfo.enable_flag = 0;
    rayInfo.hit_fraction = kFloat_1_copy10;
    rayInfo.neg1_44 = ~0ULL;
    rayInfo.zero_70 = 0;
    rayInfo.neg1_50 = 0xFFFFFFFF;
    rayInfo.zero_80 = 0;
    rayInfo.zero_a0 = _mm_setzero_si128();
    rayInfo.zero_b0 = _mm_setzero_si128();
    rayInfo.zero_c0 = 0;

    char* char_ref = ((char)target->formType == 0x3E) ? (char*)target : nullptr;
    uint32_t col_group;
    if (char_ref && Actor_GetCharController(char_ref) != nullptr) {
        bhkCharacterController* ctrl = (bhkCharacterController*)Actor_GetCharController(char_ref);
        uint32_t info_out;
        ctrl->GetCollisionFilterInfo((void*)&info_out);
        col_group = info_out & 0xFFFF0000;
    } else {
        Struct_1405cc430* col_mgr = (Struct_1405cc430*)bhkCollisionFilter_pInstance;
        uint32_t next_id = (uint16_t)(col_mgr->lastCollisionGroup + 1);
        col_mgr->lastCollisionGroup = next_id;
        if (next_id == 0) {
            next_id = 10;
            col_mgr->lastCollisionGroup = 10;
        }
        col_group = next_id << 16;
    }

    float scale = fExplosionLOSBufferDistance;
    float dz = scale * explosion->negativeVelocity.z;
    float dy = scale * explosion->negativeVelocity.y;
    float dx = scale * explosion->negativeVelocity.x;

    float sx = dx + pos[0];
    pos[0] = sx;
    float sy = dy + pos[1];
    pos[1] = sy;
    float sz = dz + pos[2];
    pos[2] = sz;

    rayInfo.filter_info = col_group | 0x2B;

    float hk_scale = kFloat_0p0142875;

    __m128 start_vec;
    start_vec.m128_i32[3] = 0;
    __m128 startScaled = start_vec;
    startScaled.m128_f32[0] = sx * hk_scale;
    startScaled = _mm_shuffle_ps(startScaled, startScaled, 0xE1);
    startScaled.m128_f32[0] = sy * hk_scale;
    startScaled = _mm_shuffle_ps(startScaled, startScaled, 0xC6);
    startScaled.m128_f32[0] = sz * hk_scale;
    start_vec = _mm_shuffle_ps(startScaled, startScaled, 0xC9);
    rayInfo.start = start_vec;

    __m128 end_vec;
    end_vec.m128_i32[3] = 0;
    rayInfo.unk90 = kVec4_Zero_copy2;
    __m128 endScaled = end_vec;
    endScaled.m128_f32[0] = target_x * hk_scale;
    endScaled = _mm_shuffle_ps(endScaled, endScaled, 0xE1);
    endScaled.m128_f32[0] = target_y * hk_scale;
    endScaled = _mm_shuffle_ps(endScaled, endScaled, 0xC6);
    endScaled.m128_f32[0] = target_z * hk_scale;
    end_vec = _mm_shuffle_ps(endScaled, endScaled, 0xC9);
    rayInfo.end = end_vec;

    TempCollector collector;
    ((Struct_1407e7c00_zero_b0*)(&rayInfo.zero_b0))->collector = &collector;
    *(uint64_t*)&rayInfo.zero_b0 = 0;
    *(uint64_t*)&((Struct_1407e7c00_zero_a0*)(&rayInfo.zero_a0))->unk08 = 0;

    bool blocked = false;
    world->PickObject((void*)&rayInfo);

    int32_t i = 0;
    int64_t offset = 0;
    char* hits = collector.hits;
    double thresh_dir = DAT_14193f280;

    while (i < collector.size) {
        float frac = ((Struct_1407e7c00_hits*)((char*)hits + offset))->hitFraction;
        float diff_z = (target_z - pos[2]) * frac;
        float diff_y = (target_y - pos[1]) * frac;
        float diff_x = (target_x - pos[0]) * frac;

        if ((double)explosion->negativeVelocity.z < thresh_dir) {
            float dist_sq = (diff_x * diff_x + diff_y * diff_y) + diff_z * diff_z;
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dist_sq)));
            if (dist < fExplosionLOSBuffer) {
                ++i;
                offset += 0x60;
                continue;
            }
        }

        unsigned handle = explosion->actorOwner;
        RefPtr ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.ptr);
        if (!ref.ptr || (ref.ptr[0x13] & 1) == 0) {
            blocked = true;
        }

        hits = collector.hits;
        ++i;
        offset += 0x60;
        if (blocked) {
            break;
        }
    }

    return !blocked;
}
