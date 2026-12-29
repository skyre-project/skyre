// name: hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier_140b40c40  // src: EXE (constructor, RTTI: sets the vtable of hkpRemoveTerminalsMoppModifier and the reference count)
// hkpRemoveTerminalsMoppModifier constructor computing combined AABB of terminal shapes.
#include "types/hkpRemoveTerminalsMoppModifier.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b40c40_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b40c40_a0 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

extern "C" char vtbl_1419e9c58[];
extern "C" char vtbl_1419e9c78[];
extern "C" __m128 DAT_14325a850[4];
extern "C" long long hkMoppModifyVirtualMachine_queryAabb(long long moppCode, long long aabb, long long collector);  // 140b8e3b0

namespace {
struct hkAabb {
    __m128 m_min;
    __m128 m_max;
};

struct hkArrayU32 {
    uint32_t* m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
};
}

extern "C" hkpRemoveTerminalsMoppModifier* sub_140b40c40(hkpRemoveTerminalsMoppModifier* a1, uintptr_t moppCode /* src: GUESS (medium) */, uintptr_t a3, hkArrayU32* a4) {
    *(uint32_t*)&a1->memSizeAndFlags = 0x1FFFF;
    *(void**)((uintptr_t)a1 + 0x0) = vtbl_1419e9c58;
    ((Struct_140b40c40_a0*)a1)->unk10 = vtbl_1419e9c78;
    a1->removeInfo.data = 0;
    a1->removeInfo.size = 0;
    int32_t i = 1;
    a1->removeInfo.capacityAndFlags = 0x80000000;

    if (a4->m_size != 0) {
        char buf[512];
        hkAabb aabb;

        typedef uintptr_t (*GetChildFn)(uintptr_t, uint32_t, char*);
        typedef void (*GetAabbFn)(uintptr_t, __m128*, float, hkAabb*);

        uintptr_t shape0 = (*(GetChildFn*)(*(uintptr_t*)a3 + 0x28))(a3, a4->m_data[0], buf);
        (*(GetAabbFn*)(*(uintptr_t*)shape0 + 0x38))(shape0, hkTransformIdentity, 0.0f, &aabb);

        if (a4->m_size > 1) {
            int64_t idx = 1;
            do {
                hkAabb tempAabb;
                uintptr_t shape = (*(GetChildFn*)(*(uintptr_t*)a3 + 0x28))(a3, a4->m_data[idx], buf);
                (*(GetAabbFn*)(*(uintptr_t*)shape + 0x38))(shape, hkTransformIdentity, 0.0f, &tempAabb);
                ++idx;
                ++i;
                aabb.m_min = _mm_min_ps(aabb.m_min, tempAabb.m_min);
                aabb.m_max = _mm_max_ps(aabb.m_max, tempAabb.m_max);
            } while (i < a4->m_size);
        }

        a1->tempShapesToRemove = a4;
        hkMoppModifyVirtualMachine_queryAabb(moppCode, (long long)&aabb, (uintptr_t)a1 + 0x10);
        a1->tempShapesToRemove = 0;
    }
    return a1;
}
