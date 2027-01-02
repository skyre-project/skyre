// name: GHashSetBase<GPtr<GFxVideoProvider>>::Clear  // src: GUESS (confidence: medium) (drops every entry's reference, frees the table and sets it to null)
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d3f330_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3f330_base {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long resource;  // 20  src: GUESS (low)
};
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d3f330(long long* tableRef /* src: GUESS (high) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*tableRef);
    if (result) {
        long long i = 0;
        unsigned long long n = result->SizeMask + 1;
        do {
            char* base = (char*)*tableRef;
            if (((Struct_140d3f330_base*)((char*)base + i))->nextInChain != -2) {
                char* v = (char*)(((Struct_140d3f330_base*)((char*)base + i))->resource);
                if (v)
                    RefCountImpl_Release(v);
                ((Struct_140d3f330_base*)((char*)base + i))->nextInChain = -2;
            }
            i += 0x18;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}
