// name: hkpConvexVerticesConnectivityUtil_CreateFromArrays  // src: GUESS (confidence: low) (allocates an object on the thread's heap and fills it from the two arguments)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1410efef0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410efef0_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410efef0_unk10_el) == 0x10, "Struct_1410efef0_unk10_el layout");
}

namespace {
// Struct_1410efef0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410efef0_a2 {
    unsigned char _pad_0[0x10];
    void* vertexIndices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* faceVertexCounts;                        // 20  src: GUESS (medium)
    int faceCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410efef0_a2) == 0x30, "Struct_1410efef0_a2 layout");
}

namespace {
// Struct_1410efef0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410efef0_v9 {
    void* vertices;                        // 00  src: GUESS (medium)
    unsigned int vertexCount;                 // 08  src: GUESS (medium)
    unsigned int vertexCapacityAndFlags;                 // 0C  src: GUESS (medium)
    Struct_1410efef0_unk10_el* triangles;   // 10  src: GUESS (medium)
    int index;                          // 18  src: GUESS (low)
    unsigned int triangleCapacityAndFlags;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410efef0_v9) == 0x20, "Struct_1410efef0_v9 layout");
}

struct ArrData;

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void hkpConvexVerticesShape_getOriginalVertices(void* a, void* b);  // 140c3abd0
extern "C" void hkVector4_setTransformedPos_a71c0(void* a, void* b, void* c);  // 140aa71c0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

struct Opaque_1410efef0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410efef0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_1410efef0(Opaque_1410efef0_a1* object /* src: GUESS (low) */, Struct_1410efef0_a2* connectivity /* src: GUESS (medium) */, Opaque_1410efef0_a3* mat /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    Struct_1410efef0_v9* vertices = (Struct_1410efef0_v9*)heap->blockAlloc(0x20);
    int sum = 0;
    if (vertices) {
        vertices->vertices = 0;
        vertices->vertexCount = 0;
        vertices->vertexCapacityAndFlags = 0x80000000u;
        vertices->triangles = 0;
        vertices->index = 0;
        vertices->triangleCapacityAndFlags = 0x80000000u;
    } else {
        vertices = 0;
    }
    hkpConvexVerticesShape_getOriginalVertices(object, vertices);
    for (int i = 0; i < (int)vertices->vertexCount; ++i)
        hkVector4_setTransformedPos_a71c0((char*)&((Struct_hkpCdBody_motion_el*)vertices->vertices)[(long long)i], mat,
                                          (char*)&((Struct_hkpCdBody_motion_el*)vertices->vertices)[(long long)i]);
    long long index = 0;
    long long unk28 = connectivity->faceCount;
    if (unk28 > 0) {
        do {
            int faceVertexCount = *(unsigned char*)(index + (char*)connectivity->faceVertexCounts);
            long long remaining = faceVertexCount - 2;
            if (remaining > 0) {
                unsigned int triangle[4];
                triangle[0] = ((unsigned short*)connectivity->vertexIndices)[sum];
                long long position = 2LL * sum + 4;
                triangle[3] = 0xFFFFFFFFu;
                do {
                    char* unk10 = (char*)connectivity->vertexIndices;
                    triangle[1] = *(unsigned short*)(unk10 + position - 2);
                    triangle[2] = *(unsigned short*)(unk10 + position);
                    if (vertices->index == (int)(vertices->triangleCapacityAndFlags & 0x3FFFFFFFu))
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&vertices->triangles, 0x10);
                    position += 2;
                    __m128i val = _mm_loadu_si128((__m128i*)triangle);
                    int idx = vertices->index;
                    _mm_storeu_si128((__m128i*)(vertices->triangles)[idx].unk00, val);
                    (vertices->index)++;
                    --remaining;
                } while (remaining);
            }
            sum += faceVertexCount;
            ++index;
        } while (index < unk28);
    }
    return vertices;
}
