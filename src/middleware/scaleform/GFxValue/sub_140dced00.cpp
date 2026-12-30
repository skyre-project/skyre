// name: GHashSetBase<GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>, GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>, GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::NodeHashF> >::setRawCapacity  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 1 matched callees agree; declared void GHashSetBase<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>,GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeHashF> >::setRawCapacity(void *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dced00: rebuild (a3 = new capacity) or free a 32-byte-entry refcounted table at *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dced00_tableData_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dced00_tableData_b {
    unsigned char _pad_0[0x18];
    char* key;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140dced00_oldTable: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140dced00_oldTable {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    char* key;                        // 18  src: GUESS (medium)
    void* gasSharedObjectPtrVtbl;                        // 20  src: GUESS (medium)
    char* sharedObject;                        // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140dced00_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dced00_object {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dced00_tableData: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140dced00_tableData {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    char* key;                        // 18  src: GUESS (medium)
    void* gasSharedObjectPtrVtbl;                        // 20  src: GUESS (medium)
    char* sharedObject;                        // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140dced00_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dced00_x18 {
    unsigned char _pad_0[0x14];
    unsigned int HashFlags;  // 14  src: GUESS (low) (field of GASStringNode)
};
}

namespace {
// Struct_140dced00_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dced00_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dced00_o) == 0x14, "Struct_140dced00_o layout");
}

namespace {
// Struct_140dced00_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dced00_result {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dced00_result) == 0x10, "Struct_140dced00_result layout");
}

namespace {
// Struct_140dced00_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dced00_v23 {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dced00_v23) == 0x10, "Struct_140dced00_v23 layout");
}

struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GHashSetBase_add_cc410(void* out, long long a2, void* p, unsigned int n);  // 140dcc410
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a37a48[];
extern "C" float DAT_141a27a4c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5c090;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140dced00(void** tableHandle /* src: GUESS (low) */, long long heapOwner /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (medium) */) {
    Struct_140dced00_result* result;
    if (!newSize) {
        result = (Struct_140dced00_result*)*tableHandle;
        if (*tableHandle) {
            long long offset = 0;
            unsigned long long remaining = result->sizeMask + 1;
            do {
                char* oldTable = (char*)*tableHandle;
                if (((Struct_140dced00_oldTable*)((char*)oldTable + offset))->nextInChain != -2) {
                    ((Struct_140dced00_oldTable*)((char*)oldTable + offset))->gasSharedObjectPtrVtbl = GASSharedObjectPtr_vftable;
                    Struct_140dced00_o* o = (Struct_140dced00_o*)((Struct_140dced00_oldTable*)((char*)oldTable + offset))->sharedObject;
                    if (o) {
                        int eax = o->refCount;
                        if (eax & 0x3ffffff) {
                            o->refCount = eax - 1;
                            GRefCountBaseGC_323_ReleaseInternal((char*)o);
                        }
                    }
                    Struct_140dced00_o* e = (Struct_140dced00_o*)((Struct_140dced00_oldTable*)((char*)oldTable + offset))->key;
                    if (--e->refCount == 0) GASStringNode_ReleaseNode((Obj*)e);
                    ((Struct_140dced00_oldTable*)((char*)oldTable + offset))->nextInChain = -2;
                }
                offset += 0x20;
            } while (--remaining);
            result = (Struct_140dced00_result*)((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableHandle);
            *tableHandle = 0;
        }
    } else {
        unsigned long long roundedSize;
        if (newSize >= 8) {
            float sizeFloat = (float)(long long)(newSize - 1);
            if ((long long)(newSize - 1) < 0) sizeFloat = sizeFloat + kFloat_1p844674e19;
            int sh = (float)(crt_logf(sizeFloat) / kFloat_0p6931472) + kFloat_1_copy10;
            roundedSize = 1ULL << sh;
        } else {
            roundedSize = 8;
        }
        int statId = 0x143;
        Struct_140dced00_v23* object = (Struct_140dced00_v23*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)heapOwner, (roundedSize << 5) + 0x10, &statId);
        object->entryCount = 0;
        object->sizeMask = roundedSize - 1;
        if (roundedSize) {
            unsigned long long n = roundedSize;
            long long i = 0;
            do {
                i += 0x20;
                *(long long*)((char*)object + i - 0x10) = -2;
            } while (--n);
        }
        if (*tableHandle) {
            long long tableOffset = 0;
            unsigned long long remaining = ((Struct_140dced00_object*)(*tableHandle))->sizeMask + 1;
            do {
                char* tableData = (char*)*tableHandle;
                if (((Struct_140dced00_tableData*)((char*)tableData + tableOffset))->nextInChain != -2) {
                    GHashSetBase_add_cc410(&object, heapOwner, tableData + tableOffset + 0x18, ((Struct_140dced00_x18*)(((Struct_140dced00_tableData_b*)((char*)tableData + tableOffset))->key))->HashFlags);
                    ((Struct_140dced00_tableData*)((char*)tableData + tableOffset))->gasSharedObjectPtrVtbl = GASSharedObjectPtr_vftable;
                    Struct_140dced00_o* o = (Struct_140dced00_o*)((Struct_140dced00_tableData*)((char*)tableData + tableOffset))->sharedObject;
                    if (o) {
                        int eax = o->refCount;
                        if (eax & 0x3ffffff) {
                            o->refCount = eax - 1;
                            GRefCountBaseGC_323_ReleaseInternal((char*)o);
                        }
                    }
                    Struct_140dced00_o* e = (Struct_140dced00_o*)((Struct_140dced00_tableData*)((char*)tableData + tableOffset))->key;
                    if (--e->refCount == 0) GASStringNode_ReleaseNode((Obj*)e);
                    ((Struct_140dced00_tableData*)((char*)tableData + tableOffset))->nextInChain = -2;
                }
                tableOffset += 0x20;
            } while (--remaining);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *tableHandle);
        }
        result = (Struct_140dced00_result*)object;
        *tableHandle = object;
    }
    return result;
}
