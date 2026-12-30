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
    void* counts;                        // 20  src: GUESS (low)
    int polyCount;                          // 28  src: GUESS (low)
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
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1410efd80(Opaque_1410efd80_a1* shape /* src: GUESS (low) */, Struct_1410efd80_a2* meshIn /* src: GUESS (low) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* allocObj = tls->heap;
    Struct_1410efd80_v7* vertRec = (Struct_1410efd80_v7*)(char*)allocObj->blockAlloc(0x20);
    int triBase = 0;
    if (vertRec) {
        vertRec->unk00 = 0;
        vertRec->unk08 = 0;
        vertRec->unk0C = 0x80000000u;
        vertRec->unk10 = 0;
        vertRec->unk18 = 0;
        vertRec->unk1C = 0x80000000u;
    } else {
        vertRec = nullptr;
    }
    hkpConvexVerticesShape_getOriginalVertices(shape, (char*)vertRec);
    int64_t polyIdx = 0;
    int64_t polyCount = meshIn->polyCount;
    if (polyCount > 0) {
        do {
            uint8_t* counts = (uint8_t*)meshIn->counts;
            int64_t idxBase = triBase;
            int vertsInPoly = counts[polyIdx];
            uint16_t* indices = (uint16_t*)meshIn->unk10;
            uint32_t firstIdx = indices[idxBase];
            int64_t triCount = vertsInPoly - 2;
            if (vertsInPoly - 2 > 0) {
                __declspec(align(16)) uint32_t tri[4];
                tri[0] = firstIdx;
                int64_t byteOff = idxBase * 2 + 4;
                tri[3] = 0xFFFFFFFFu;
                do {
                    char* basePtr = (char*)meshIn->unk10;
                    tri[1] = *(uint16_t*)(basePtr + byteOff - 2);
                    tri[2] = *(uint16_t*)(basePtr + byteOff);
                    ArrData* arr = (ArrData*)&vertRec->unk10;
                    if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x10);
                    }
                    int64_t cur = arr->size;
                    byteOff += 2;
                    _mm_storeu_ps((float*)&((Struct_1410efd80_data_el*)arr->data)[cur], _mm_loadu_ps((const float*)tri));
                    arr->size++;
                    --triCount;
                } while (triCount);
            }
            triBase += vertsInPoly;
            ++polyIdx;
        } while (polyIdx < polyCount);
    }
    return vertRec;
}
