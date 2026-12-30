// name: GHashSetBase<GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeHashF, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeAltHashF, GAllocatorLH<GASBuiltinType, 2>, GHashsetNodeEntry<GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeHashF> >::Clear  // src: SCALEFORM_SDK (called from a matched function 0.812, 1 matched callees agree; declared void GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeAltHashF,GAllocatorLH<GASBuiltinType,2>,GHashsetNodeEntry<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF> >::Clear(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1ebe0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d1ebe0_base {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* target;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140d1ebe0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ebe0_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1ebe0_p) == 0x18, "Struct_140d1ebe0_p layout");
}

namespace {
// Struct_140d1ebe0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ebe0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1ebe0_result) == 0x10, "Struct_140d1ebe0_result layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GMemoryHeap* DAT_143275ae0;

// Releases table entries (refcount-decrement + sub_140cf6c80), resets slots to -2, calls global vfunc +0x60, clears *table.
extern "C" long long sub_140d1ebe0(long long* table /* src: GUESS (low) */) {
    Struct_140d1ebe0_result* result = (Struct_140d1ebe0_result*)(*table);
    if (result) {
        long long i = 0;
        long long n = result->sizeMask + 1;
        do {
            char* base = (char*)*table;
            if (((Struct_140d1ebe0_base*)((char*)base + i))->nextIndex != -2LL) {
                Struct_140d1ebe0_p* p = (Struct_140d1ebe0_p*)((Struct_140d1ebe0_base*)((char*)base + i))->target;
                if (p) {
                    unsigned eax = p->refCount;
                    if (eax & 0x3ffffff) {
                        p->refCount = eax - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p);
                    }
                }
                ((Struct_140d1ebe0_base*)((char*)base + i))->nextIndex = -2LL;
            }
            i += 0x18;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (Struct_140d1ebe0_result*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *table));
        *table = 0;
    }
    return (long long)result;
}
