// name: GFxTextAllocator::~GFxTextAllocator_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxTextAllocator::`scalar deleting destructor' and ends in the base class's part)
// sub_140d3f470: walk (count+1) 0x18-byte slots, release refcounted ptrs (+0x20), mark empty (-2) at +0x10, free array via vtable+0x60, clear *a1.
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3f470_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3f470_base {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int* paragraphFormat;  // 20  src: GUESS (medium)
};
}

extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d3f470(long long* tableRef /* src: GUESS (high) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*tableRef);
    if (result) {
        long long i = 0;
        long long n = (long long)result->SizeMask + 1;
        do {
            char* base = (char*)*tableRef;
            if (((Struct_140d3f470_base*)((char*)base + i))->nextInChain != -2) {
                int* p = ((Struct_140d3f470_base*)((char*)base + i))->paragraphFormat;
                if (p) {
                    if (--*p == 0) {
                        GFxTextParagraphFormat_FreeTabStops((char*)p);
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
                    }
                }
                ((Struct_140d3f470_base*)((char*)base + i))->nextInChain = -2;
            }
            i += 0x18;
            --n;
        } while (n);
        result = (GHashSetBase__TableType*)(((long long (*)(GMemoryHeap*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)*tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}
