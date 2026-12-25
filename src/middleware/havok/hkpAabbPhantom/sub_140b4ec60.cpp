// name: hkpAabbPhantom::removeOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpPhantom; Havok's name for it; CommonLib: RemoveOverlappingCollidable)
// Remove pointer from array at +0x110 (count +0x118), notify listeners at +0xD0 via vslot 1, set flag +0x120.
#include "types/hkpCollidable.h"
#include "types/hkpAabbPhantom.h"
extern "C" void sub_140b4ec60(hkpAabbPhantom* self, hkpCollidable* val /* src: LE_MAP */) {
    hkpAabbPhantom* p = self;
    int v3 = 0;
    if (self->overlappingCollidables.size <= 0) {
    LABEL_5:
        v3 = -1;
    } else {
        long long cnt = self->overlappingCollidables.size;
        long long a3 = 0;
        void** v6 = (void**)self->overlappingCollidables.data;
        while (*v6 != val) {
            ++v3;
            ++a3;
            ++v6;
            if (a3 >= cnt)
                goto LABEL_5;
        }
    }
    // splitlocal_fix: retail stack record rsp+0x20..0x31 {v12 +0x0, v13 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x20];
    using slf_v12_t0 = void* [2];
    slf_v12_t0& v12 = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = bool;
    slf_v12_t1& v13 = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x10);
    static_assert(sizeof(slf_v12_t1) <= 0x1, "splitlocal_fix: v13 overruns its retail slot");
    v12[1] = val;
    v12[0] = (void*)self;
    v13 = v3 >= 0;
    long long i = (long long)(self->overlapListeners.size - 1);
    for (; i >= 0; --i) {
        void** arr = (void**)self->overlapListeners.data;
        void* v9 = arr[i];
        if (v9)
            (*(void (**)(void*, void*))(*(char**)v9 + 8))(v9, v12);
    }
    if (v3 >= 0) {
        int n = --self->overlappingCollidables.size;
        if (n != v3) {
            void** arr = (void**)self->overlappingCollidables.data;
            arr[v3] = arr[n];
        }
        p->orderDirty = 1;
    }
}
