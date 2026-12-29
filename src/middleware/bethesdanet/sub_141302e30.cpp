// name: std::vector<std::shared_ptr<T>>::_Emplace_reallocate  // src: GUESS (confidence: medium) (16-byte {ptr, ctrl} elements copied with a lock inc of ctrl+8, max_size 0xfffffffffffffff, 1.5x growth)
// Grows a vector of shared_ptr-like {ptr, ctrl} pairs: allocates through the Bethesda.net alloc hook, copy-constructs
// *val at the insert position (atomic use-count increment), moves the old elements around it (sub_141307350, or an
// inline move loop when appending), destroys and frees the old storage, and returns the new element.
// The retail EH frame (catch: destroy + free + rethrow) is dropped: the moves cannot throw.
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" __declspec(noreturn) void std_vector_Xlen_073c0();
extern "C" long long std_Destroy_range_02db0(char* first, char* last);  // 141302db0
extern "C" unsigned long long* std_Uninitialized_move_07350(void* allocator, char* first, char* last, unsigned long long* to);  // 141307350

namespace {
struct SpElem {
    void* ptr;
    char* ctrl;
};
}

extern "C" char* sub_141302e30(char** v, char* where, const SpElem* val) {
    const size_t MAXN = 0xfffffffffffffffULL;
    char* first = v[0];
    size_t offBytes = where - first;
    size_t oldSize = (v[1] - first) >> 4;
    if (oldSize == MAXN)
        std_vector_Xlen_073c0();
    size_t newSize = oldSize + 1;
    size_t oldCap = (v[2] - first) >> 4;
    size_t newCap;
    if (oldCap > MAXN - (oldCap >> 1)) {
        newCap = newSize;
    } else {
        newCap = oldCap + (oldCap >> 1);
        if (newCap < newSize)
            newCap = newSize;
    }
    size_t bytes = newCap << 4;
    char* nv = (char*)g_bnet_ModDetails_dtor_pItem(bytes);
    offBytes &= ~(size_t)0xF;
    SpElem* pos = (SpElem*)(nv + offBytes);
    pos->ptr = 0;
    pos->ctrl = 0;
    if (val->ctrl)
        _InterlockedIncrement((volatile long*)(val->ctrl + 8));
    pos->ptr = val->ptr;
    pos->ctrl = val->ctrl;

    char* last = v[1];
    char* src = v[0];
    if (where == last) {
        SpElem* d = (SpElem*)nv;
        if (src != last) {
            SpElem* s = (SpElem*)src;
            do {
                d->ptr = 0;
                d->ctrl = 0;
                d->ptr = s->ptr;
                d->ctrl = s->ctrl;
                s->ptr = 0;
                s->ctrl = 0;
                ++d;
                ++s;
            } while ((char*)s != last);
        }
        std_Destroy_range_02db0((char*)d, (char*)d);  // backout of the moved range after release: empty
    } else {
        std_Uninitialized_move_07350(v, src, where, (unsigned long long*)nv);
        std_Uninitialized_move_07350(v, where, v[1], (unsigned long long*)(nv + offBytes + 0x10));
    }
    if (v[0]) {
        std_Destroy_range_02db0(v[0], v[1]);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(v[0]);
    }
    v[0] = nv;
    v[1] = nv + (newSize << 4);
    v[2] = nv + bytes;
    return v[0] + offBytes;
}
