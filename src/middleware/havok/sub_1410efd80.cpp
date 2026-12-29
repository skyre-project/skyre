// name: hkpConvexVerticesConnectivityUtil_CreateGeometry  // src: GUESS (confidence: medium) (allocates an object on the thread's heap and fills it with the triangles of the faces, each cut as a fan)
// sub_1410efd80: builds triangulated polygon index array from fan strips
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410efd80_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410efd80_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1410efd80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410efd80_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410efd80_a2) == 0x30, "Struct_1410efd80_a2 layout");
}

namespace {
// Struct_1410efd80_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410efd80_v7 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1410efd80_v7) == 0x20, "Struct_1410efd80_v7 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}

extern "C" unsigned long DAT_14325a844;
extern "C" void** DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" long long hkpConvexVerticesShape_getOriginalVertices(void* self, char* verticesOut);  // 140c3abd0

struct Opaque_1410efd80_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_1410efd80(Opaque_1410efd80_a1* a1, Struct_1410efd80_a2* a2) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* allocObj = tls->heap;
    Struct_1410efd80_v7* v7 = (Struct_1410efd80_v7*)(char*)allocObj->blockAlloc(0x20);
    int v6 = 0;
    if (v7) {
        v7->unk00 = 0;
        v7->unk08 = 0;
        v7->unk0C = 0x80000000u;
        v7->unk10 = 0;
        v7->unk18 = 0;
        v7->unk1C = 0x80000000u;
    } else {
        v7 = nullptr;
    }
    hkpConvexVerticesShape_getOriginalVertices(a1, (char*)v7);
    int64_t v8 = 0;
    int64_t v15 = a2->unk28;
    if (v15 > 0) {
        do {
            uint8_t* counts = (uint8_t*)a2->unk20;
            int64_t idxBase = v6;
            int v9 = counts[v8];
            uint16_t* indices = (uint16_t*)a2->unk10;
            uint32_t firstIdx = indices[idxBase];
            int64_t v10 = v9 - 2;
            if (v9 - 2 > 0) {
                __declspec(align(16)) uint32_t tri[4];
                tri[0] = firstIdx;
                int64_t byteOff = idxBase * 2 + 4;
                tri[3] = 0xFFFFFFFFu;
                do {
                    char* basePtr = (char*)a2->unk10;
                    tri[1] = *(uint16_t*)(basePtr + byteOff - 2);
                    tri[2] = *(uint16_t*)(basePtr + byteOff);
                    ArrData* arr = (ArrData*)&v7->unk10;
                    if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x10);
                    }
                    int64_t cur = arr->size;
                    byteOff += 2;
                    _mm_storeu_ps((float*)&((Struct_1410efd80_data_el*)arr->data)[cur], _mm_loadu_ps((const float*)tri));
                    arr->size++;
                    --v10;
                } while (v10);
            }
            v6 += v9;
            ++v8;
        } while (v8 < v15);
    }
    return v7;
}
