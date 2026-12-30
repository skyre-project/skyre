// name: std::_Uninitialized_copy<bnet::OwnedPointer>  // src: GUESS (confidence: high) (Uninitialized-copy of 16-byte unique_ptr-like elements with custom allocator/deleter)
// Uninitialized-copy of 16-byte unique_ptr-like elements with custom allocator/deleter
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void std_vector_Destroy_2b1b0(__int64 a1, void** first, void** last);  // 14142b1b0

namespace {
struct Pair {
    uint64_t a;
    uint64_t b;
};

struct Elem {
    Pair* ptr;
    void (*del)(char*);
};

struct Backout {
    Elem* start;
    Elem* cur;
    __int64 alloc;
    ~Backout() {
        if (start != cur) {
            std_vector_Destroy_2b1b0(alloc, (void**)start, (void**)cur);
        }
    }
};
}  // namespace

extern "C" Elem* sub_141427cd0(__int64 allocator /* src: GUESS (medium) */, Elem* a2, Elem* last /* src: GUESS (medium) */, Elem* dest /* src: GUESS (medium) */) {
    Backout guard{dest, dest, allocator};
    for (; a2 != last; ++a2) {
        Pair* src = a2->ptr;
        Pair* dst = (Pair*)g_bnet_ModDetails_dtor_pItem(0x10);
        *dst = *src;
        guard.cur->ptr = dst;
        guard.cur->del = &bnet_JsonValue_FreeCallback;
        ++guard.cur;
    }
    Elem* res = guard.cur;
    guard.start = res;
    return res;
}
