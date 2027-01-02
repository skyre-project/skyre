#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_140e476a0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e476a0_base {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long resource;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140e476a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e476a0_result {
    unsigned char _pad_0[0x8];
    unsigned long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e476a0_result) == 0x10, "Struct_140e476a0_result layout");
}

extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e476a0(long long* tableRef /* src: GUESS (high) */) {
    Struct_140e476a0_result* result = (Struct_140e476a0_result*)(*tableRef);
    if (result) {
        long long i = 0;
        unsigned long long n = result->hashMask + 1;
        do {
            char* base = (char*)*tableRef;
            if (((Struct_140e476a0_base*)((char*)base + i))->nextInChain != -2) {
                char* v = (char*)(((Struct_140e476a0_base*)((char*)base + i))->resource);
                if (v)
                    GFxFontHandle_Release(v);
                ((Struct_140e476a0_base*)((char*)base + i))->nextInChain = -2;
            }
            i += 0x18;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (Struct_140e476a0_result*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}
