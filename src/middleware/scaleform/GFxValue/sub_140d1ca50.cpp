// name: GHashSetBase<GHashNode<GASString, GASValue, GASStringHashFunctor>, GHashNode<GASString, GASValue, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASValue, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASValue, GASStringHashFunctor>, GHashNode<GASString, GASValue, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.720; declared GHashSetBase<GHashNode<GASString,GASValue,GASStringHashFunctor>,GHashNode<GASString,GASValue,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASValue,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASValue,GASStringHashFunctor>,GHashNode<GASString,GASValue,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASValue,GASStringHashFunctor>,GHashNode<GASString,GASValue,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASValue,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASValue,GASStringHashFunctor>,GHashNode<GASString,GASValue,GASStringHashFunctor>::NodeHashF> >(void))
// sub_140d1ca50: walk the entry array at *a1, release each live entry (refcount at +0x18 and sub-object at +0x20), mark it -2, then call global vtable[0x60] and null *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1ca50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ca50_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1ca50_obj) == 0x18, "Struct_140d1ca50_obj layout");
}

namespace {
// Struct_140d1ca50_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ca50_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1ca50_result) == 0x10, "Struct_140d1ca50_result layout");
}

namespace {
// Struct_140d1ca50_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ca50_e {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    void* name;                        // 18  src: GUESS (medium)
    unsigned char memberValue[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1ca50_e) == 0x28, "Struct_140d1ca50_e layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs_IfNeeded(void* p);  // 140d0cf40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d1ca50(long long* tableRef /* src: GUESS (high) */) {
    Struct_140d1ca50_result* result = (Struct_140d1ca50_result*)(*tableRef);
    if (result) {
        __int64 i = 0;
        __int64 n = result->sizeMask + 1;
        do {
            Struct_140d1ca50_e* e = (Struct_140d1ca50_e*)(*tableRef + i);
            if (e->nextIndex != -2) {
                Struct_140d1ca50_obj* obj = (Struct_140d1ca50_obj*)e->name;
                if ((obj->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)obj);
                GASValue_DropRefs_IfNeeded(&e->memberValue);
                e->nextIndex = -2;
            }
            i += 0x30;
            --n;
        } while (n);
        result = (Struct_140d1ca50_result*)(((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef));
        *tableRef = 0;
    }
    return (__int64)result;
}
