// name: hkpCompressedMeshShapeBuilder::filterGeometry  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.308, 2 matched callees agree; declared void hkpCompressedMeshShapeBuilder::filterGeometry(hkpCompressedMeshShapeBuilder::MappingTree *))
// sub_1410ea6e0: filters/subdivides mesh triangles by degeneracy, vertex locks, and max extent, then compacts and remaps vertices.
#include "types/hkpCompressedMeshShapeBuilder.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ea6e0_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ea6e0_a2_el {
    unsigned char unk00[0x14];  // 00
};
}

namespace {
// Struct_1410ea6e0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410ea6e0_data {
    unsigned char _pad_0[0xC];
    int material;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1410ea6e0_srcBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ea6e0_srcBase {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_1410ea6e0_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ea6e0_unk38_el {
    unsigned char _pad_0[0x10];
    int vertexIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x3C];
};
static_assert(sizeof(Struct_1410ea6e0_unk38_el) == 0x50, "Struct_1410ea6e0_unk38_el layout");
}

namespace {
// Struct_1410ea6e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ea6e0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_1410ea6e0_data_el) == 0x14, "Struct_1410ea6e0_data_el layout");
}

namespace {
// Struct_1410ea6e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ea6e0_a1 {
    unsigned char _pad_0[0xE8];
    unsigned char triangles[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ea6e0_a1) == 0xF0, "Struct_1410ea6e0_a1 layout");
}

namespace {
// Struct_1410ea6e0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ea6e0_dst {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_1410ea6e0_dst) == 0x14, "Struct_1410ea6e0_dst layout");
}

namespace {
// Struct_1410ea6e0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ea6e0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ea6e0_DAT_1420bce08) == 0x28, "Struct_1410ea6e0_DAT_1420bce08 layout");
}

namespace {
// Struct_1410ea6e0_triBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ea6e0_triBase {
    int indexA;                          // 00  src: GUESS (medium)
    int indexB;                          // 04  src: GUESS (medium)
    int indexC;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410ea6e0_triBase) == 0x10, "Struct_1410ea6e0_triBase layout");
}

namespace {
struct ArrData {
    Struct_1410ea6e0_data_el* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void*** DAT_1420bce08;
// FIX: the allocator free slot is [vtable+0x20] with the vtable = the first qword of
// DAT_1420bce08 (retail mov rax,[0x1420bce08]; call [rax+0x20]). This file read *(*DAT + 4), one dereference too deep.
extern "C" float DAT_141a9714c;
extern "C" float DAT_1420c2d38;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1419bb0f0;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920
extern "C" long long hkpCompressedMeshShapeBuilder_addLeftOverTriangle(hkpCompressedMeshShapeBuilder* self, void* vertexA, __int64 vertexB, __int64 vertexC, int material, char* map);  // 1410eabf0
extern "C" void sub_1410ec100(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410ea6e0(hkpCompressedMeshShapeBuilder* builder /* src: GUESS (low) */, char** extraSrc /* src: GUESS (low) */) {
    ArrData remap;
    remap.data = nullptr;
    remap.size = 0;
    remap.capAndFlags = 0x80000000;

    if (builder->unk0D != 0) {
        int numVerts = builder->unkE0;
        if (numVerts > 0) {
            int req = numVerts < 0 ? 0 : numVerts;
            hkArrayUtil_reserve((void***)(&hkContainerHeapAllocator_s_alloc), &remap, req, 4);
        }
        remap.size = numVerts;
        for (int i = 0; i < remap.size; ++i) {
            *((int*)remap.data + i) = 0;
        }
        for (int i = builder->unk100; i < builder->unk40; ++i) {
            int idx = ((Struct_1410ea6e0_unk38_el*)builder->unk38)[(int64_t)i].vertexIndex;
            *((int*)remap.data + idx) = -1;
        }
    }

    ArrData* tris = (ArrData*)((Struct_1410ea6e0_a1*)builder)->triangles;
    ArrData extraOut;
    extraOut.data = nullptr;
    __m128* triWrite = (__m128*)tris->data;
    extraOut.size = 0;
    extraOut.capAndFlags = 0x80000000;

    int triIdx = 0;
    if (builder->geometryTriangleCount > 0) {
        int64_t triByteOff = 0;
        int64_t extraByteOff = 0;
        float maxScale = DAT_141a9714c;
        do {
            char* verts = (char*)builder->geometryVertices;
            Struct_1410ea6e0_triBase* triBase = (Struct_1410ea6e0_triBase*)((char*)tris->data + triByteOff);
            int64_t i0 = triBase->indexA;
            int64_t i1 = triBase->indexB;
            int64_t i2 = triBase->indexC;

            __m128* vertA = &((__m128*)verts)[i0];
            __m128* vertexB = &((__m128*)verts)[i1];
            __m128* vertexC = &((__m128*)verts)[i2];

            char degenResult;
            if (*hkpTriangleUtil_isDegenerate(&degenResult, vertA, vertexB, vertexC, hkDefaultTriangleDegeneracyTolerance) != 0) {
                ++builder->unk8C;
            } else {
                char* extraElem = extraSrc ? ((char*)&((Struct_1410ea6e0_a2_el*)(*extraSrc))[(int64_t)triIdx]) : nullptr;
                int* rdata = (int*)remap.data;
                if (builder->unk0D != 0 && (rdata[i0] == -1 || rdata[i1] == -1 || rdata[i2] == -1)) {
                    int triData = ((Struct_1410ea6e0_data*)((char*)tris->data + triByteOff))->material;
                    hkpCompressedMeshShapeBuilder_addLeftOverTriangle(builder, vertA, (__int64)vertexB, (__int64)vertexC, triData, extraElem);
                } else {
                    __m128 mn = _mm_min_ps(_mm_min_ps(_mm_min_ps(kVec4_3p40282e38, *vertA), *vertexB), *vertexC);
                    __m128 mx = _mm_max_ps(_mm_max_ps(_mm_max_ps(kVec4_Neg3p40282e38, *vertA), *vertexB), *vertexC);
                    __m128 diff = _mm_sub_ps(mx, mn);
                    __m128 masked = _mm_and_ps(_mm_and_ps(diff, kMask_AllA_copy2), kMask_FFF0_copy2);
                    __m128 m1 = _mm_max_ps(_mm_shuffle_ps(masked, masked, 0x4E), masked);
                    __m128 m2 = _mm_max_ps(m1, _mm_shuffle_ps(m1, m1, 0xB1));
                    int mask = _mm_movemask_ps(_mm_cmple_ps(m2, masked));
                    int axis = (0xAA50 >> (mask * 2)) & 3;
                    float threshold = builder->quantizationError * maxScale;

                    alignas(16) float diffArr[4];
                    _mm_store_ps(diffArr, diff);

                    if (threshold < diffArr[axis]) {
                        int triData = ((Struct_1410ea6e0_data*)((char*)tris->data + triByteOff))->material;
                        hkpCompressedMeshShapeBuilder_addLeftOverTriangle(builder, vertA, (__int64)vertexB, (__int64)vertexC, triData, extraElem);
                    } else {
                        _mm_storeu_ps((float*)triWrite, _mm_loadu_ps((const float*)((char*)tris->data + triByteOff)));
                        ++triWrite;
                        if (extraSrc) {
                            char* srcBase = *extraSrc;
                            if (extraOut.size == (extraOut.capAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &extraOut, 0x14);
                            }
                            Struct_1410ea6e0_dst* dst = (Struct_1410ea6e0_dst*)(extraOut.data)[(int64_t)extraOut.size].unk00;
                            if (dst) {
                                _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)(srcBase + extraByteOff)));
                                dst->unk10 = ((Struct_1410ea6e0_srcBase*)((char*)srcBase + extraByteOff))->unk10;
                            }
                            ++extraOut.size;
                        }
                    }
                }
            }
            triByteOff += 0x10;
            extraByteOff += 0x14;
            ++triIdx;
        } while (triIdx < builder->geometryTriangleCount);
    }

    int newTriCount = ((__int64)triWrite - (__int64)tris->data) >> 4;
    int triCap = tris->capAndFlags & 0x3FFFFFFF;
    if (triCap < newTriCount) {
        int grow = triCap * 2;
        int req = newTriCount < grow ? grow : newTriCount;
        hkArrayUtil_reserve((void***)(&hkContainerHeapAllocator_s_alloc), tris, req, 0x10);
    }
    tris->size = newTriCount;

    if (extraSrc) {
        sub_1410ec100((char*)extraSrc, (char*)&extraOut);
    }

    if (builder->unk0D != 0) {
        ArrData* vertsArr = (ArrData*)&builder->geometryVertices;
        __m128* vertWrite = (__m128*)vertsArr->data;
        int outVertIdx = 0;
        int inVertIdx = 0;
        if (vertsArr->size > 0) {
            int64_t remapOff = 0;
            int64_t vertOff = 0;
            do {
                if (*(int*)((char*)remap.data + remapOff) != -1) {
                    __m128* dst = vertWrite++;
                    *dst = *(__m128*)((char*)vertsArr->data + vertOff);
                    *(int*)((char*)remap.data + remapOff) = outVertIdx++;
                }
                ++inVertIdx;
                vertOff += 0x10;
                remapOff += 4;
            } while (inVertIdx < vertsArr->size);
        }

        int newVertCount = ((__int64)vertWrite - (__int64)vertsArr->data) >> 4;
        int vertCap = vertsArr->capAndFlags & 0x3FFFFFFF;
        if (vertCap < newVertCount) {
            int grow = vertCap * 2;
            int req = newVertCount < grow ? grow : newVertCount;
            hkArrayUtil_reserve((void***)(&hkContainerHeapAllocator_s_alloc), vertsArr, req, 0x10);
        }
        vertsArr->size = newVertCount;

        int t = 0;
        if (tris->size > 0) {
            int64_t off = 0;
            do {
                char* td = (char*)tris->data;
                off += 0x10;
                ++t;
                *(int*)(td + off - 0x10) = *((int*)remap.data + *(int*)(td + off - 0x10));
                *(int*)(td + off - 0x0C) = *((int*)remap.data + *(int*)(td + off - 0x0C));
                *(int*)(td + off - 0x08) = *((int*)remap.data + *(int*)(td + off - 0x08));
            } while (t < tris->size);
        }
    }

    int extraCap = extraOut.capAndFlags;
    extraOut.size = 0;
    if (extraCap >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410ea6e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void***)(&hkContainerHeapAllocator_s_alloc), extraOut.data, (extraCap & 0x3FFFFFFF) * 0x14);
    }
    extraOut.data = nullptr;
    remap.size = 0;
    extraOut.capAndFlags = 0x80000000;

    int remapCap = remap.capAndFlags;
    if (remapCap >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410ea6e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void***)(&hkContainerHeapAllocator_s_alloc), remap.data, (remapCap & 0x3FFFFFFF) * 4);
    }
}
