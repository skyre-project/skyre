// name: GHashSetBase<GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>, GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>, GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714; declared GHashSetBase<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeHashF> >(void))
// Releases live entries of an array of 0x20-byte slots, then calls the global's vslot 0x60 and clears *a1.
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dccb20_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dccb20_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dccb20_unk20) == 0x10, "Struct_140dccb20_unk20 layout");
}

namespace {
// Struct_140dccb20_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccb20_rc {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dccb20_rc) == 0x18, "Struct_140dccb20_rc layout");
}

namespace {
// Struct_140dccb20_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccb20_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dccb20_result) == 0x10, "Struct_140dccb20_result layout");
}

namespace {
// Struct_140dccb20_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccb20_e {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    Struct_140dccb20_rc* name;         // 18  src: GUESS (medium)
    Struct_140dccb20_unk20* memberValue;      // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccb20_e) == 0x28, "Struct_140dccb20_e layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140dccb20(long long* entryHandle /* src: GUESS (medium) */) {
    Struct_140dccb20_result* result = (Struct_140dccb20_result*)(*entryHandle);
    if (result) {
        long long off = 0;
        long long n = result->sizeMask + 1;
        do {
            Struct_140dccb20_e* e = (Struct_140dccb20_e*)(off + *entryHandle);
            if (e->nextIndex != -2) {
                Struct_140dccb20_rc* rc = e->name;
                if ((rc->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)rc);
                (*(void (**)(void*))(e->memberValue)->unk08)(&e->memberValue);
                e->nextIndex = -2;
            }
            off += 0x20;
            --n;
        } while (n);
        GMemoryHeap* g = GMemory_pGlobalHeap;
        result = (Struct_140dccb20_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(g, *entryHandle));
        *entryHandle = 0;
    }
    return (long long)result;
}
