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

extern "C" hkpRemoveTerminalsMoppModifier* sub_140b40c40(hkpRemoveTerminalsMoppModifier* self /* src: GUESS (medium) */, uintptr_t moppCode /* src: GUESS (medium) */, uintptr_t shapeCont /* src: GUESS (medium) */, hkArrayU32* toRemove /* src: GUESS (medium) */) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)((uintptr_t)self + 0x0) = vtbl_1419e9c58;
    ((Struct_140b40c40_a0*)self)->unk10 = vtbl_1419e9c78;
    self->removeInfo.data = 0;
    self->removeInfo.size = 0;
    int32_t i = 1;
    self->removeInfo.capacityAndFlags = 0x80000000;

    if (toRemove->m_size != 0) {
        char buf[512];
        hkAabb aabb;

        typedef uintptr_t (*GetChildFn)(uintptr_t, uint32_t, char*);
        typedef void (*GetAabbFn)(uintptr_t, __m128*, float, hkAabb*);

        uintptr_t shape0 = (*(GetChildFn*)(*(uintptr_t*)shapeCont + 0x28))(shapeCont, toRemove->m_data[0], buf);
        (*(GetAabbFn*)(*(uintptr_t*)shape0 + 0x38))(shape0, hkTransformIdentity, 0.0f, &aabb);

        if (toRemove->m_size > 1) {
            int64_t idx = 1;
            do {
                hkAabb tempAabb;
                uintptr_t shape = (*(GetChildFn*)(*(uintptr_t*)shapeCont + 0x28))(shapeCont, toRemove->m_data[idx], buf);
                (*(GetAabbFn*)(*(uintptr_t*)shape + 0x38))(shape, hkTransformIdentity, 0.0f, &tempAabb);
                ++idx;
                ++i;
                aabb.m_min = _mm_min_ps(aabb.m_min, tempAabb.m_min);
                aabb.m_max = _mm_max_ps(aabb.m_max, tempAabb.m_max);
            } while (i < toRemove->m_size);
        }

        self->tempShapesToRemove = toRemove;
        hkMoppModifyVirtualMachine_queryAabb(moppCode, (long long)&aabb, (uintptr_t)self + 0x10);
        self->tempShapesToRemove = 0;
    }
    return self;
}
