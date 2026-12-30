// name: std::vector<void*>::_Insert_reallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<void*>::_Insert_reallocate(pos, const value&): grow (x1.5), place *a3 at pos,
// copy the prefix/suffix into the new block, then swap buffers; returns an iterator to the new element.
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void* (*DAT_143356368)(u64);
extern "C" void std_vector_Xlen_74300(u64);  // 141274300
extern "C" void std_vector_Change_array_738b0(u64* v, u64 newbuf, u64 newsize, u64 newcap);  // 1412738b0

extern "C" u64 sub_1412655f0(u64* self /* src: GUESS (medium) */, u64 pos, u64* item /* src: GUESS (medium) */) {
    u64 first = *self;
    long long idx = (long long)(pos - first) >> 3;
    u64 size = (long long)(self[1] - first) >> 3;
    if (size == 0x1FFFFFFFFFFFFFFFULL)
        std_vector_Xlen_74300(first);
    u64 newSize = size + 1;
    u64 cap = (long long)(self[2] - first) >> 3;
    u64 half = cap >> 1;
    u64 newCap;
    if (cap <= 0x1FFFFFFFFFFFFFFFULL - half) {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    } else {
        newCap = newSize;
    }
    u64 nb = (u64)g_bnet_ModDetails_dtor_pItem(8 * newCap);
    *(u64*)(nb + 8 * idx) = *item;
    u64 last = self[1];
    u64* dst = (u64*)nb;
    u64 n = 0;
    if (pos == last) {
        u64 cnt = (last - *self + 7) >> 3;
        if (*self > last)
            cnt = 0;
        if (cnt) {
            u64 d = *self - nb;
            do {
                *dst = *(u64*)((char*)dst + d);
                ++dst;
                ++n;
            } while (n != cnt);
        }
    } else {
        u64 m = 0;
        u64 cnt = (pos - *self + 7) >> 3;
        if (*self > pos)
            cnt = 0;
        if (cnt) {
            u64 d = *self - nb;
            do {
                *dst = *(u64*)((char*)dst + d);
                ++dst;
                ++m;
            } while (m != cnt);
        }
        last = self[1];
        u64* dst2 = (u64*)(nb + 8 * (idx + 1));
        u64 cnt2 = (last - pos + 7) >> 3;
        if (pos > last)
            cnt2 = 0;
        if (cnt2) {
            u64 d = pos - (u64)dst2;
            do {
                *dst2 = *(u64*)((char*)dst2 + d);
                ++dst2;
                ++n;
            } while (n != cnt2);
        }
    }
    std_vector_Change_array_738b0(self, nb, newSize, newCap);
    return *self + 8 * idx;
}
