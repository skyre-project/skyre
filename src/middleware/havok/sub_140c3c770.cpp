// name: hkBinaryPackfileReader_LoadOnHeap  // src: GUESS (confidence: medium) (copies the packfile's sections into one block, applies the fixups and returns an hkNativeResource)
// Reconstruct sub_140c3c770: serialize object and wrap in hkNativeResource
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTypeInfoRegistry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c3c770_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3c770_data {
    unsigned char _pad_0[0x28];
    void* className;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c3c770_data) == 0x30, "Struct_140c3c770_data layout");
}

namespace {
// Struct_140c3c770_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3c770_res {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned long long buffer;           // 10  src: GUESS (medium)
    unsigned int bufferSize;                 // 18  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
    void* resObj;                        // 20  src: GUESS (low)
    void* typeName;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c3c770_res) == 0x30, "Struct_140c3c770_res layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};
}

extern "C" __int64 hkNativePackfileUtils_getRequiredSize(void* file);  // 140c3c8c0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkNativePackfileUtils_LoadSections(void* a1, int a2, char* a3, int a4, void* a5);  // 140c3c950
extern "C" void hkArray_char_hkContainerHeapAllocator_swap(char* a, char* b);  // 140c3d890

extern "C" void** DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_141a12088[];

struct Opaque_140c3c770_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c3c770(Opaque_140c3c770_a1* a1, int sectionFlags /* src: GUESS (medium) */, hkTypeInfoRegistry* a3) {
    ArrData arr;
    arr.capAndFlags = 0x80000000;
    char* buf = nullptr;
    arr.data = nullptr;
    arr.size = 0;

    int reqSize = hkNativePackfileUtils_getRequiredSize(a1);
    if (reqSize > 0) {
        int allocCount = reqSize < 0 ? 0 : reqSize;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &arr, allocCount, 1);
        buf = arr.data;
    }
    arr.size = reqSize;

    void* resObj = hkNativePackfileUtils_LoadSections(a1, sectionFlags, buf, reqSize, a3);

    hkMemoryRouter* tlsPtr = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* memAlloc = tlsPtr->heap;
    Struct_140c3c770_res* res = (Struct_140c3c770_res*)(char*)memAlloc->blockAlloc(0x30);

    res->memSize = 0x30;
    void* typeName = *(void**)((Struct_140c3c770_data*)arr.data)->className;
    *(uint32_t*)&res->memSize = 0x1FFFF;
    res->vtbl = vtbl_141a12088;
    res->buffer = 0;
    res->bufferSize = 0;
    res->capacityAndFlags = 0x80000000;
    res->resObj = resObj;
    res->typeName = typeName;

    hkArray_char_hkContainerHeapAllocator_swap((char*)&res->buffer, (char*)&arr);

    int cap = arr.capAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        (*(void(__fastcall**)(void***, char*, int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(
            hkContainerHeapAllocator_s_alloc,
            arr.data,
            cap & 0x3FFFFFFF);
    }

    return res;
}
