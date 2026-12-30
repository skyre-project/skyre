// name: hkpCompressedMeshShapeBuilder::addChunk  // src: HAVOK_SDK (between matched neighbours of the same object 0.641, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCompressedMeshShapeBuilder::addChunk(hkGeometry const &,hkArray<hkpCompressedMeshShape::Chunk,hkContainerHeapAllocator> &,hkpCompressedMeshShapeBuilder::MappingTree *))
// sub_1410e98a0: recursive mesh partition / cluster builder
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410e98a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e98a0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_1410e98a0_data_el) == 0x60, "Struct_1410e98a0_data_el layout");
}

namespace {
// Struct_1410e98a0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e98a0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e98a0_DAT_1420bce08) == 0x28, "Struct_1410e98a0_DAT_1420bce08 layout");
}

namespace {
// Struct_1410e98a0_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e98a0_cfg {
    unsigned char _pad_0[0x45];
    unsigned char materialType;  // 45  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e98a0_cfg) == 0x46, "Struct_1410e98a0_cfg layout");
}

namespace {
// Struct_1410e98a0_rdx_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e98a0_rdx_cfg {
    unsigned char _pad_0[0x30];
    int windingShift;                          // 30  src: GUESS (low)
    int chunkShift;                          // 34  src: GUESS (medium)
    unsigned int indexMask;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x9];
    unsigned char materialType;  // 45  src: GUESS (low)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_1410e98a0_rdx_cfg) == 0x48, "Struct_1410e98a0_rdx_cfg layout");
}

namespace {
struct ArrData {
    Struct_1410e98a0_data_el* data;
    int size;
    unsigned int capAndFlags;
};

struct MeshInput {
    ArrData a;
    ArrData b;
};

struct SplitNode {
    char* data;
    int size;
    int cap;
    SplitNode* left;
    SplitNode* right;
};

struct TargetObj {
    __m128 v0;
    ArrData a0;
    ArrData a1;
    ArrData a2;
    ArrData a3;
    int f58;
    unsigned int f5c;
};

extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1419bb0f0;
extern "C" __m128 DAT_1419ba490;
extern "C" float DAT_141a9714c;
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void ComputeAABBFromPoints(void* pts, int count, __m128* outAabb);  // 140aa7bb0
extern "C" unsigned char hkpCompressedMeshShapeBuilder_hasSeveralMaterials(MeshInput* geometry);  // 1410eadf0
extern "C" void hkpCompressedMeshShapeBuilder_addChunk_e9d40(char* self, MeshInput* geometry, __m128* offset, TargetObj* chunk, SplitNode* mapping);  // 1410e9d40
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" TargetObj* hkpCompressedMeshShape_Chunk_ctor(TargetObj* copyDst, const TargetObj* copySrc);  // 1410eb220
extern "C" long long hkpCompressedMeshShape_Chunk_dtor(char* self);  // 1410d0940
extern "C" void hkpCompressedMeshShapeBuilder_splitGeometry_e8580(char* a1, MeshInput* a2, ArrData* a3, ArrData* a4, int axis, float place, SplitNode* a7);  // 1410e8580
extern "C" long long hkpCompressedMeshShapeBuilder_appendGeometry(void* self, char* dest, char* geom);  // 1410e9650
extern "C" __int64 hkArray_append_ebe70(ArrData* self, void*** allocator, char* source, int count);  // 1410ebe70
extern "C" void UhkContainerHeapAllocator_FreeBuffer(void* self);  // 1410eb920

}  // namespace
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410e98a0(hkpCompressedMeshShapeBuilder* builder /* src: GUESS (low) */, MeshInput* geometry /* src: GUESS (medium) */, ArrData* chunkList /* src: GUESS (low) */, SplitNode* mapping /* src: GUESS (medium) */) {
    __m128 bounds[2];
    ComputeAABBFromPoints(geometry->a.data, geometry->a.size, bounds);

    __m128 bmax = bounds[1];
    __m128 diff = _mm_sub_ps(bmax, bounds[0]);
    __m128 extentMask = _mm_and_ps(_mm_and_ps(diff, kMask_AllA_copy2), kMask_FFF0_copy2);
    __m128 extentMax = _mm_max_ps(_mm_shuffle_ps(extentMask, extentMask, 0x4E), extentMask);
    __m128 v10_vec = _mm_max_ps(extentMax, _mm_shuffle_ps(extentMax, extentMax, 0xB1));
    int mask = _mm_movemask_ps(_mm_cmple_ps(v10_vec, extentMask));
    int axis = (0xAA50 >> (mask * 2)) & 3;

    alignas(16) float tempFloats[4];
    _mm_store_ps(tempFloats, diff);

    if (geometry->a.size <= 0xFF && (builder->quantizationError * DAT_141a9714c) >= tempFloats[axis]) {
        Struct_1410e98a0_cfg* cfg = (Struct_1410e98a0_cfg*)builder->meshShape;
        if (cfg->materialType != 1 || !hkpCompressedMeshShapeBuilder_hasSeveralMaterials(geometry)) {
            TargetObj obj;
            obj.v0 = _mm_setzero_ps();
            obj.a0.data = nullptr;
            obj.a0.size = 0;
            obj.a0.capAndFlags = 0x80000000;
            obj.a1.data = nullptr;
            obj.a1.size = 0;
            obj.a1.capAndFlags = 0x80000000;
            obj.a2.data = nullptr;
            obj.a2.size = 0;
            obj.a2.capAndFlags = 0x80000000;
            obj.a3.data = nullptr;
            obj.a3.size = 0;
            obj.a3.capAndFlags = 0x80000000;
            obj.f58 = 0;
            obj.f5c = 0xFFFFFFFF;

            hkpCompressedMeshShapeBuilder_addChunk_e9d40((char*)builder, geometry, bounds, &obj, mapping);

            if (chunkList->size == (int)(chunkList->capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, chunkList, 0x60);
            }
            TargetObj* dst = (TargetObj*)(chunkList->data)[(ptrdiff_t)chunkList->size].unk00;
            if (dst) {
                hkpCompressedMeshShape_Chunk_ctor(dst, &obj);
            }
            chunkList->size++;

            if (mapping && mapping->size > 0) {
                int i = 0;
                ptrdiff_t off = 0;
                do {
                    char* base = mapping->data;
                    off += 0x14;
                    int idx = chunkList->size - 1;
                    i++;
                    unsigned int flagBit = *(unsigned int*)(base + off - 8) & 1;
                    unsigned int maskWord = *(unsigned int*)(base + off - 0x10);
                    *(int*)(base + off - 0xC) = idx;
                    Struct_1410e98a0_rdx_cfg* rdx_cfg = (Struct_1410e98a0_rdx_cfg*)builder->meshShape;
                    unsigned int sh1 = flagBit << rdx_cfg->windingShift;
                    unsigned int sh2 = (unsigned int)(idx + 1) << rdx_cfg->chunkShift;
                    unsigned int msk = rdx_cfg->indexMask & maskWord;
                    *(unsigned int*)(base + off - 4) = sh1 | sh2 | msk;
                } while (i < mapping->size);
            }

            hkpCompressedMeshShape_Chunk_dtor((char*)&obj);
            return;
        }
    }

    MeshInput leftMesh;
    leftMesh.a.data = nullptr;
    leftMesh.a.size = 0;
    leftMesh.a.capAndFlags = 0x80000000;
    leftMesh.b.data = nullptr;
    leftMesh.b.size = 0;
    leftMesh.b.capAndFlags = 0x80000000;

    MeshInput rightMesh;
    rightMesh.a.data = nullptr;
    rightMesh.a.size = 0;
    rightMesh.a.capAndFlags = 0x80000000;
    rightMesh.b.data = nullptr;
    rightMesh.b.size = 0;
    rightMesh.b.capAndFlags = 0x80000000;

    __m128 mid = _mm_mul_ps(_mm_add_ps(bmax, bounds[0]), hkQuadRealHalf);
    _mm_store_ps(tempFloats, mid);
    float splitVal = tempFloats[axis];

    hkpCompressedMeshShapeBuilder_splitGeometry_e8580((char*)builder, geometry, &leftMesh.a, &rightMesh.a, axis, splitVal, mapping);

    if (leftMesh.b.size != 0) {
        if (rightMesh.b.size != 0) {
            SplitNode* rightChild;
            if (mapping) {
                sub_1410e98a0(builder, &leftMesh, chunkList, mapping->left);
                rightChild = mapping->right;
            } else {
                sub_1410e98a0(builder, &leftMesh, chunkList, nullptr);
                rightChild = nullptr;
            }
            sub_1410e98a0(builder, &rightMesh, chunkList, rightChild);
            goto cleanup;
        }
        hkpCompressedMeshShapeBuilder_appendGeometry(builder, (char*)&builder->bigVertices, (char*)&leftMesh.a);
        if (!mapping)
            goto cleanup;
        SplitNode* child = mapping->left;
        hkArray_append_ebe70((ArrData*)&builder->bigTriangleMappings, &hkContainerHeapAllocator_s_alloc, child->data, child->size);
    } else {
        if (rightMesh.b.size == 0)
            goto free_nodes;
        hkpCompressedMeshShapeBuilder_appendGeometry(builder, (char*)&builder->bigVertices, (char*)&rightMesh.a);
        if (!mapping)
            goto cleanup;
        SplitNode* child = mapping->right;
        hkArray_append_ebe70((ArrData*)&builder->bigTriangleMappings, &hkContainerHeapAllocator_s_alloc, child->data, child->size);
    }

free_nodes:
    if (mapping) {
        SplitNode* l = mapping->left;
        if (l) {
            UhkContainerHeapAllocator_FreeBuffer(l);
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* heap = tls[11];
            ((hkMemoryAllocator*)heap)->blockFree(l, 0x20);
        }
        SplitNode* r = mapping->right;
        mapping->left = nullptr;
        if (r) {
            UhkContainerHeapAllocator_FreeBuffer(r);
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* heap = tls[11];
            ((hkMemoryAllocator*)heap)->blockFree(r, 0x20);
        }
        mapping->right = nullptr;
    }

cleanup:
    int cap3 = rightMesh.b.capAndFlags;
    rightMesh.b.size = 0;
    if (cap3 >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410e98a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, rightMesh.b.data, (cap3 & 0x3FFFFFFF) << 4);
    }
    int cap2 = rightMesh.a.capAndFlags;
    rightMesh.b.data = nullptr;
    rightMesh.b.capAndFlags = 0x80000000;
    rightMesh.a.size = 0;
    if (cap2 >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410e98a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, rightMesh.a.data, (cap2 & 0x3FFFFFFF) << 4);
    }
    int cap1 = leftMesh.b.capAndFlags;
    rightMesh.a.data = nullptr;
    rightMesh.a.capAndFlags = 0x80000000;
    leftMesh.b.size = 0;
    if (cap1 >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410e98a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, leftMesh.b.data, (cap1 & 0x3FFFFFFF) << 4);
    }
    int cap0 = leftMesh.a.capAndFlags;
    leftMesh.b.data = nullptr;
    leftMesh.b.capAndFlags = 0x80000000;
    leftMesh.a.size = 0;
    if (cap0 >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410e98a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, leftMesh.a.data, (cap0 & 0x3FFFFFFF) << 4);
    }
}
