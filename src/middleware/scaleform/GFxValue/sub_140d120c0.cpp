// name: GHashSetBase<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF> >::Clear  // src: SCALEFORM_SDK (called from a matched function 0.720; declared void GHashSetBase<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF> >::Clear(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d120c0: release all live entries of a table at *a1, notify via vtable slot 0x60, clear *a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d120c0_cursor: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d120c0_cursor {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    long long name;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d120c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d120c0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d120c0_result) == 0x10, "Struct_140d120c0_result layout");
}

namespace {
// Struct_140d120c0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d120c0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d120c0_v6) == 0x18, "Struct_140d120c0_v6 layout");
}

struct Obj;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140d120c0(__int64* tableRef /* src: GUESS (high) */) {
    Struct_140d120c0_result* result = (Struct_140d120c0_result*)(*tableRef);
    if (result) {
        char* cursor = nullptr;
        __int64 remaining = result->sizeMask + 1;
        do {
            __int64 entries = *tableRef;
            if (*(__int64*)&((Struct_140d120c0_cursor*)((char*)cursor + entries))->nextIndex != (__int64)0xFFFFFFFFFFFFFFFEull) {
                GASValue_dtor(cursor + entries + 0x20);
                Struct_140d120c0_v6* valueNode = (Struct_140d120c0_v6*)(*(__int64*)&((Struct_140d120c0_cursor*)((char*)cursor + entries))->name);
                if ((valueNode->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)valueNode);
                *(__int64*)&((Struct_140d120c0_cursor*)((char*)cursor + entries))->nextIndex = 0xFFFFFFFFFFFFFFFEull;
            }
            cursor += 0x30;
            --remaining;
        } while (remaining);
        result = (Struct_140d120c0_result*)(((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef));
        *tableRef = 0;
    }
    return (__int64)result;
}
