// name: GHashSetBase<GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>, GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>, GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.720; declared GHashSetBase<GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>,GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>,GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>,GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>,GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeHashF> >(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d115b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d115b0_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d115b0_obj) == 0x18, "Struct_140d115b0_obj layout");
}

namespace {
// Struct_140d115b0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d115b0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d115b0_result) == 0x10, "Struct_140d115b0_result layout");
}

namespace {
// Struct_140d115b0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d115b0_rec {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    long long name;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d115b0_rec) == 0x20, "Struct_140d115b0_rec layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs_IfNeeded(void* p);  // 140d0cf40
extern "C" GMemoryHeap* DAT_143275ae0;

// Walks a 0x48-stride record array at *tableRef, releases live entries, calls vtbl+0x60 on the global, clears *tableRef.
extern "C" long long sub_140d115b0(long long* tableRef /* src: GUESS (high) */) {
    Struct_140d115b0_result* result = (Struct_140d115b0_result*)(*tableRef);
    if (*tableRef) {
        long long i = 0;
        long long n = result->sizeMask + 1;
        do {
            Struct_140d115b0_rec* rec = (Struct_140d115b0_rec*)(i + *tableRef);
            if (rec->nextIndex != -2) {
                Struct_140d115b0_obj* obj = (Struct_140d115b0_obj*)rec->name;
                if ((obj->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)obj);
                GASValue_DropRefs_IfNeeded((void*)((long long)rec + 0x38));
                rec->nextIndex = -2;
            }
            i += 0x48;
            --n;
        } while (n);
        result = (Struct_140d115b0_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}
