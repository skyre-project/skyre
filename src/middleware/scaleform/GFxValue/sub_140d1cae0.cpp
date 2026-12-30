// name: GHashSetBase<GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeHashF, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeAltHashF, GAllocatorLH<GASBuiltinType, 2>, GHashsetNodeEntry<GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.812, 1 matched callees agree; declared GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeAltHashF,GAllocatorLH<GASBuiltinType,2>,GHashsetNodeEntry<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF> >::~GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeAltHashF,GAllocatorLH<GASBuiltinType,2>,GHashsetNodeEntry<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d1cae0_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d1cae0_entries {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* prototype;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140d1cae0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1cae0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1cae0_result) == 0x10, "Struct_140d1cae0_result layout");
}

namespace {
// Struct_140d1cae0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1cae0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1cae0_v6) == 0x18, "Struct_140d1cae0_v6 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GMemoryHeap* DAT_143275ae0;

// Walks a 0x18-stride slot table releasing refs, then calls vtbl+0x60 on the global and clears *a1.
extern "C" long long sub_140d1cae0(long long* self) {
    Struct_140d1cae0_result* result = (Struct_140d1cae0_result*)(*self);
    if (result) {
        long long i = 0;
        long long n = result->sizeMask + 1;
        do {
            char* entries = (char*)*self;
            if (((Struct_140d1cae0_entries*)((char*)entries + i))->nextIndex != -2) {
                Struct_140d1cae0_v6* object = (Struct_140d1cae0_v6*)((Struct_140d1cae0_entries*)((char*)entries + i))->prototype;
                if (object) {
                    int unk10 = object->refCount;
                    if ((unk10 & 0x3ffffff) != 0) {
                        object->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    }
                }
                ((Struct_140d1cae0_entries*)((char*)entries + i))->nextIndex = -2;
            }
            i += 0x18;
            --n;
        } while (n);
        result = (Struct_140d1cae0_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = 0;
    }
    return (long long)result;
}
