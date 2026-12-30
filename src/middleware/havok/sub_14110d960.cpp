// name: hkGeometryUtils::removeDuplicateTriangles  // src: LE_MAP (?removeDuplicateTriangles@hkGeometryUtils@@SAXAAUhkGeometry@@AAV?$hkArray@HUhkContainerHeapAllocator@@@@_N@Z, matched by unique string " duplicate triangles out of a total of ")
// sub_14110d960: hkGeometryUtils::removeDuplicateTrianglesFast
#include "types/hkError.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_14110d960_a0_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14110d960_a0_el {
    unsigned char node[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14110d960_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110d960_data_el_2 {
    unsigned char node[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14110d960_data_el_2) == 0x18, "Struct_14110d960_data_el_2 layout");
}

namespace {
// Struct_14110d960_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110d960_unk10_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14110d960_unk10_el) == 0x10, "Struct_14110d960_unk10_el layout");
}

namespace {
// Struct_14110d960_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110d960_data_el {
    unsigned char node[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14110d960_data_el) == 0x18, "Struct_14110d960_data_el layout");
}

namespace {
// Struct_14110d960_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110d960_DAT_1420bce08 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110d960_DAT_1420bce08) == 0x28, "Struct_14110d960_DAT_1420bce08 layout");
}

namespace {
// Struct_14110d960_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110d960_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110d960_DAT_1420bce00) == 0x28, "Struct_14110d960_DAT_1420bce00 layout");
}

namespace {
// Struct_14110d960_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110d960_a1 {
    unsigned char _pad_0[0x8];
    unsigned int vertexCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* triangles;                        // 10  src: GUESS (medium)
    unsigned int triangleCount;                 // 18  src: GUESS (medium)
    int capFlags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14110d960_a1) == 0x20, "Struct_14110d960_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct Tri16 {
    __m128i v;
};
}

extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" void* DAT_14325a898;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* reqNumBytesInOut);  // 140aa3c50
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" char* sub_1411104c0(char* a, char* b);
extern "C" void sub_1411104e0(void* dest, void* source);
extern "C" void hkGeometryUtils_Node_Triangle_ctor(void* self, unsigned int a2, unsigned int a3, unsigned int a4);  // 141110840
extern "C" char hkGeometryUtils_Node_Edge_hasTriangleSameWinding(void* self, int* triangle, int* triangleIndex);  // 141110d10
extern "C" char hkGeometryUtils_Node_Edge_hasTriangleIgnoreWinding(char* self, int* triangle, int* triangleIndex);  // 141110da0
extern "C" long long hkGeometryUtils_Node_addEdge(char* node, int edgeKey, void* triangle, int triangleIndex, bool isPrimary);  // 141110e40
extern "C" char* hkGeometryUtils_Node_findEdge(void* self, unsigned int key);  // 141111020
extern "C" void hkGeometryUtils_Node_dtor(char* table);  // 141111410

namespace {
__forceinline void* call_aaf000(void* self, const char* str) {
    return ((void*(__fastcall*)(void*, const char*))hkOstream_write_char_const)(self, str);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14110d960(Struct_14110d960_a1* meshIn /* src: GUESS (low) */, ArrData* dupOut /* src: GUESS (low) */, bool ignoreWinding /* src: GUESS (low) */) {
    unsigned int triCursor = 0;

    ArrData newTris;
    newTris.data = nullptr;
    newTris.size = 0;
    newTris.capacityAndFlags = 0x80000000;

    ArrData vertEdges;
    vertEdges.data = nullptr;
    vertEdges.size = 0;
    vertEdges.capacityAndFlags = 0x80000000;

    void* triangle[3];
    char buf[512];
    int triIndex /* name src: FO4_PDB */;
    int dupTotal;
    unsigned int triStep;
    int triVerts[3];

    while (triCursor < meshIn->vertexCount) {
        sub_1411104c0((char*)triangle, (char*)(uintptr_t)triCursor);
        int sz = vertEdges.size;
        if (sz == (vertEdges.capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerTempAllocator_s_alloc, &vertEdges, 0x18);
            sz = vertEdges.size;
        }
        char* dst = (char*)((Struct_14110d960_data_el_2*)vertEdges.data)[sz].node;
        if (dst) {
            sub_1411104e0(dst, triangle);
            sz = vertEdges.size;
        }
        vertEdges.size = sz + 1;
        hkGeometryUtils_Node_dtor((char*)triangle);
        ++triCursor;
    }

    unsigned int idx = 0;
    triStep = 0;
    dupTotal = 0;

    if (ignoreWinding) {
        if (meshIn->triangleCount > 0) {
            do {
                int* tri = (int*)((Struct_14110d960_unk10_el*)meshIn->triangles)[(int)idx].vertexIndices;
                intptr_t byteOff = 0x10LL * (int)idx;
                hkGeometryUtils_Node_Triangle_ctor(triangle, tri[0], tri[1], tri[2]);
                intptr_t idxA = tri[0];
                char* base = (char*)vertEdges.data;
                intptr_t idxB = tri[1];
                char* e0 = hkGeometryUtils_Node_findEdge((char*)&((Struct_14110d960_a0_el*)base)[idxA], tri[1]);
                intptr_t idxC = tri[2];
                unsigned int idxCu = idxC;
                char* e1 = hkGeometryUtils_Node_findEdge((char*)&((Struct_14110d960_a0_el*)base)[idxB], idxCu);
                char* e2 = hkGeometryUtils_Node_findEdge((char*)&((Struct_14110d960_a0_el*)base)[idxC], idxA);
                if ((e0 && hkGeometryUtils_Node_Edge_hasTriangleIgnoreWinding(e0, (int*)triangle, &triIndex)) ||
                    (e1 && hkGeometryUtils_Node_Edge_hasTriangleIgnoreWinding(e1, (int*)triangle, &triIndex)) ||
                    (e2 && hkGeometryUtils_Node_Edge_hasTriangleIgnoreWinding(e2, (int*)triangle, &triIndex))) {
                    if (dupOut->size == (dupOut->capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, dupOut, 4);
                    }
                    ((int*)dupOut->data)[dupOut->size++] = triIndex;
                    ++dupTotal;
                } else {
                    triVerts[2] = idxC;
                    int newIdx = newTris.size;
                    triVerts[0] = idxA;
                    triVerts[1] = idxB;
                    hkGeometryUtils_Node_Triangle_ctor(triangle, idxA, idxB, idxCu);
                    intptr_t k = 0;
                    int nextK = 1;
                    do {
                        intptr_t a = triVerts[k];
                        intptr_t b = triVerts[nextK % 3];
                        hkGeometryUtils_Node_addEdge((char*)((Struct_14110d960_data_el*)vertEdges.data)[a].node, b, triangle, newIdx, false);
                        hkGeometryUtils_Node_addEdge((char*)((Struct_14110d960_data_el*)vertEdges.data)[b].node, a, triangle, newIdx, true);
                        ++nextK;
                        ++k;
                    } while (k < 3);

                    if (dupOut->size == (dupOut->capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, dupOut, 4);
                    }
                    ((int*)dupOut->data)[dupOut->size++] = newIdx;

                    Tri16* srcTri = (Tri16*)((char*)meshIn->triangles + byteOff);
                    int curSz = newTris.size;
                    if (curSz == (newTris.capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &newTris, 0x10);
                        curSz = newTris.size;
                    }
                    ((Tri16*)newTris.data)[curSz] = *srcTri;
                    newTris.size = curSz + 1;
                }
                idx = triStep + 1;
                triStep = idx;
            } while (idx < meshIn->triangleCount);
        }
    } else {
        if (meshIn->triangleCount > 0) {
            do {
                int* tri = (int*)((Struct_14110d960_unk10_el*)meshIn->triangles)[(int)idx].vertexIndices;
                intptr_t byteOff = 0x10LL * (int)idx;
                hkGeometryUtils_Node_Triangle_ctor(triangle, tri[0], tri[1], tri[2]);
                intptr_t idxA = tri[0];
                char* base = (char*)vertEdges.data;
                intptr_t idxB = tri[1];
                char* e0 = hkGeometryUtils_Node_findEdge((char*)&((Struct_14110d960_a0_el*)base)[idxA], tri[1]);
                intptr_t idxC = tri[2];
                unsigned int idxCu = idxC;
                char* e1 = hkGeometryUtils_Node_findEdge((char*)&((Struct_14110d960_a0_el*)base)[idxB], idxCu);
                char* e2 = hkGeometryUtils_Node_findEdge((char*)&((Struct_14110d960_a0_el*)base)[idxC], idxA);
                if ((e0 && hkGeometryUtils_Node_Edge_hasTriangleSameWinding(e0, (int*)triangle, &triIndex)) ||
                    (e1 && hkGeometryUtils_Node_Edge_hasTriangleSameWinding(e1, (int*)triangle, &triIndex)) ||
                    (e2 && hkGeometryUtils_Node_Edge_hasTriangleSameWinding(e2, (int*)triangle, &triIndex))) {
                    if (dupOut->size == (dupOut->capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, dupOut, 4);
                    }
                    ((int*)dupOut->data)[dupOut->size++] = triIndex;
                    ++dupTotal;
                } else {
                    triVerts[2] = idxC;
                    int newIdx = newTris.size;
                    triVerts[0] = idxA;
                    triVerts[1] = idxB;
                    hkGeometryUtils_Node_Triangle_ctor(triangle, idxA, idxB, idxCu);
                    intptr_t k = 0;
                    int nextK = 1;
                    do {
                        intptr_t a = triVerts[k];
                        intptr_t b = triVerts[nextK % 3];
                        hkGeometryUtils_Node_addEdge((char*)((Struct_14110d960_data_el*)vertEdges.data)[a].node, b, triangle, newIdx, false);
                        hkGeometryUtils_Node_addEdge((char*)((Struct_14110d960_data_el*)vertEdges.data)[b].node, a, triangle, newIdx, true);
                        ++nextK;
                        ++k;
                    } while (k < 3);

                    if (dupOut->size == (dupOut->capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, dupOut, 4);
                    }
                    ((int*)dupOut->data)[dupOut->size++] = newIdx;

                    Tri16* srcTri = (Tri16*)((char*)meshIn->triangles + byteOff);
                    int curSz = newTris.size;
                    if (curSz == (newTris.capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &newTris, 0x10);
                        curSz = newTris.size;
                    }
                    ((Tri16*)newTris.data)[curSz] = *srcTri;
                    newTris.size = curSz + 1;
                }
                idx = triStep + 1;
                triStep = idx;
            } while (idx < meshIn->triangleCount);
        }
    }

    int removedCount = dupTotal;
    if (removedCount > 0) {
        hkErrStream_ctor(triangle, buf, 0x200);
        unsigned int totalTris = meshIn->triangleCount;
        void* s1 = call_aaf000(triangle, "Removed ");
        Struct_140aaf000* s2 = hkOstream_write_int((char*)s1, removedCount);
        void* s3 = call_aaf000(s2, " duplicate triangles out of a total of ");
        Struct_140aaf000* s4 = hkOstream_write_int((char*)s3, totalTris);
        call_aaf000(s4, " triangles.");
        void* errObj = hkSingleton_hkError_s_instance;
        ((void (*)(hkError*, int, unsigned int, char*, const char*, int))(*(const hkError_vtbl**)errObj)->message)((hkError*)errObj, 0, 0xFFFFFFFFu, buf, "Misc\\hkGeometryUtils.cpp", 0x25C);
        hkOstream_dtor_aeed0(triangle);
    }

    int oldCapFlags = meshIn->capFlags;
    if ((oldCapFlags & 0x3FFFFFFF) < newTris.size) {
        if (oldCapFlags >= 0) {
            (*(void(__fastcall**)(void**, void*, int))((Struct_14110d960_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                (void**)(&hkContainerHeapAllocator_s_alloc),
                meshIn->triangles,
                (oldCapFlags & 0x3FFFFFFF) << 4);
        }
        dupTotal = newTris.size << 4;
        meshIn->triangles = (*(void*(__fastcall**)(void**, int*))((Struct_14110d960_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk18)(
            (void**)(&hkContainerHeapAllocator_s_alloc),
            &dupTotal);
        meshIn->capFlags = dupTotal / 16;
    }

    intptr_t copyCount = newTris.size;
    Tri16* dstPtr = (Tri16*)meshIn->triangles;
    meshIn->triangleCount = (int)copyCount;
    if ((int)copyCount > 0) {
        Tri16* srcPtr = (Tri16*)newTris.data;
        do {
            *dstPtr++ = *srcPtr++;
            --copyCount;
        } while (copyCount);
    }

    int dtorIdx = vertEdges.size - 1;
    if (dtorIdx >= 0) {
        char* p = (char*)((Struct_14110d960_data_el_2*)vertEdges.data)[dtorIdx].node;
        do {
            hkGeometryUtils_Node_dtor(p);
            p -= 0x18;
            --dtorIdx;
        } while (dtorIdx >= 0);
    }

    int veCap = vertEdges.capacityAndFlags;
    vertEdges.size = 0;
    if (veCap >= 0) {
        (*(void(__fastcall**)(void**, void*, int))((Struct_14110d960_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
            (void**)(&hkContainerTempAllocator_s_alloc),
            vertEdges.data,
            (veCap & 0x3FFFFFFF) * 0x18);
    }
    vertEdges.data = nullptr;
    vertEdges.capacityAndFlags = 0x80000000;

    int ntCap = newTris.capacityAndFlags;
    newTris.size = 0;
    if (ntCap >= 0) {
        (*(void(__fastcall**)(void**, void*, int))((Struct_14110d960_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void**)(&hkContainerHeapAllocator_s_alloc),
            newTris.data,
            (ntCap & 0x3FFFFFFF) << 4);
    }
}
