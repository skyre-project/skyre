// name: GFxMovieDataDef::LoadTaskData::~LoadTaskData_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxMovieDataDef::LoadTaskData::~LoadTaskData and sets the vtable back)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7bc30_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7bc30_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7bc30_result) == 0x10, "Struct_140d7bc30_result layout");
}

namespace {
// Struct_140d7bc30_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7bc30_e {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int resourceKind;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* resource;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7bc30_e) == 0x30, "Struct_140d7bc30_e layout");
}

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7bc30(long long* tablePtr /* src: GUESS (high) */) {
    Struct_140d7bc30_result* result = (Struct_140d7bc30_result*)(*tablePtr);
    if (result) {
        long long i = 0;
        long long n = result->sizeMask + 1;
        do {
            Struct_140d7bc30_e* e = (Struct_140d7bc30_e*)((char*)*tablePtr + i);
            if (e->nextIndex != (long long)-2) {
                if (e->resourceKind == 0) {
                    void* p = e->resource;
                    if (p)
                        GFxResource_Release_07fb0((void**)p);
                }
                e->nextIndex = -2;
            }
            i += 0x20;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (Struct_140d7bc30_result*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *tablePtr));
        *tablePtr = 0;
    }
    return (long long)result;
}
