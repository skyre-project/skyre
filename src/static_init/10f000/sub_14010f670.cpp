// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes the array to n entries, calls its Init and Grow helpers, frees each element's MemoryManager )
// sub_14010f670: resize ScrapArr to n entries (n==0 frees each entry's MM block first); returns success.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
namespace {
struct Elem { void* p; char pad[8]; };
struct ScrapArr { char pad0[8]; Elem* data; unsigned cap; unsigned pad14; unsigned count; };  // BSScrapArray: count at +0x18 (retail: [rcx+0x18])
static_assert(__builtin_offsetof(ScrapArr, count) == 0x18, "ScrapArr layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void sub_14010fe20(ScrapArr* a, unsigned from, unsigned count);
extern "C" void ReleaseTableEntryRange(ScrapArr* a, unsigned n, unsigned count);  // 14010f850

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_14010f670(ScrapArr* a, unsigned n) {
    bool r = true;
    if (n == 0) {
        Elem* e = a->data;
        if (e) {
            unsigned cnt = a->count;
            if (cnt) {
                size_t k = cnt;
                do {
                    void* p = e->p;
                    if (p) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(p, false);
                        e->p = 0;
                    }
                    e++;
                    --k;
                } while (k);
            }
        }
        a->count = n;
        return r;
    }
    unsigned oldCount = a->count;
    if (n == oldCount) {
        r = true;
        a->count = n;
        return r;
    }
    if (n <= a->cap) {
        if (n < oldCount) {
            ReleaseTableEntryRange(a, n, oldCount - n);
            a->count = n;
            return r;
        }
    } else {
        if (a->cap)
            r = BSScrapArrayAllocator_Reallocate(a, n, oldCount, 0, 0, 0x10);
        else
            r = BSScrapArrayAllocator_Allocate(a, (int)n, 0x10);
        if (!r)
            return r;
        oldCount = a->count;
    }
    sub_14010fe20(a, oldCount, n - oldCount);
    a->count = n;
    return r;
}
