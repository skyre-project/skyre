// name: GHashSetBase<GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeHashF, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeAltHashF, GAllocatorLH<GASBuiltinType, 2>, GHashsetNodeEntry<GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >, GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.812, 1 matched callees agree; declared GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeAltHashF,GAllocatorLH<GASBuiltinType,2>,GHashsetNodeEntry<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF> >::~GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeAltHashF,GAllocatorLH<GASBuiltinType,2>,GHashsetNodeEntry<GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >,GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GHashSetBase__TableType.h"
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

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GMemoryHeap* DAT_143275ae0;

// Walks a 0x18-stride slot table releasing refs, then calls vtbl+0x60 on the global and clears *a1.
extern "C" long long sub_140d1cae0(long long* self) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*self);
    if (result) {
        long long i = 0;
        long long n = (long long)result->SizeMask + 1;
        do {
            char* entries = (char*)*self;
            if (((Struct_140d1cae0_entries*)((char*)entries + i))->nextIndex != -2) {
                GRefCountBaseGC_323* object = (GRefCountBaseGC_323*)((Struct_140d1cae0_entries*)((char*)entries + i))->prototype;
                if (object) {
                    int unk10 = object->RefCount;
                    if ((unk10 & 0x3ffffff) != 0) {
                        object->RefCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    }
                }
                ((Struct_140d1cae0_entries*)((char*)entries + i))->nextIndex = -2;
            }
            i += 0x18;
            --n;
        } while (n);
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = 0;
    }
    return (long long)result;
}
