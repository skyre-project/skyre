// name: hkStringBuf::hkStringBuf_AssignArray  // src: GUESS (confidence: medium) (copies the characters of another string buffer and grows its own block when that is too small)
// Grow-if-needed buffer assign: reallocate dst via global allocator vtable when capacity short, then byte-copy src data into dst.
#include "types/hkMemoryAllocator.h"
#include "types/hkStringBuf.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];

namespace {
struct Buf {
    char* p;
    int n;
    int cap;
};
}

extern "C" void* sub_140aad610(Buf* dest /* src: GUESS (high) */, hkStringBuf* source /* src: FO4_PDB */) {
    Buf* b = dest;
    hkStringBuf* s = source;
    if ((b->cap & 0x3fffffff) < s->string.size) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc;
        if (b->cap >= 0)
            obj->bufFree(b->p, b->cap & 0x3fffffff);
        int v = s->string.size;
        b->p = (char*)obj->bufAlloc(&v);
        b->cap = v;
    }
    char* dst = b->p;
    int64_t cnt = s->string.size;
    b->n = cnt;
    if ((int)cnt > 0) {
        int64_t d = (char*)s->string.items - dst;
        do {
            *dst = dst[d];
            ++dst;
            --cnt;
        } while (cnt);
    }
    return dest;
}
