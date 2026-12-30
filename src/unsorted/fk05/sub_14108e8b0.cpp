// name: hkAvoidBox::TestSubCellCollision  // src: GUESS (confidence: medium) (computes a sub-cell position from min/span grid, moves a body, runs first-hit collector via dispatch)
// sub_14108e8b0: tests collision at a grid cell sub-sample using hkpFirstCdBodyPairCollector
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108e8b0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108e8b0_inner {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108e8b0_inner) == 0x28, "Struct_14108e8b0_inner layout");
}

namespace {
struct Struct_14108e8b0_shapeA;
}

namespace {
// Struct_14108e8b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108e8b0_a2 {
    Struct_14108e8b0_shapeA* shapeB;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14108e8b0_a2) == 0x8, "Struct_14108e8b0_a2 layout");
}

namespace {
// Struct_14108e8b0_disp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108e8b0_disp {
    void* table;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14108e8b0_disp) == 0x8, "Struct_14108e8b0_disp layout");
}

namespace {
// Struct_14108e8b0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108e8b0_shapeA {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14108e8b0_shapeA) == 0x20, "Struct_14108e8b0_shapeA layout");
}

namespace {
// Struct_14108e8b0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14108e8b0_a1::unk10; class not known)
struct Struct_14108e8b0_a1_unk10 {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_14108e8b0_a1_unk10) == 0xD0, "Struct_14108e8b0_a1_unk10 layout");
}

namespace {
// Struct_14108e8b0_a1_unk148: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14108e8b0_a1::unk148; class not known)
struct Struct_14108e8b0_a1_unk148 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14108e8b0_a1_unk148) == 0x18, "Struct_14108e8b0_a1_unk148 layout");
}

namespace {
// Struct_14108e8b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108e8b0_a1 {
    unsigned char _pad_0[0x10];
    Struct_14108e8b0_a1_unk10* unk10;  // 10
    unsigned char _pad_18[0xD8];
    unsigned char unkF0[0x10];          // F0
    unsigned char unk100[0x40];         // 100
    unsigned int unk140;                // 140
    unsigned char _pad_144[0x4];
    Struct_14108e8b0_a1_unk148* unk148;  // 148
};
static_assert(sizeof(Struct_14108e8b0_a1) == 0x150, "Struct_14108e8b0_a1 layout");
}

extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0

extern "C" void* vtbl_14192a4f8[];
extern "C" unsigned char DAT_1420d2360[];
extern "C" float DAT_1420d23a8[];

namespace {

struct LockGuard {
    char* m;
    __forceinline explicit LockGuard(char* p) : m(p) {
        if (p) {
            char* c = *(char**)(p + 0x430);
            if (c)
                bhkWorld_LockForRead(c);
        }
    }
    __forceinline ~LockGuard() {
        if (m) {
            char* c = *(char**)(m + 0x430);
            if (c)
                bhkWorld_UnlockForRead(c);
        }
    }
};

struct FirstCdBodyPairCollector {
    void** vftable;
    bool m_earlyOut;
};

}  // namespace

extern "C" bool sub_14108e8b0(Struct_14108e8b0_a1* controller /* src: GUESS (low) */, Struct_14108e8b0_a2* query /* src: GUESS (low) */, void* scratch /* src: GUESS (low) */, unsigned int gridY /* src: GUESS (low) */, unsigned int gridX /* src: GUESS (low) */) {
    (void)scratch;
    __m128 minPt = (*(__m128*)&controller->unkF0);
    __m128 span = _mm_sub_ps((*(__m128*)&controller->unk100), minPt);
    __m128 pos = span;

    uintptr_t idx = (uintptr_t)gridX + 3 * ((uintptr_t)gridY + 3 * (uintptr_t)controller->unk140);
    unsigned int code = g_hkAvoidBox_data[idx];
    unsigned int div3 = code / 3u;
    unsigned int mod3 = code % 3u;

    float fx = (g_hkAvoidBox_data_2[div3] + 0.16666f) * span.m128_f32[0];
    float fy = ((float)mod3 * 0.33329999f + 0.16666f) * pos.m128_f32[1];
    float fz = pos.m128_f32[2] * 0.5f;

    __m128 tmp = pos;
    tmp = _mm_move_ss(tmp, _mm_set_ss(fx));
    tmp = _mm_shuffle_ps(tmp, tmp, 0xE1);
    tmp = _mm_move_ss(tmp, _mm_set_ss(fy));
    tmp = _mm_shuffle_ps(tmp, tmp, 0xC6);
    tmp = _mm_move_ss(tmp, _mm_set_ss(fz));
    tmp = _mm_shuffle_ps(tmp, tmp, 0xC9);
    pos = _mm_add_ps(minPt, tmp);

    char* obj = (char*)controller->unk148;
    (*(void(__fastcall**)(char*, __m128*))(*(uintptr_t*)obj + 0x1A8))(obj, &pos);

    Struct_14108e8b0_disp* disp;
    {
        LockGuard lock((char*)controller->unk10);
        disp = (Struct_14108e8b0_disp*)controller->unk10->unkC8;
    }

    char* tbl = (char*)disp->table;
    Struct_14108e8b0_inner* inner = (Struct_14108e8b0_inner*)controller->unk148->unk10;
    char* cdBodyA = inner ? (char*)&inner->unk20 : nullptr;
    Struct_14108e8b0_shapeA* shapeA = (Struct_14108e8b0_shapeA*)*(char**)cdBodyA;
    Struct_14108e8b0_shapeA* shapeB = query->shapeB;
    if (!shapeB)
        return false;

    intptr_t typeA = shapeA->unk18;
    intptr_t typeB = shapeB->unk18;
    unsigned char agentIdx = *(unsigned char*)(tbl + (typeA << 5) + typeB + 0x2B0);
    typedef void(__fastcall * GetClosestsFn)(char*, char**, char**, FirstCdBodyPairCollector*);
    GetClosestsFn fn = *(GetClosestsFn*)(tbl + (uintptr_t)agentIdx * 0x28 + 0xAB8);

    FirstCdBodyPairCollector collector;
    collector.vftable = vtbl_14192a4f8;
    collector.m_earlyOut = false;
    fn(cdBodyA, (char**)query, (char**)disp, &collector);
    return collector.m_earlyOut != 0;
}
