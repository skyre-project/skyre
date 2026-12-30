// name: BuildSkinPartitionVertexBuffer  // src: GUESS (confidence: medium) (gathers per-partition weights/bone indices of skin partition @(a1+0x128)->+0x18 into scratch arrays, packs one vertex buffer through sub_141015ca0 and binds it to every 0x50-byte partition)
// a1 = geometry (+0x120 source vertex data: count u16 @+0x10, flags @+0x16, streams @+0x28/+0x30/+0x38/+0x40,
// +0x58 optional extra stream source), a2 = optional extra attribute source (+0xc used as the alt stream).
// Scatters every partition's float4 weights (e+0x10, via vertex map e+0x18) and its 4 bone indices (e+0x20 mapped
// through the u16 table e+0x8, low byte) into scrap-heap arrays, runs the size query + fill passes of
// sub_141015ca0, creates the vertex buffer on the renderer (DAT_143331f40), frees the scratch blocks, stores the
// vertex count in the partition object (+0x20) and for every partition builds its index buffer (triangles @e+0x28,
// count @e+0x3a), attaches it (sub_140f07550) and stores the vertex descriptor at e+0. Returns the descriptor.
#include "types/Struct_14100bac0.h"
#include "types/NiGeometryData.h"
#include "types/BSLODTriShape.h"
#include "types/ScrapHeap.h"
#include "types/NiSkinInstance.h"
#include "types/NiGeometry.h"

namespace {
// Struct_14101ab30_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101ab30_src {
    unsigned char _pad_0[0x16];
    unsigned short unk16;  // 16
};
static_assert(sizeof(Struct_14101ab30_src) == 0x18, "Struct_14101ab30_src layout");
}

namespace {
// Struct_14101ab30_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14101ab30_e {
    unsigned char _pad_0[0x8];
    char* boneMap;                        // 08  src: GUESS (medium)
    char* weights;                        // 10  src: GUESS (medium)
    void* vertexMap;                        // 18  src: GUESS (medium)
    char* boneIndices;                        // 20  src: GUESS (medium)
    void* triangles;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned short vertexCount;               // 38  src: GUESS (medium)
    unsigned short triangleCount;               // 3A  src: GUESS (medium)
    unsigned char _pad_3C[0x14];
};
static_assert(sizeof(Struct_14101ab30_e) == 0x50, "Struct_14101ab30_e layout");
}

// Opaque_14101ab30_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101ab30_buf;

// Opaque_14101ab30_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101ab30_s;

namespace {
// Struct_14101ab30_skin: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101ab30_skin {
    unsigned char _pad_0[0x10];
    unsigned int numParts;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* parts;                        // 18  src: GUESS (low)
    unsigned int count;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14101ab30_skin) == 0x28, "Struct_14101ab30_skin layout");
}
extern "C" {
unsigned long long BSGraphics_BuildVertexDescAndPackStreams(unsigned a1, long long a2, long long a3, long long a4, long long a5, long long a6,
                                                            long long a7, long long a8, long long a9, int* a10, long long a11, long long a12,
                                                            long long a13, long long a14, unsigned* a15, unsigned short* a16, unsigned a17,
                                                            long long a18, unsigned a19);
void MemoryManager_OneTimeInit(char* mm, volatile int* once);
void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mm, void* p);
void NiSkinPartition_Partition_MakeGlobalIndex(char* part);
long long NiSkinPartition_SetVertexBuffer(void* self, void* p);
char* sub_140f1c2c0(char* a, char* b);
char* BSGraphics_Renderer_CreateVertexBuffer(char* self, unsigned size, void* src, unsigned stride, unsigned long long desc, bool flag);
void* sub_14100bac0(char* a1, long long* a2, long long a3, const void* a4, unsigned int a5);
unsigned sub_14100c010(void* a1, char* a2);
void DestroySkinPartitionNode(void* a1, long long* node);

extern int DAT_14369ac98;
extern char DAT_14369a810[];
extern char DAT_143331f40[];
}

#include <string.h>
#include "types/SkinPartitionIndexBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Vec4 {
    float v[4];
};
}

extern "C" long long sub_14101ab30(NiGeometry* self_ /* src: GUESS (high) */, s64 extraAttr /* src: GUESS (medium) */) {
    NiGeometryData* src = self_->spModelData;  // src: GUESS (high)
    long long tang = 0;  // src: GUESS (medium)
    long long bitang = 0;  // src: GUESS (medium)
    long long pos = (long long)src->vertex;  // src: GUESS (medium)
    long long uv = (long long)src->texture;  // src: GUESS (medium)
    long long norm = (long long)src->normal;  // src: GUESS (medium)
    if ((src->dataFlags & 0xf000) && norm) {
        unsigned int n = src->vertices;  // src: GUESS (medium)
        tang = norm + (unsigned long long)n * 0xc;
        bitang = norm + (unsigned long long)(unsigned int)(n * 2) * 0xc;
    }
    long long clr = (long long)src->color;  // src: GUESS (medium)
    Struct_14101ab30_skin* skin = (Struct_14101ab30_skin*)self_->spSkinInstance->skinPartition;  // src: GUESS (medium)
    char* parts = (char*)skin->parts;  // src: GUESS (medium)
    unsigned int numParts = skin->numParts;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    unsigned int count = self_->spModelData->vertices;  // src: GUESS (high)
    unsigned long long wsize = (unsigned long long)count << 4;  // src: GUESS (medium)
    unsigned long long bsize = (unsigned long long)count * 4;  // src: GUESS (medium)
    char* weights = (char*)heap->Allocate(wsize, 8);  // src: GUESS (medium)
    unsigned char* bones = (unsigned char*)heap->Allocate(bsize, 8);  // src: GUESS (medium)
    memset(weights, 0, wsize);
    memset(bones, 0, bsize);
    if (numParts) {
        Struct_14101ab30_e* e = (Struct_14101ab30_e*)parts;  // src: GUESS (medium)
        for (unsigned long long k = numParts; k; --k, ++e) {  // src: GUESS (medium)
            for (unsigned int i = 0; i < e->vertexCount;) {  // src: GUESS (medium)
                unsigned int vi = i * 4;  // src: GUESS (low)
                unsigned int j = i++;  // src: GUESS (low)
                unsigned int v = ((unsigned short*)e->vertexMap)[j];  // src: GUESS (medium)
                unsigned int bi = v * 4;  // src: GUESS (low)
                *(Vec4*)(weights + (unsigned long long)v * 0x10) =
                    *(const Vec4*)(e->weights + (unsigned long long)j * 0x10);
                for (unsigned int c = 0; c < 4; ++c) {  // src: GUESS (low)
                    unsigned char b = ((unsigned char*)e->boneIndices)[vi + c];  // src: GUESS (low)
                    bones[bi + c] = *(unsigned char*)(e->boneMap + (unsigned long long)b * 2);
                }
            }
            NiSkinPartition_Partition_MakeGlobalIndex((char*)e);
        }
    }
    char extraOut[8];  // src: GUESS (low)
    *(int*)extraOut = 0;
    unsigned int altStride = extraAttr ? 0x10u : 0u;  // src: GUESS (medium)
    long long alt = extraAttr ? extraAttr + 0xc : 0;  // src: GUESS (medium)
    unsigned int hasAlt = extraAttr != 0;  // src: GUESS (medium)
    long long extra = 0;  // src: GUESS (medium)
    NiGeometryData* src2 = self_->spModelData;  // src: GUESS (medium)
    if (src2) {
        Opaque_14101ab30_s* s = (Opaque_14101ab30_s*)*(char**)&src2->additionalGeomData;  // src: GUESS (medium)
        if (s) {
            char* r = sub_140f1c2c0((char*)s, extraOut);  // src: GUESS (medium)
            if (r)
                extra = (long long)r;
        }
    }
    unsigned int size = 0;  // src: GUESS (medium)
    BSGraphics_BuildVertexDescAndPackStreams(count, pos, uv, 0, norm, tang, bitang, clr, (long long)weights, (int*)bones, 0, 0, extra, 0,
                                             &size, 0, hasAlt, 0, 0);
    Opaque_14101ab30_buf* buf = (Opaque_14101ab30_buf*)heap->Allocate(size, 8);  // src: GUESS (medium)
    unsigned long long desc = BSGraphics_BuildVertexDescAndPackStreams(count, pos, uv, 0, norm, tang, bitang, clr, (long long)weights,
                                                                       (int*)bones, 0, 0, extra, (long long)buf, &size, 0, hasAlt, alt,
                                                                       altStride);
    Struct_14100bac0* vb = (Struct_14100bac0*)BSGraphics_Renderer_CreateVertexBuffer(BSGraphics_gRenderer, size, buf, (unsigned)(desc * 4) & 0x3c, desc, true);  // src: GUESS (medium)
    heap->Deallocate((unsigned long long)buf);
    heap->Deallocate((unsigned long long)bones);
    heap->Deallocate((unsigned long long)weights);
    skin->count = count;
    if (numParts) {
        Struct_14101ab30_e* e = (Struct_14101ab30_e*)parts;  // src: GUESS (medium)
        for (unsigned long long k = numParts; k; --k, ++e) {  // src: GUESS (medium)
            SkinPartitionIndexBuffer* ib = (SkinPartitionIndexBuffer*)sub_14100bac0(BSGraphics_gRenderer, (long long*)vb, desc, e->triangles,
                                                                                    3u * e->triangleCount);  // src: GUESS (medium)
            NiSkinPartition_SetVertexBuffer(e, ib);
            sub_14100c010(BSGraphics_gRenderer, (char*)ib);
            *(unsigned long long*)e = desc;
        }
    }
    DestroySkinPartitionNode(BSGraphics_gRenderer, (long long*)vb);
    return desc;
}
