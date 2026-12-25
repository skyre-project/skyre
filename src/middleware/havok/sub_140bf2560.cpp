// name: hkaSkeletonUtils::getBoneChain  // src: LE_MAP (?getBoneChain@hkaSkeletonUtils@@SA?AVhkBool@@ABVhkaSkeleton@@FFAAV?$hkArray@FUhkContainerHeapAllocator@@@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140bf2560 -- Havok: build the node path from `from` back to `to` through a parent table
// (graph +0x18 short parents[], +0x30 node count) into `out` (hkArray<hkInt16>), reversed so it
// runs to -> from.  Uses an hkLocalArray<hkInt16> backed by the thread's LIFO stack allocator
// (TlsGetValue(DAT_14325a844): limit +0x10, cur +0x18, end +0x20, slab +0x28; slow paths
// sub_140aa31a0 / sub_140aa3430), growing via hkArrayUtil::_reserveMore (sub_140aa3780) and
// sizing `out` with sub_140aa36f0.  Writes and returns hkBool(found) through the hidden ptr.
#include "types/hkaSkeleton.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
struct HkAlloc {
    void** vptr;
};
extern "C" HkAlloc DAT_1420bce08;  // hkContainerHeapAllocator instance
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0

namespace {
struct Lifo {
    char pad[0x10];
    int limit;
    int pad2;
    char* cur;
    char* end;
    char* slab;
};
struct ShortArr {
    short* data;
    int size;
    unsigned cap;
};
struct LocalArr {
    short* data;
    int size;
    unsigned cap;
    short* local;
    int initCap;
    __forceinline LocalArr(int n) : data(0), size(0), cap(0x80000000), initCap(n) {
        if (n == 0) {
            data = 0;
        } else {
            Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int bytes = (n * 2 + 0x7f) & 0xffffff80;
            char* p = l->cur;
            char* np = p + bytes;
            if (bytes > l->limit || np > l->end) {
                data = (short*)hkLifoAllocator_allocateFromNewSlab(l, bytes);
            } else {
                l->cur = np;
                data = (short*)p;
            }
        }
        cap = n | 0x80000000;
        local = data;
    }
    __forceinline ~LocalArr() {
        short* m = local;
        if (m == data) size = 0;
        int bytes = (initCap * 2 + 0x7f) & 0xffffff80;
        Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int al = (bytes + 0xf) & 0xfffffff0;
        if (bytes > l->limit || (char*)m + al != l->cur || l->slab == (char*)m)
            hkLifoAllocator_slowBlockFree(l, m, al);
        else
            l->cur = (char*)m;
        size = 0;
        if ((int)cap >= 0)
            ((void (*)(void*, void*, int))hkContainerHeapAllocator_s_alloc.vptr[4])(&hkContainerHeapAllocator_s_alloc, data, (cap & 0x3fffffff) * 2);
    }
    __forceinline void Push(short v) {
        if (size == (int)(cap & 0x3fffffff)) hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, this, 2);
        data[size] = v;
        ++size;
    }
};
}

extern "C" bool* sub_140bf2560(bool* ok, hkaSkeleton* skeleton /* name src: FO4_PDB */, short startBone /* name src: FO4_PDB */, short endBone /* name src: FO4_PDB */, ShortArr* out) {
    LocalArr path(skeleton->bones.size);
    short cur = endBone;
    while (cur > 0 && cur != startBone) {
        path.Push(cur);
        cur = ((short*)skeleton->parentIndices.data)[cur];
    }
    bool found = cur > -1;
    *ok = found;
    if (found) {
        path.Push(startBone);
        int n = path.size;
        int c = out->cap & 0x3fffffff;
        if (c < n) {
            c *= 2;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, out, n < c ? c : n, 2);
        }
        out->size = n;
        for (long long i = 0; i < n; ++i) out->data[i] = path.data[n - 1 - i];
    }
    return ok;
}
