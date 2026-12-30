// name: GHashSetBase<GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeHashF> >::Clear  // src: SCALEFORM_SDK (called from a matched function 0.773, 1 matched callees agree; declared void GHashSetBase<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF> >::Clear(void))
// Releases each 0x20-byte slot (refcount at +0x28, refcount at +0x18 freed via sub_140d0a7e0), then vcall slot 0x60 on global and clears *a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d1eaa0_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d1eaa0_b {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    char* name;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* target;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140d1eaa0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1eaa0_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1eaa0_o) == 0x14, "Struct_140d1eaa0_o layout");
}

namespace {
// Struct_140d1eaa0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1eaa0_p {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1eaa0_p) == 0x10, "Struct_140d1eaa0_p layout");
}

namespace {
// Struct_140d1eaa0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1eaa0_r {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1eaa0_r) == 0x14, "Struct_140d1eaa0_r layout");
}

struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d1eaa0(void** tableRef /* src: GUESS (high) */) {
    Struct_140d1eaa0_p* p = (Struct_140d1eaa0_p*)*tableRef;
    long long result = (long long)p;
    if (p) {
        long long off = 0;
        long long n = p->sizeMask + 1;
        do {
            char* b = (char*)*tableRef;
            if (((Struct_140d1eaa0_b*)((char*)b + off))->nextIndex != -2LL) {
                Struct_140d1eaa0_o* o = (Struct_140d1eaa0_o*)((Struct_140d1eaa0_b*)((char*)b + off))->target;
                if (o) {
                    int v = o->refCount;
                    if (v & 0x3ffffff) {
                        o->refCount = v - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)o);
                    }
                }
                Struct_140d1eaa0_r* r = (Struct_140d1eaa0_r*)((Struct_140d1eaa0_b*)((char*)b + off))->name;
                if ((r->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)r);
                ((Struct_140d1eaa0_b*)((char*)b + off))->nextIndex = -2LL;
            }
            off += 0x20;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = ((long long (*)(void*, char*))obj->vtbl->Free)(obj, (char*)*tableRef);
        *tableRef = 0;
    }
    return result;
}
