// NiSkinPartition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinPartition.h
#include "types/NiBoneMatrixSetterI.h"
#include "types/BSShaderResourceManager.h"
#include "types/IRendererResourceManager.h"
#include "types/Struct_1404ab410.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/Struct_140f075f0.h"
#include "types/ScrapHeap.h"
#include "types/NiStream.h"
#include "types/NiSkinPartition.h"
#include <intrin.h>
#include "types/NiObject.h"
#include <string.h>
#include <stdint.h>
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_NiSkinPartition_partitions_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiSkinPartition_partitions_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140f084c0_ctx_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f084c0_ctx_b {
    unsigned char _pad_0[0x130];
    void* skinInstance;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140f090f0_partitionData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f090f0_partitionData {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f06bd0_allocBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f06bd0_allocBlock {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char items[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f06bd0_allocBlock) == 0x10, "Struct_140f06bd0_allocBlock layout");
}

namespace {
// Struct_140f06bd0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f06bd0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140f06bd0_unk00_el) == 0x50, "Struct_140f06bd0_unk00_el layout");
}

namespace {
// Struct_140f07200_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f07200_object {
    unsigned char _pad_0[0x10];
    unsigned int partitionCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* partitions;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f07200_object) == 0x20, "Struct_140f07200_object layout");
}

namespace {
// Struct_140f084c0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f084c0_ctx {
    unsigned char _pad_0[0x8];
    void* geometry;  // +08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x4];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140f084c0_ctx) == 0x28, "Struct_140f084c0_ctx layout");
}

namespace {
// Struct_140f084c0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f084c0_child {
    unsigned char _pad_0[0x178];
    unsigned char dynamicData[0x8];  // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f084c0_child) == 0x180, "Struct_140f084c0_child layout");
}

namespace {
// Struct_140f07040_partitionData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f07040_partitionData {
    unsigned long long vertexDesc;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    char* geom;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140f07040_partitionData) == 0x50, "Struct_140f07040_partitionData layout");
}

namespace {
struct Struct_140f084c0_firstVt;
struct Struct_140f084c0_secondRefVt;
}

// Opaque_140f06bd0_vertexBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f06bd0_vertexBlock;

// Opaque_140f07200_otherPtr20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f07200_otherPtr20;

// Opaque_140f07200_ptr20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f07200_ptr20;

// Opaque_140f084c0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f084c0_child;

namespace {
// Struct_140f084c0_ctxFirst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f084c0_ctxFirst {
    Struct_140f084c0_firstVt* firstVt;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f084c0_ctxFirst) == 0x8, "Struct_140f084c0_ctxFirst layout");
}

namespace {
// Struct_140f084c0_firstVt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f084c0_firstVt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140f084c0_firstVt) == 0x10, "Struct_140f084c0_firstVt layout");
}

namespace {
// Struct_140f084c0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f084c0_rec {
    unsigned char _pad_0[0x3A];
    unsigned short unk3A;  // 3A
    unsigned char _pad_3C[0x6];
    unsigned char unk42;  // 42
    unsigned char _pad_43[0x5];
    void* rendererData;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f084c0_rec) == 0x50, "Struct_140f084c0_rec layout");
}

namespace {
// Struct_140f084c0_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f084c0_second {
    Struct_140f084c0_secondRefVt* unk00;  // 00
};
static_assert(sizeof(Struct_140f084c0_second) == 0x8, "Struct_140f084c0_second layout");
}

namespace {
// Struct_140f084c0_secondRefVt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f084c0_secondRefVt {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140f084c0_secondRefVt) == 0x68, "Struct_140f084c0_secondRefVt layout");
}

// Opaque_1404ab410_rawVerts: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ab410_rawVerts;

namespace {
// Struct_140f07040_tmpBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07040_tmpBuf {
    void* rawVertices;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140f07040_tmpBuf) == 0x10, "Struct_140f07040_tmpBuf layout");
}

namespace {
// Struct_140f07200_otherRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07200_otherRec {
    unsigned char _pad_0[0x8];
    void* bones;                        // 08  src: GUESS (medium)
    void* vertexWeights;                        // 10  src: GUESS (medium)
    void* vertexMap;                        // 18  src: GUESS (medium)
    void* boneIndices;                        // 20  src: GUESS (medium)
    void* triangles;                        // 28  src: GUESS (medium)
    void* stripLengths;                        // 30  src: GUESS (medium)
    unsigned short vertexCount;               // 38  src: GUESS (medium)
    unsigned short triangleCount;               // 3A  src: GUESS (medium)
    unsigned short boneCount;               // 3C  src: GUESS (medium)
    unsigned short stripCount;               // 3E  src: GUESS (medium)
    unsigned short bonesPerVertex;               // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140f07200_otherRec) == 0x48, "Struct_140f07200_otherRec layout");
}
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14331d7c0;
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiSkinPartition_Partition_ctor(void*);  // 140f07490
extern "C" void NiSkinPartition_Partition_ReleaseBuffers(void*);  // 140f074d0
extern "C" void NiSkinPartition_Partition_LoadBinary(char* elem, char* stream, void* v13);  // 140f075f0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int NiSkinPartition_Partition_SaveBinary(char* e, NiStream* ctx);  // 140f07b20
extern "C" unsigned int NiSkinPartition_Partition_GetStripLengthSum(void* p);  // 140f08160
extern "C" void* NiObject_ctor(NiObject* self /* src: GUESS (low) */);  // 140edcbc0
extern "C" char DAT_141a4bb08[];
extern "C" char DAT_1420cf0d0[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {
// Struct_140f085b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f085b0_self {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140f085b0_self) == 0x20, "Struct_140f085b0_self layout");
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331d9b0[];
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140edcbc0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f06bd0  name: NiSkinPartition::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// NiSkinPartition::LoadBinary (outer): reads count (u32 @+0x10), allocates count*0x50 partition array (@+0x18, ctor 140f07490/dtor 140f074d0),
// for version >= 0x64 reads (totalVertexBytes u32, vertexStride u32, vertexDesc u64), builds the per-attribute element-size table,
// reads the raw vertex block, hands it to BSShaderResourceManager (DAT_14331d7c0 vtbl[0x1e]), then loads each partition (sub_140f075f0).
// NOTE the stream read functions are stored directly at stream+0x10 (no vtable indirection).
// (draft: build per-slot descriptor table (0x50-byte records), allocate and dispatch via backend vtable.
void NiSkinPartition::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f06bd0);
    NiObject_LoadBinary();
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium)
    u64 totalVertexBytes;  // src: GUESS (medium)
    unsigned vertexStride;  // src: GUESS (medium)
    u64 vertexDesc;  // src: GUESS (medium)
    u64* scratchSize;  // src: GUESS (low)
    unsigned attribSizes[80];  // src: GUESS (medium)
    *(unsigned*)&totalVertexBytes = 4;
    ioStream->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, u64*, int))ioStream->_readFn))((char*)ioStream, (char*)&this->numPartitions, 4, &totalVertexBytes, 1);
    unsigned partCount = this->numPartitions;  // src: GUESS (high)
    if (partCount) {
        u64 partCount64 = partCount;  // src: GUESS (medium)
        totalVertexBytes = partCount;
        u64 mulHi;  // src: GUESS (low)
        u64 allocSize = _umul128(0x50ull, partCount, &mulHi);  // src: GUESS (medium)
        if (mulHi) allocSize = ~0ull;
        u64 allocBytes = allocSize + 8;  // src: GUESS (medium)
        if (allocBytes < allocSize) allocBytes = ~0ull;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f06bd0_allocBlock* allocBlock = (Struct_140f06bd0_allocBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium)
        scratchSize = (u64*)allocBlock;
        unsigned partIdx = 0;  // src: GUESS (high)
        char* partArray;  // src: GUESS (medium)
        if (allocBlock) {
            allocBlock->count = partCount64;
            partArray = (char*)&allocBlock->items;
            EHVectorConstructorIterator(partArray, 0x50, partCount64, NiSkinPartition_Partition_ctor, NiSkinPartition_Partition_ReleaseBuffers);
        } else {
            partArray = nullptr;
        }
        this->partitions.unk00 = partArray;
        Opaque_140f06bd0_vertexBlock* vertexBlock = nullptr;  // src: GUESS (medium)
        if (stream->header.version >= 0x64u) {
            NiBinaryStream* ioStream2 = stream->iStr;  // src: GUESS (low)
            *(unsigned*)&scratchSize = 4;
            ioStream2->_absoluteCurrentPos += (((int (*)(char*, void*, unsigned int, void*, int))ioStream2->_readFn))((char*)ioStream2, &totalVertexBytes, 4, &scratchSize, 1);
            NiBinaryStream* ioStream3 = stream->iStr;  // src: GUESS (low)
            *(unsigned*)&scratchSize = 4;
            ioStream3->_absoluteCurrentPos += (((int (*)(char*, void*, unsigned int, void*, int))ioStream3->_readFn))((char*)ioStream3, &vertexStride, 4, &scratchSize, 1);
            NiBinaryStream* ioStream4 = stream->iStr;  // src: GUESS (low)
            *(unsigned*)&scratchSize = 8;
            ioStream4->_absoluteCurrentPos += (((int (*)(char*, void*, unsigned int, void*, int))ioStream4->_readFn))((char*)ioStream4, &vertexDesc, 8, &scratchSize, 1);
            this->vertexCount = (unsigned)totalVertexBytes / vertexStride;
            attribSizes[0] = 2;
            attribSizes[1] = 2;
            attribSizes[2] = 2;
            attribSizes[3] = 2;
            u64 vertexDescBits = vertexDesc;  // src: GUESS (medium)
            if (vertexDescBits & 0x80200000000000ull) {
                attribSizes[4] = 2;
                attribSizes[5] = 2;
            }
            unsigned attribIdx = (vertexDescBits & 0x80200000000000ull) ? 6u : 4u;  // src: GUESS (medium)
            if (vertexDescBits & 0x100400000000000ull) {
                attribSizes[attribIdx] = 2;
                attribIdx++;
                attribSizes[attribIdx] = 2;
                attribIdx++;
            }
            if (vertexDescBits & 0x200800000000000ull) {
                attribSizes[attribIdx] = 1;
                attribSizes[attribIdx + 1] = 1;
                attribSizes[attribIdx + 2] = 1;
                attribSizes[attribIdx + 3] = 1;
                attribIdx += 4;
            }
            if (vertexDescBits & 0x401000000000000ull) {
                attribSizes[attribIdx] = 1;
                attribSizes[attribIdx + 1] = 1;
                attribSizes[attribIdx + 2] = 1;
                attribSizes[attribIdx + 3] = 1;
                attribIdx += 4;
            }
            if (vertexDescBits & 0x802000000000000ull) {
                attribSizes[attribIdx] = 4;
                attribIdx++;
            }
            if (vertexDescBits & 0x1004000000000000ull) {
                attribSizes[attribIdx] = 2;
                attribSizes[attribIdx + 1] = 2;
                attribSizes[attribIdx + 2] = 2;
                attribSizes[attribIdx + 3] = 2;
                attribSizes[attribIdx + 4] = 4;
                attribIdx += 5;
            }
            if (vertexDescBits & 0x4010000000000000ull) {
                attribSizes[attribIdx] = 4;
                attribIdx++;
            }
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned vertexBytes = totalVertexBytes;  // src: GUESS (medium)
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            u64 vertexBuf = (u64)heap->Allocate(vertexBytes, 8);  // src: GUESS (medium)
            NiBinaryStream* ioStream5 = stream->iStr;  // src: GUESS (low)
            ioStream5->_absoluteCurrentPos += (((int (*)(char*, u64, unsigned int, unsigned int*, unsigned int))ioStream5->_readFn))((char*)ioStream5, vertexBuf, totalVertexBytes, attribSizes, attribIdx);
            vertexBlock = (Opaque_140f06bd0_vertexBlock*)((void* (*)(char*, unsigned int, unsigned long long, unsigned long long))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->CreateSkinPartitionBuffer)(IRendererResourceManager_pInstance, totalVertexBytes, vertexBuf, vertexDesc);
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap2->Deallocate(vertexBuf);
        }
        if (this->numPartitions) {
            do {
                NiSkinPartition_Partition_LoadBinary((char*)((Struct_140f06bd0_unk00_el*)this->partitions.unk00)[partIdx].unk00, (char*)stream, vertexBlock);
                partIdx++;
            } while (partIdx < this->numPartitions);
        }
        if (vertexBlock)
            ((void (*)(char*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->DestroySkinPartitionBuffer)(IRendererResourceManager_pInstance, vertexBlock);
    }
}

// sub_140f07040  name: NiSkinPartition::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// Serializes a 0x50-stride entry table via the stream vtable at a2+0x2A0, then runs sub_140f07b20 over each entry.
void NiSkinPartition::SaveBinary(NiStream* stream /* src: COMMONLIB (param a_stream) */) {
    SKD_FN(140f07040);
    int writeSize;  // src: GUESS (low) byte count passed to stream write
    int elemSize;  // src: GUESS (low) element size passed to stream write
    int stride;  // src: GUESS (low) derived from partition header value
    int written;  // src: GUESS (medium) bytes-written result of stream calls
    NiObject_SaveBinary();
    // Stream write goes through the NiBinaryStream vtable slot at +0x18; bytes-written is added to the stream counter at +8.
    NiBinaryStream* outStr = stream->oStr;  // src: GUESS (low)
    writeSize = 4;
    written = (((int (*)(char*, char*, int, int*, int))outStr->_writeFn))((char*)outStr, (char*)&this->numPartitions, 4, &writeSize, 1);
    *(int*)&outStr->_absoluteCurrentPos += written;
    Struct_140f07040_partitionData* partitionData = (Struct_140f07040_partitionData*)*(char**)&this->partitions;  // src: GUESS (medium) partition table pointer
    if (partitionData) {
        int vertCount = this->vertexCount;  // src: GUESS (low)
        stride = (partitionData->vertexDesc << 2) & 0x3C;
        NiBinaryStream* outStr2 = stream->oStr;  // src: GUESS (low)
        elemSize = 4;
        writeSize = vertCount * stride;
        written = (((int (*)(char*, int*, int, int*, int))outStr2->_writeFn))((char*)outStr2, &writeSize, 4, &elemSize, 1);
        *(int*)&outStr2->_absoluteCurrentPos += written;
        elemSize = 4;
        NiBinaryStream* outStr3 = stream->oStr;  // src: GUESS (low)
        written = (((int (*)(char*, int*, int, int*, int))outStr3->_writeFn))((char*)outStr3, &stride, 4, &elemSize, 1);
        *(int*)&outStr3->_absoluteCurrentPos += written;
        elemSize = 8;
        NiBinaryStream* outStr4 = stream->oStr;  // src: GUESS (low)
        written = (((int (*)(char*, char*, int, int*, int))outStr4->_writeFn))((char*)outStr4, (char*)partitionData, 8, &elemSize, 1);
        *(int*)&outStr4->_absoluteCurrentPos += written;
        Struct_1404ab410* geom = (Struct_1404ab410*)partitionData->geom;  // src: GUESS (low) nested buffer owner
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_140f07040_tmpBuf* tmpBuf = (Struct_140f07040_tmpBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 16, 0, 0);  // src: GUESS (low) 16-byte temp allocation
        Opaque_1404ab410_rawVerts* data = (Opaque_1404ab410_rawVerts*)geom->unk20;  // src: GUESS (low) data block pointer
        elemSize = 1;
        tmpBuf->rawVertices = data;
        tmpBuf->unk08 = geom->unk28;
        NiBinaryStream* outStr5 = stream->oStr;  // src: GUESS (low)
        written = (((int (*)(char*, char*, int, int*, int))outStr5->_writeFn))((char*)outStr5, (char*)data, writeSize, &elemSize, 1);
        *(int*)&outStr5->_absoluteCurrentPos += written;
        written = ((int (*)(char*, unsigned))operator_delete_sized)((char*)tmpBuf, 16);
        for (unsigned idx = 0; idx < (unsigned)(int)this->numPartitions; idx++)
            written = NiSkinPartition_Partition_SaveBinary((char*)&((Struct_NiSkinPartition_partitions_el*)(*(char**)&this->partitions))[(size_t)idx], stream);  // src: GUESS (low)
    }
    return;  // src: GUESS (low)
}

// sub_140f07200  name: NiSkinPartition::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f07200: compares two 0x50-stride record tables (count at +0x10, data at +0x18) field by field with memcmp.
bool NiSkinPartition::IsEqual(NiObject* object) {
    SKD_FN(140f07200);
    if (this->NiObject::IsEqual(object)) {
        unsigned int partitionCount = this->numPartitions;  // src: GUESS (high) count compared to other's +0x10
        if (partitionCount == ((Struct_140f07200_object*)object)->partitionCount) {
            unsigned int i = 0;  // src: GUESS (high) loop index
            if (!partitionCount)
                return 1;
            char* otherData = ((Struct_140f07200_object*)object)->partitions;  // src: GUESS (medium) other table base
            char* selfData = (char*)this->partitions.unk00;  // src: GUESS (medium) this table base
            char* otherDataSaved = otherData;  // src: GUESS (low) loop-invariant copy
            char* selfDataSaved = selfData;  // src: GUESS (low) loop-invariant copy
            while (1) {
                uint16_t vertCount = *(uint16_t*)(selfData + 0x50 * i + 0x38);  // src: GUESS (low) element count
                Struct_140f075f0* rec = (Struct_140f075f0*)(selfData + 0x50 * i);  // src: GUESS (medium) this record
                Struct_140f07200_otherRec* otherRec = (Struct_140f07200_otherRec*)(otherData + 0x50 * i);  // src: GUESS (medium) other record
                if (vertCount != otherRec->vertexCount)
                    break;
                uint16_t field3A = rec->triangleCount;  // src: GUESS (low) u16 field
                if (field3A != otherRec->triangleCount)
                    break;
                uint16_t field3C = rec->boneCount;  // src: GUESS (low) u16 field, used as count for +0x8
                if (field3C != otherRec->boneCount)
                    break;
                uint16_t field3E = rec->stripCount;  // src: GUESS (low) u16 field, nonzero selects +0x30 path
                if (field3E != otherRec->stripCount)
                    break;
                uint16_t bonesPerVertex = rec->bonesPerVertex;  // src: GUESS (low) u16 field, stride for +0x10
                if (bonesPerVertex != otherRec->bonesPerVertex)
                    break;
                if (memcmp((const void*)rec->bones, otherRec->bones, 2 * (size_t)field3C))
                    break;
                if (memcmp((const void*)rec->vertexMap, otherRec->vertexMap, 2 * (size_t)vertCount))
                    break;
                size_t bytes4 = (size_t)vertCount * (size_t)bonesPerVertex;  // src: GUESS (medium) byte count of +0x10 block
                if (memcmp((const void*)rec->vertexWeights, otherRec->vertexWeights, 4 * bytes4))
                    break;
                size_t len28;  // src: GUESS (low) element count for +0x28 block
                if (field3E) {
                    if (memcmp((const void*)rec->stripLengths, otherRec->stripLengths, 2 * (size_t)field3E))
                        return 0;
                    len28 = (unsigned int)NiSkinPartition_Partition_GetStripLengthSum(rec);
                } else {
                    len28 = 3 * (size_t)field3A;
                }
                if (memcmp((const void*)rec->triangles, otherRec->triangles, 2 * len28))
                    break;
                Opaque_140f07200_ptr20* ptr20 = (Opaque_140f07200_ptr20*)*(void**)&rec->boneIndices;  // src: GUESS (low) optional pointer
                Opaque_140f07200_otherPtr20* otherPtr20 = (Opaque_140f07200_otherPtr20*)otherRec->boneIndices;  // src: GUESS (low) optional pointer
                if ((ptr20 == nullptr) != (otherPtr20 == nullptr) || (ptr20 && memcmp(ptr20, otherPtr20, bytes4)))
                    break;
                otherData = otherDataSaved;
                i = i + 1;
                selfData = selfDataSaved;
                if (i >= partitionCount)
                    return 1;
            }
        }
    }
    return 0;
}

// sub_140f082d0  name: NiSkinPartition::NiSkinPartition  // src: FO4_PDB (NiSkinPartition::NiSkinPartition, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_140f082d0: NiSkinPartition ctor; base ctor, vftable store, zero +0x10/+0x18, return this.
NiSkinPartition* NiSkinPartition::Construct() {
    SKD_FN(140f082d0);
    NiObject_ctor(this);
    (*(void**)this) = NiSkinPartition_vftable;
    *(unsigned long long*)&this->partitions = 0;  // zeroes partitions[] (8 bytes)
    this->numPartitions = 0;
    return this;
}

// sub_140f084c0  name: NiSkinPartition::Render  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x25 of NiSkinPartition; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_140f084c0: table-gated dispatch on a per-entry record; returns 1 if the dispatch ran.
char NiSkinPartition::Render(void** ctx /* src: GUESS (low) */, unsigned int recIndex /* src: GUESS (medium) */) {
    SKD_FN(140f084c0);
    Struct_140f084c0_rec* rec = &((Struct_140f084c0_rec*)(*(char**)(&this->partitions)))[(size_t)recIndex];  // src: GUESS (medium) partition record, 0x50 stride
    size_t gateIdx = (size_t)((Struct_140f084c0_ctx*)ctx)->unk1C + 4 * (size_t)((Struct_140f084c0_ctx*)ctx)->unk18;  // src: GUESS (medium)
    if (!g_NiSkinPartition_data[gateIdx * 3 + rec->unk42])
        return 0;
    Struct_140f084c0_ctxFirst* ctxFirst = (Struct_140f084c0_ctxFirst*)ctx[0];  // src: GUESS (low)
    Struct_140f084c0_firstVt* firstVt = ctxFirst->firstVt;  // src: GUESS (low)
    ((void (*)(void*, void*, void*, void*))(*(const NiBoneMatrixSetterI_vtbl**)ctxFirst)->SetupBoneMatrices)(ctxFirst, ((Struct_140f084c0_ctx_b*)((Struct_140f084c0_ctx*)ctx)->geometry)->skinInstance, rec, (char*)((Struct_140f084c0_ctx*)ctx)->geometry + 0x7c);
    Struct_140f084c0_second* second = (Struct_140f084c0_second*)((Struct_140f084c0_ctx*)ctx)->geometry;  // src: GUESS (low)
    Struct_140f084c0_secondRefVt* secondVt = second->unk00;  // src: GUESS (low)
    if (((NiObject*)second)->AsDynamicTriShape()) {  // class: RECORDED (receiver seen in the original game)
        Struct_140f084c0_second* secondRef = (Struct_140f084c0_second*)((Struct_140f084c0_ctx*)ctx)->geometry;  // src: GUESS (low)
        Struct_140f084c0_secondRefVt* secondRefVt = secondRef->unk00;  // src: GUESS (low)
        Opaque_140f084c0_child* child = (Opaque_140f084c0_child*)((NiObject*)secondRef)->AsDynamicTriShape();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        void* mgr = IRendererResourceManager_pInstance;  // src: GUESS (medium) global manager
        void** mgrVt = *(void***)mgr;  // src: GUESS (low)
        ((void (*)(void*, void*, void*, void*, unsigned, unsigned))((const BSShaderResourceManager_vtbl*)mgrVt)->vf6)(  // class: GUESS (confidence: medium) (read, not recorded)
            mgr, rec->rendererData, ((Struct_140f084c0_child*)child)->dynamicData, nullptr,
            rec->unk3A, ((Struct_140f084c0_ctx*)ctx)->unk24);
    } else {
        void* mgr = IRendererResourceManager_pInstance;  // src: GUESS (medium) global manager
        void** mgrVt = *(void***)mgr;  // src: GUESS (low)
        ((void (*)(void*, void*, void*, unsigned))((const BSShaderResourceManager_vtbl*)mgrVt)->vf7)(  // class: GUESS (confidence: medium) (read, not recorded)
            mgr, rec->rendererData, nullptr, rec->unk3A);
    }
    return 1;
}

// sub_140f090f0  name: NiSkinPartition::~NiSkinPartition  // src: COMMONLIB (vtable slot 0x0: ~NiSkinPartition() override)
// NiSkinPartition scalar deleting destructor (sub_140f090f0)
NiSkinPartition* NiSkinPartition::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f090f0);
    // reset vtable to the base layout before tearing down the partition array
    (*(void**)this) = NiSkinPartition_vftable;
    // partitions is stored as a raw pointer at +0x18; the header only has an opaque byte array there
    char* partitionData = (char*)this->partitions.unk00;  // src: GUESS (medium)
    if (partitionData) {
        // element count is stored in the 8-byte header just before the data
        unsigned long long* allocHeader = (unsigned long long*)(partitionData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(partitionData, 0x50, ((Struct_140f090f0_partitionData*)partitionData)[-1].count, NiSkinPartition_Partition_ReleaseBuffers);
        operator_delete_array_sized(allocHeader, 0x50ULL * *allocHeader + 8);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x28);
    return this;
}

// sub_140f085b0  name: NiSkinPartition::GetLevelActive  // src: FO4_PDB (order: between 140f082d0 and 140f08610; position, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 84)
// sub_140f085b0: any partition whose byte +0x42 is enabled in the visibility table 0x1420cf0d0
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
bool NiSkinPartition::GetLevelActive(unsigned a, unsigned b) {
    SKD_FN(140f085b0);
    unsigned n = this->numPartitions;
    char* parts = (char*)this->partitions.unk00;  // src: GUESS (medium) 0x50-byte partitions
    u64 base = ((unsigned long long)b + 4ull * a) * 3;
    for (unsigned i = 0; i < n; ++i) {
        unsigned char lod = *(unsigned char*)(parts + 0x50ull * i + 0x42);  // src: GUESS (low)
        if (((unsigned char*)g_NiSkinPartition_data)[lod + base])
            return true;
    }
    return false;
}

// sub_1400e5470  name: NiSkinPartition::InitRTTI  // src: GUESS (confidence: high) (static initialiser builds the NiRTTI for "NiSkinPartition" via NiRTTI::NiRTTI with a parent RTTI)
// sub_1400e5470 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d9b0 = { "NiSkinPartition", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiSkinPartition::InitRTTI() {
    SKD_FN(1400e5470);
    return NiRTTI_ctor(NiSkinPartition_ms_RTTI, "NiSkinPartition", NiObject_ms_RTTI);
}

// sub_140f08f10  name: NiSkinPartition::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs ctor, sets vtable, returns object or nullptr)
// sub_140f08f10: TLS-tagged allocation of a 0x28-byte NiSkinPartition (ctor sub_140edcbc0); returns it or nullptr.
// static
NiSkinPartition* NiSkinPartition::Create() {
    SKD_FN(140f08f10);
    TagScope tag((unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x40);  // src: GUESS (medium) (TLS slot tag held for the call)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSkinPartition* obj = (NiSkinPartition*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high) (0x28 allocation sized to the struct)
    if (obj) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)(obj);  // src: GUESS (low)
        (*(void**)obj) = NiSkinPartition_vftable;
        *(void**)&obj->partitions = 0;  // partitions pointer cleared
        obj->numPartitions = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
