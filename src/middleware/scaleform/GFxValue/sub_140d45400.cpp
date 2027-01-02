// name: GHashSetBase<GFxStateBagImpl::StatePtr>::Clear  // src: GUESS (confidence: medium) (drops every state's reference, frees the table and sets it to null)
// Walks a 0x18-stride entry table at *a1, releases entries via sub_140cf3250, then calls a vfunc on DAT_143275ae0 and clears *a1.
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d45400_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d45400_b {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long resource;  // 20  src: GUESS (low)
};
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d45400(long long* table /* src: GUESS (medium) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*table);
    if (result) {
        long long i = 0;
        long long n = (long long)result->SizeMask + 1;
        do {
            char* b = (char*)*table;
            if (((Struct_140d45400_b*)((char*)b + i))->nextInChain != -2) {
                char* c = (char*)(((Struct_140d45400_b*)((char*)b + i))->resource);
                if (c)
                    RefCountImpl_Release(c);
                ((Struct_140d45400_b*)((char*)b + i))->nextInChain = -2;
            }
            i += 0x18;
            --n;
        } while (n);
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *table));
        *table = 0;
    }
    return (long long)result;
}
