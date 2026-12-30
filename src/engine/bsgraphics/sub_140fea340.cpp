// name: BSDynamicTriShape_BlendVertexStreams  // src: GUESS (confidence: low) (lerps two vertex streams by blend factor, writes a new vertex buffer, then swaps it into the target )
// sub_140fea340: blends two vertex streams by factor a3 and updates the target geometry buffer
#include "types/Struct_14100bac0.h"
#include "types/BSGeometryRendererData.h"
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct SkinPartitionIndexBuffer;

namespace {
// Struct_140fea340_tmpB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fea340_tmpB {
    unsigned long long verts;           // 00  src: GUESS (low)
    unsigned long long indexData;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fea340_tmpB) == 0x10, "Struct_140fea340_tmpB layout");
}

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void sub_140feaf60(void* unused, SkinPartitionIndexBuffer* dst, void* src);
extern "C" void* BSGraphics_Renderer_CreateVertexBuffer(void* self, unsigned int size, void* src, unsigned int stride, unsigned long long vertexDesc, bool dynamic);  // 14100d6f0
extern "C" void DestroySkinPartitionNode(void* a1, void* node);  // 14100d8d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140fea340(NiObject* streamA /* src: GUESS (low) */, BSTriShape* streamB /* src: GUESS (low) */, float blend /* src: GUESS (medium) */) {
    if (streamA && blend > 0.0f && blend <= 1.0f && streamB) {
        BSTriShape* geomA = streamA->AsTriShape();  // src: GUESS (low)
        BSTriShape* geomB = streamB->AsTriShape();  // src: GUESS (low)
        unsigned int i = 0;  // src: GUESS (medium)
        uint64_t* vertsA = geomA ? (uint64_t*)geomA->rendererData : nullptr;  // src: GUESS (low)
        BSGeometryRendererData* vertsB = (BSGeometryRendererData*)(geomB ? (uint64_t*)geomB->rendererData : nullptr);  // src: GUESS (low)

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        uint64_t* tmpA = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
        tmpA[0] = vertsA[4];
        tmpA[1] = vertsA[5];

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Struct_140fea340_tmpB* tmpB = (Struct_140fea340_tmpB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
        uint64_t sourceVerts = (uint64_t)vertsB->rawVertexData;
        tmpB->verts = sourceVerts;
        tmpB->indexData = (uint64_t)vertsB->rawIndexData;

        uint64_t srcPtrA = tmpA[0];  // src: GUESS (low)
        uint64_t vertexDesc = *(uint64_t*)&geomA->vertexDesc;  // src: GUESS (low)
        unsigned int stride = (unsigned int)(vertexDesc * 4) & 0x3Cu;  // src: GUESS (medium)
        unsigned int totalSize = (unsigned int)(geomA->vertexCount) * stride;  // src: GUESS (medium)

        ScrapBuf buf(totalSize, 8);

        unsigned int loopStride = (unsigned int)((*(uint64_t*)&geomA->vertexDesc) * 4) & 0x3Cu;  // src: GUESS (medium)
        if ((uint16_t)i < geomA->vertexCount) {
            __m128 weight = _mm_set_ss(blend);
            weight = _mm_shuffle_ps(weight, weight, 0);
            const char* pA = (const char*)srcPtrA;
            const char* pB = (const char*)sourceVerts;
            do {
                unsigned int offset = i * loopStride;
                __m128 va = _mm_loadu_ps((const float*)(pA + offset));
                __m128 vb = _mm_loadu_ps((const float*)(pB + offset));
                __m128 sum = _mm_add_ps(_mm_mul_ps(weight, va), _mm_mul_ps(weight, vb));
                char* dst = (char*)buf.ptr + offset;
                _mm_store_ss((float*)dst, sum);
                _mm_store_ss((float*)(dst + 4), _mm_shuffle_ps(sum, sum, 0x55));
                _mm_store_ss((float*)(dst + 8), _mm_shuffle_ps(sum, sum, 0xAA));
                ++i;
            } while (i < geomA->vertexCount);
        }

        Struct_14100bac0* node = (Struct_14100bac0*)BSGraphics_Renderer_CreateVertexBuffer(BSGraphics_gRenderer, totalSize, (void*)buf.ptr, stride, vertexDesc, true);
        sub_140feaf60(BSGraphics_gRenderer, (SkinPartitionIndexBuffer*)vertsA, node);
        DestroySkinPartitionNode(BSGraphics_gRenderer, node);
        operator_delete_sized(tmpA, 0x10);
        operator_delete_sized(tmpB, 0x10);
    }
    return true;
}
