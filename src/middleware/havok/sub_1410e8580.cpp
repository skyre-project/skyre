// name: hkpCompressedMeshShapeBuilder::splitGeometry  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared void hkpCompressedMeshShapeBuilder::splitGeometry(hkGeometry const &,hkGeometry &,hkGeometry &,int,float,hkpCompressedMeshShapeBuilder::MappingTree *))
// sub_1410e8580: splits mesh triangles across two outputs (and optional 0x20-byte child nodes) using sub_1410ea4c0/sub_1410eabf0/sub_1410eae30
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410e8580_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e8580_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_1410e8580_data_el) == 0x14, "Struct_1410e8580_data_el layout");
}

namespace {
// Struct_1410e8580_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e8580_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e8580_DAT_1420bce08) == 0x28, "Struct_1410e8580_DAT_1420bce08 layout");
}

struct ArrData {
    Struct_1410e8580_data_el* data;
    int size;
    int capAndFlags;
};

extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" int hkpCompressedMeshShapeBuilder_getSideOfTriangle(void* self, __m128* v0, __m128* v1, __m128* v2, float tol, int axis);  // 1410ea4c0
extern "C" long long hkpCompressedMeshShapeBuilder_addLeftOverTriangle(void* self, void* vertexA, __int64 vertexB, __int64 vertexC, int material, char* map);  // 1410eabf0
extern "C" __m128* hkpCompressedMeshShapeBuilder_addTriangleWithMap(int indexA, int indexB, int indexC, int triangleMaterial, __m128* vertexA, __m128* vertexB, __m128* vertexC, ArrData* a8, int** vertexMap);  // 1410eae30

namespace {

struct TriElem {
    int v[5];
};

struct SplitNode {
    ArrData arr;
    SplitNode* child0;
    SplitNode* child1;
};

struct MeshInput {
    __m128* verts;
    int numVerts;
    int pad0C;
    int* tris;
    int numTris;
    int pad1C;
};

}  // namespace

struct Opaque_1410e8580_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410e8580(
    Opaque_1410e8580_a1* builder /* src: GUESS (low) */,
    MeshInput* meshIn /* src: GUESS (low) */,
    ArrData* posArr /* src: GUESS (low) */,
    ArrData* negArr /* src: GUESS (low) */,
    int axis /* src: GUESS (medium) */,
    float place /* src: GUESS (medium) */,
    SplitNode* splitNode /* src: GUESS (low) */) {
    int numVerts = meshIn->numVerts;

    ArrData map0;
    map0.data = nullptr;
    map0.size = 0;
    map0.capAndFlags = 0x80000000u;

    ArrData map1;
    map1.data = nullptr;
    map1.size = 0;
    map1.capAndFlags = 0x80000000u;

    if (numVerts > 0) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &map0, numVerts < 0 ? 0 : numVerts, 4);
    }
    map0.size = numVerts;

    int cap1 = map1.capAndFlags & 0x3FFFFFFF;
    if (cap1 < numVerts) {
        int grow = cap1 * 2;
        int req = (numVerts < grow) ? grow : numVerts;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &map1, req, 4);
    }
    map1.size = numVerts;

    int* remapA = (int*)map0.data;
    int* remapB = (int*)map1.data;
    for (int i = 0; i < numVerts; ++i) {
        remapA[i] = -1;
        remapB[i] = -1;
    }

    SplitNode* node0 = nullptr;
    SplitNode* node1 = nullptr;
    if (splitNode) {
        hkMemoryRouter* tls0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc0 = tls0->heap;
        node0 = (SplitNode*)alloc0->blockAlloc(0x20);
        if (node0) {
            node0->arr.data = nullptr;
            node0->arr.size = 0;
            node0->arr.capAndFlags = 0x80000000u;
            node0->child0 = nullptr;
            node0->child1 = nullptr;
        } else {
            node0 = nullptr;
        }

        hkMemoryRouter* tls1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc1 = tls1->heap;
        node1 = (SplitNode*)alloc1->blockAlloc(0x20);
        if (node1) {
            node1->arr.data = nullptr;
            node1->arr.size = 0;
            node1->arr.capAndFlags = 0x80000000u;
            node1->child0 = nullptr;
            node1->child1 = nullptr;
        } else {
            node1 = nullptr;
        }

        splitNode->child0 = node0;
        splitNode->child1 = node1;
    }

    int triIdx = 0;
    if (meshIn->numTris > 0) {
        intptr_t triByteOff = 0;
        intptr_t elemByteOff = 0;
        do {
            int* triPtr = (int*)((char*)meshIn->tris + triByteOff);
            int i0 = triPtr[0];
            int i1 = triPtr[1];
            int i2 = triPtr[2];
            int i3 = triPtr[3];

            __m128* verts = meshIn->verts;
            __m128* vertexA = verts + i0;
            __m128* vertexB = verts + i1;
            __m128* vertexC = verts + i2;

            int side = hkpCompressedMeshShapeBuilder_getSideOfTriangle(builder, vertexA, vertexB, vertexC, place, axis);
            if (side == -1) {
                char* extra = nullptr;
                if (splitNode) {
                    extra = (char*)(splitNode->arr.data)[(intptr_t)triIdx].unk00;
                }
                hkpCompressedMeshShapeBuilder_addLeftOverTriangle(builder, vertexA, (__int64)vertexB, (__int64)vertexC, i3, extra);
            } else if (side == 1) {
                hkpCompressedMeshShapeBuilder_addTriangleWithMap(i0, i1, i2, i3, vertexA, vertexB, vertexC, posArr, (int**)&map0);
                if (node0) {
                    char* srcBase = (char*)splitNode->arr.data;
                    if (node0->arr.size == (node0->arr.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &node0->arr, 0x14);
                    }
                    TriElem* dst = (TriElem*)(node0->arr.data)[(intptr_t)node0->arr.size].unk00;
                    if (dst) {
                        const TriElem* src = (const TriElem*)(srcBase + elemByteOff);
                        _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)src));
                        dst->v[4] = src->v[4];
                    }
                    ++node0->arr.size;
                }
            } else if (side == 0) {
                hkpCompressedMeshShapeBuilder_addTriangleWithMap(i0, i1, i2, i3, vertexA, vertexB, vertexC, negArr, (int**)&map1);
                if (node1) {
                    char* srcBase = (char*)splitNode->arr.data;
                    if (node1->arr.size == (node1->arr.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &node1->arr, 0x14);
                    }
                    TriElem* dst = (TriElem*)(node1->arr.data)[(intptr_t)node1->arr.size].unk00;
                    if (dst) {
                        const TriElem* src = (const TriElem*)(srcBase + elemByteOff);
                        _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)src));
                        dst->v[4] = src->v[4];
                    }
                    ++node1->arr.size;
                }
            }

            elemByteOff += 0x14;
            ++triIdx;
            triByteOff += 0x10;
        } while (triIdx < meshIn->numTris);
    }

    if (splitNode) {
        splitNode->arr.size = 0;
    }

    map1.size = 0;
    if (map1.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410e8580_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc,
            map1.data,
            (map1.capAndFlags & 0x3FFFFFFF) << 2);
    }
    map1.data = nullptr;
    map1.capAndFlags = 0x80000000u;

    map0.size = 0;
    if (map0.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410e8580_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc,
            map0.data,
            (map0.capAndFlags & 0x3FFFFFFF) << 2);
    }
}
