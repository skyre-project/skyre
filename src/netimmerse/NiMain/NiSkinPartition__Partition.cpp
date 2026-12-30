// NiSkinPartition__Partition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinPartition__Partition.h
#include "types/NiSkinPartition__Partition.h"
#include "types/NiBinaryStream.h"
#include "stored_function.h"
#include "types/IRendererResourceManager.h"
#include "types/NiStream.h"
#include "types/Struct_140f075f0.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BSShaderResourceManager.h"
// sub_140f07490 -- NiSkinPartition::Partition default ctor (0x50-byte record, handed to the eh-vector-constructor
// iterator by NiSkinPartition::LoadBinary): vdesc-ish qword +0x3c and the array pointers +0x08..+0x30, +0x48 zeroed,
// dword +0x38 (nv/nt counts) zeroed; returns this. Written for the nif host (hosts2) from the retail asm.
namespace {
// Struct_140f07490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07490_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int counts;                 // 38  src: GUESS (medium)
    unsigned char unk3C[0x8];           // 3C
    unsigned char _pad_44[0x4];
    unsigned long long rendererBuffer;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f07490_self) == 0x50, "Struct_140f07490_self layout");
}
namespace {
// Struct_140f075f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f075f0_self {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned short unk38;               // 38
    unsigned short unk3A;               // 3A
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x6];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_140f075f0_self) == 0x50, "Struct_140f075f0_self layout");
}
typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned short u16;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" unsigned int NiSkinPartition_Partition_GetStripLengthSum(void* self);  // 140f08160
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14331d7c0;
namespace {
__forceinline void Xfer(char* s, void* dst, u64 n, int w) {
    NiBinaryStream* o = (NiBinaryStream*)((NiStream*)s)->iStr;
    int t = w;
    o->_absoluteCurrentPos += (*(FunctionPointer<int(char*, void*, u64, int*, int)>*)(&o->_readFn))((char*)o, dst, n, &t, 1);
}
__forceinline char* Alloc(long long n) {
    return (char*)reinterpret_cast<void* (*)(long long)>(crt_NiMalloc)(n);
}
}
struct MemoryManager;
namespace {
// Struct_140f07b20_tempBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07b20_tempBuf {
    unsigned long long vertexDesc;           // 00  src: GUESS (low)
    unsigned long long triPtr;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f07b20_tempBuf) == 0x10, "Struct_140f07b20_tempBuf layout");
}
namespace {
// Struct_140f07b20_triSource: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07b20_triSource {
    unsigned char _pad_0[0x20];
    unsigned long long vertexDesc;           // 20  src: GUESS (low)
    unsigned long long triPtr;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140f07b20_triSource) == 0x30, "Struct_140f07b20_triSource layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
namespace {
struct StreamBase {
    void* pad0;
    unsigned int totalBytes;
    unsigned int padC;
    void* pad10;
    int (*writeFn)(StreamBase*, const void*, unsigned int, unsigned int*, unsigned int);

    __forceinline void Write(const void* buf, unsigned int bytes, unsigned int* elemSizes, unsigned int numSizes) {
        totalBytes += writeFn(this, buf, bytes, elemSizes, numSizes);
    }
};
}
// Opaque_140f07200_ptr20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f07200_ptr20;
namespace {
// Struct_140f07f70_rhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07f70_rhs {
    unsigned char _pad_0[0x8];
    void* bones;                        // 08  src: GUESS (medium)
    void* vertexWeights;                        // 10  src: GUESS (medium)
    void* vertexMap;                        // 18  src: GUESS (medium)
    void* rhsTail;                        // 20  src: GUESS (low)
    void* triangles;                        // 28  src: GUESS (medium)
    void* stripLengths;                        // 30  src: GUESS (medium)
    unsigned short vertexCount;               // 38  src: GUESS (medium)
    unsigned short triangleCount;               // 3A  src: GUESS (medium)
    unsigned short boneCount;               // 3C  src: GUESS (medium)
    unsigned short stripCount;               // 3E  src: GUESS (medium)
    unsigned short bonesPerVertex;               // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140f07f70_rhs) == 0x48, "Struct_140f07f70_rhs layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" void crt_NiFree(const char* a);  // 140eaca30
// 140eaca30
namespace {
struct U16Vec {
    unsigned short* data;
    int cap;
    unsigned int size;
};

}
extern "C" void NiSkinPartition_Partition_ReleaseBuffers(void* p);  // 140f074d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
// Opaque_140f074d0_rendererBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f074d0_rendererBuffer;
namespace {
// Struct_140f074d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f074d0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x10];
    void* rendererBuffer;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140f074d0_self) == 0x50, "Struct_140f074d0_self layout");
}
namespace {
struct IndexRemap {
    char pad00[0x18];
    uint16_t* map;
    char pad20[0x08];
    uint16_t* indices;
    char pad30[0x0A];
    uint16_t triCount;
};
}
namespace {
// Struct_140f080f0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f080f0_slots {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140f080f0_slots) == 0x30, "Struct_140f080f0_slots layout");
}

// sub_140f07490  name: NiSkinPartition::Partition::Partition  // src: FO4_PDB (NiSkinPartition::Partition::Partition, Diaphora partial match (Local affinity, ratio 0.770), agrees with candidate rank 1)
// sub_140f07490 -- NiSkinPartition::Partition default ctor (0x50-byte record, handed to the eh-vector-constructor
// iterator by NiSkinPartition::LoadBinary): vdesc-ish qword +0x3c and the array pointers +0x08..+0x30, +0x48 zeroed,
// dword +0x38 (nv/nt counts) zeroed; returns this. Written for the nif host (hosts2) from the retail asm.
// body: MUDCRAB (gamebryo/nimain/Partition_f07490.cpp)
char* NiSkinPartition__Partition::Partition() {
    SKD_FN(140f07490);
    Struct_140f07490_self* self /* src: GUESS (medium) */ = (Struct_140f07490_self*)this;
    unsigned short* counts = (unsigned short*)&self->counts;  // vertices, triangles, bones, strips, bones per vertex
    ((unsigned char*)counts)[0xA] = 0;
    ((unsigned char*)counts)[0xB] = 0;
    counts[4] = 0;
    counts[3] = 0;
    counts[2] = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->rendererBuffer = 0;
    counts[0] = 0;
    counts[1] = 0;
    return (char*)self;  // src: GUESS (low)
}

// sub_140f075f0  name: NiSkinPartition::Partition::LoadBinary  // src: FO4_PDB (order: between 140f07490 and 140f082d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1681, here 1312)
// sub_140f075f0: deserialize object's count fields and allocate/read their buffers from stream a2
void NiSkinPartition__Partition::LoadBinary(NiStream* stream /* src: GUESS (medium) */, u64 arg3 /* src: GUESS (low) */) {
    SKD_FN(140f075f0);
    Struct_140f075f0* self /* src: GUESS (medium) */ = (Struct_140f075f0*)this;
    unsigned char flag1, flag2, flag3, flag4;  // src: GUESS (low) -- per-buffer presence flags
    Xfer((char*)stream, &self->vertexCount, 2, 2);
    Xfer((char*)stream, &self->triangleCount, 2, 2);
    Xfer((char*)stream, &self->boneCount, 2, 2);
    Xfer((char*)stream, &self->stripCount, 2, 2);
    Xfer((char*)stream, &self->bonesPerVertex, 2, 2);
    {
        char* buf = Alloc(2LL * (u16)self->boneCount);  // src: GUESS (low)
        *(void**)&self->bones = buf;
        Xfer((char*)stream, buf, 2ULL * (u16)self->boneCount, 2);
    }
    Xfer((char*)stream, &flag1, 1, 1);
    if (flag1) {
        char* buf = Alloc(2LL * (u16)self->vertexCount);  // src: GUESS (low)
        *(void**)&self->vertexMap = buf;
        Xfer((char*)stream, buf, 2ULL * (u16)self->vertexCount, 2);
    }
    u32 count = (u32)(u16)self->vertexCount * (u32)(u16)self->bonesPerVertex;  // src: GUESS (low)
    Xfer((char*)stream, &flag2, 1, 1);
    if (flag2) {
        char* buf = Alloc(4LL * count);  // src: GUESS (low)
        *(void**)&self->vertexWeights = buf;
        Xfer((char*)stream, buf, 4ULL * count, 4);
    }
    u32 indexCount;  // src: GUESS (low) -- element count for the index buffer
    if (self->stripCount) {
        char* buf = Alloc(2LL * (u16)self->stripCount);  // src: GUESS (low)
        *(void**)&self->stripLengths = buf;
        Xfer((char*)stream, buf, 2ULL * (u16)self->stripCount, 2);
        indexCount = NiSkinPartition_Partition_GetStripLengthSum(self);
    } else {
        indexCount = 3 * (u16)self->triangleCount;
    }
    Xfer((char*)stream, &flag3, 1, 1);
    if (flag3) {
        char* buf = Alloc(2LL * indexCount);  // src: GUESS (low)
        *(void**)&self->triangles = buf;
        Xfer((char*)stream, buf, 2ULL * indexCount, 2);
    }
    Xfer((char*)stream, &flag4, 1, 1);
    if (flag4) {
        char* buf = Alloc(count);  // src: GUESS (low)
        *(void**)&self->boneIndices = buf;
        Xfer((char*)stream, buf, count, 1);
    }
    Xfer((char*)stream, &self->unk42[0], 1, 1);
    u32 version = stream->header.version;  // src: GUESS (medium) -- stream version, compared against 0x4F / 0x64
    if (version >= 0x4F) {
        Xfer((char*)stream, &self->unk43[0], 1, 1);
        version = stream->header.version;
    }
    if (version >= 0x64) {
        Xfer((char*)stream, self, 8, 8);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64 heapSize = 6ULL * (u16)self->triangleCount;  // src: GUESS (low)
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) -- ScrapHeap for the allocation
        u64* idxBuf = heap->Allocate(heapSize, 8);  // src: GUESS (low)
        Xfer((char*)stream, idxBuf, 6ULL * (u16)self->triangleCount, 2);
        char* obj = (char*)IRendererResourceManager_pInstance;  // src: GUESS (low) -- factory/manager object used for the virtual calls below
        u64 newData = ((unsigned long long (*)(char*, unsigned long long, unsigned long long, unsigned long long*, unsigned int))(*(const IRendererResourceManager_vtbl**)obj)->CreateTriShapeRendererData)(obj, arg3, self->unk00, idxBuf, 3u * (u16)self->triangleCount);  // src: GUESS (low)
        u64 oldData = (u64)self->rendererTriShape;  // src: GUESS (low)
        obj = (char*)IRendererResourceManager_pInstance;
        if (oldData)
            ((void (*)(char*, unsigned long long))(*(const IRendererResourceManager_vtbl**)obj)->DecRefTriShape)(obj, oldData);
        *(unsigned long long*)&self->rendererTriShape = newData;
        obj = (char*)IRendererResourceManager_pInstance;
        if (newData)
            ((void (*)(char*, unsigned long long))(*(const IRendererResourceManager_vtbl**)obj)->IncRefTriShape)(obj, newData);
        obj = (char*)IRendererResourceManager_pInstance;
        ((void (*)(char*, unsigned long long))(*(const IRendererResourceManager_vtbl**)obj)->DecRefTriShape)(obj, newData);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heapRelease = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) -- same manager, released below
        heapRelease->Deallocate((u64)idxBuf);
    }
}

// sub_140f07b20  name: NiSkinPartition::Partition::SaveBinary  // src: LE_MAP (?SaveBinary@Partition@NiSkinPartition@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f07b20: serializes skin partition block fields and temporary triangle data to a stream
void NiSkinPartition__Partition::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f07b20);
    Struct_140f075f0* self /* src: GUESS (medium) */ = (Struct_140f075f0*)this;
    unsigned int sizes[1];  // src: GUESS (high) write-size scratch for Write()

    StreamBase* out = (StreamBase*)stream->oStr;  // src: GUESS (high) output stream
    sizes[0] = 2;
    out->Write(&self->vertexCount, 2, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 2;
    out->Write(&self->triangleCount, 2, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 2;
    out->Write(&self->boneCount, 2, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 2;
    out->Write(&self->stripCount, 2, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 2;
    out->Write(&self->bonesPerVertex, 2, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 2;
    out->Write((const void*)self->bones, 2u * self->boneCount, sizes, 1);

    bool hasVertexMap = (void*)self->vertexMap != nullptr;  // src: GUESS (high) presence flag
    out = (StreamBase*)stream->oStr;
    sizes[0] = 1;
    out->Write(&hasVertexMap, 1, sizes, 1);

    if (hasVertexMap) {
        out = (StreamBase*)stream->oStr;
        sizes[0] = 2;
        out->Write((const void*)self->vertexMap, 2u * self->vertexCount, sizes, 1);
    }

    unsigned int totalWeights = (unsigned int)self->bonesPerVertex * (unsigned int)self->vertexCount;  // src: GUESS (medium) weight count
    bool hasWeights = (void*)self->vertexWeights != nullptr;  // src: GUESS (high) presence flag
    out = (StreamBase*)stream->oStr;
    sizes[0] = 1;
    out->Write(&hasWeights, 1, sizes, 1);

    if (hasWeights) {
        out = (StreamBase*)stream->oStr;
        sizes[0] = 4;
        out->Write((const void*)self->vertexWeights, 4u * totalWeights, sizes, 1);
    }

    unsigned short numStrips = self->stripCount;  // src: GUESS (medium) strip count
    unsigned int numIndices;  // src: GUESS (medium) index count
    if (numStrips == 0) {
        numIndices = 3u * self->triangleCount;
    } else {
        out = (StreamBase*)stream->oStr;
        sizes[0] = 2;
        out->Write((const void*)self->stripLengths, 2u * numStrips, sizes, 1);
        numIndices = NiSkinPartition_Partition_GetStripLengthSum(self);
    }

    bool hasStripsOrTris = (void*)self->triangles != nullptr;  // src: GUESS (medium) presence flag
    out = (StreamBase*)stream->oStr;
    sizes[0] = 1;
    out->Write(&hasStripsOrTris, 1, sizes, 1);

    if (hasStripsOrTris) {
        out = (StreamBase*)stream->oStr;
        sizes[0] = 2;
        out->Write((const void*)self->triangles, 2u * numIndices, sizes, 1);
    }

    bool hasBoneIndices = (void*)self->boneIndices != nullptr;  // src: GUESS (medium) presence flag
    out = (StreamBase*)stream->oStr;
    sizes[0] = 1;
    out->Write(&hasBoneIndices, 1, sizes, 1);

    if (hasBoneIndices) {
        out = (StreamBase*)stream->oStr;
        sizes[0] = 1;
        out->Write((const void*)self->boneIndices, totalWeights, sizes, 1);
    }

    out = (StreamBase*)stream->oStr;
    sizes[0] = 1;
    out->Write(&self->unk42[0], 1, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 1;
    out->Write(&self->unk43[0], 1, sizes, 1);

    out = (StreamBase*)stream->oStr;
    sizes[0] = 8;
    out->Write(self, 8, sizes, 1);

    Struct_140f07b20_triSource* triSource = (Struct_140f07b20_triSource*)*(char**)&self->rendererTriShape;  // src: GUESS (low) sub-object holding triangle data
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Struct_140f07b20_tempBuf* tempBuf = (Struct_140f07b20_tempBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) 16-byte scratch block
    tempBuf->vertexDesc = triSource->vertexDesc;
    uint64_t triPtr = triSource->triPtr;  // src: GUESS (medium) triangle data pointer
    tempBuf->triPtr = triPtr;

    out = (StreamBase*)stream->oStr;
    sizes[0] = 2;
    out->Write((const void*)triPtr, 6u * self->triangleCount, sizes, 1);

    operator_delete_sized(tempBuf, 0x10);
}

// sub_140f07f70  name: NiSkinPartition::Partition::IsEqual  // src: FO4_PDB (?IsEqual@Partition@NiSkinPartition@@QEAA_NAEBV12@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 14.5)
// locals: src: GUESS (confidence: medium) (named from their use)
bool NiSkinPartition__Partition::IsEqual(void* rhs__p) {
    SKD_FN(140f07f70);
    Struct_140f075f0* self /* src: GUESS (medium) */ = (Struct_140f075f0*)this;
    Struct_140f07f70_rhs* rhs /* src: GUESS (medium) */ = (Struct_140f07f70_rhs*)rhs__p;
    // Offsets are used as raw bytes: the NiSkinPartition header layout does not match these accesses.
    unsigned short bp = self->vertexCount;  // src: GUESS (low)
    if (bp != rhs->vertexCount) return false;
    unsigned short triangleCount = self->triangleCount;  // src: GUESS (low)
    if (triangleCount != rhs->triangleCount) return false;
    unsigned short ax = self->boneCount;  // src: GUESS (low)
    if (ax != rhs->boneCount) return false;
    unsigned short si = self->stripCount;  // src: GUESS (low)
    if (si != rhs->stripCount) return false;
    unsigned short bonesPerVertex = self->bonesPerVertex;  // src: GUESS (low)
    if (bonesPerVertex != rhs->bonesPerVertex) return false;
    if (crt_memcmp((const void*)self->bones, rhs->bones, (size_t)ax * 2) != 0) return false;
    if (crt_memcmp((const void*)self->vertexMap, rhs->vertexMap, (size_t)bp * 2) != 0) return false;
    if (crt_memcmp((const void*)self->vertexWeights, rhs->vertexWeights, (size_t)(unsigned short)bonesPerVertex * bp * 4) != 0) return false;
    if (si) {
        if (crt_memcmp((const void*)self->stripLengths, rhs->stripLengths, (size_t)si * 2) != 0) return false;
        unsigned int n = NiSkinPartition_Partition_GetStripLengthSum(self);  // src: GUESS (low)
        if (crt_memcmp((const void*)self->triangles, rhs->triangles, (size_t)n * 2) != 0) return false;
    } else {
        // Without the extra index list, compare the fixed 6-byte records instead.
        if (crt_memcmp((const void*)self->triangles, rhs->triangles, (size_t)triangleCount * 6) != 0) return false;
    }
    // Optional trailing block: both must be null or both non-null, and equal when present.
    const Opaque_140f07200_ptr20* lhsTail = (Opaque_140f07200_ptr20*)*(const void**)&self->boneIndices;  // src: GUESS (low)
    const void* rhsTail = rhs->rhsTail;  // src: GUESS (low)
    return (lhsTail == nullptr) == (rhsTail == nullptr) &&
           (!lhsTail || crt_memcmp(lhsTail, rhsTail, (size_t)bp * bonesPerVertex) == 0);
}

// sub_140f08160  name: NiSkinPartition::Partition::GetStripLengthSum  // src: LE_MAP (?GetStripLengthSum@Partition@NiSkinPartition@@QBEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f08160: NiSkinPartition::Partition -- sum of the u16 array at +0x30 (length u16 at +0x3e), returned as u32.
// (retail auto-vectorised the loop; behaviour is a plain u32 accumulation of the u16 entries.)
unsigned NiSkinPartition__Partition::GetStripLengthSum() {
    SKD_FN(140f08160);
    Struct_140f075f0* self /* src: GUESS (high) */ = (Struct_140f075f0*)this;
    // Partition has no shown header; offsets are taken directly from the accesses.
    unsigned short count = self->stripCount;  // src: GUESS (high)
    const unsigned short* entries = (const unsigned short*)self->stripLengths;  // src: GUESS (high)
    unsigned sum = 0;  // src: GUESS (high)
    for (unsigned i = 0; i < count; ++i)  // src: GUESS (high)
        sum += entries[i];
    return sum;
}

// sub_140f08e30  name: NiSkinPartition::Partition::CreateTriangleList  // src: LE_MAP (?CreateTriangleList@Partition@NiSkinPartition@@IAEXABVTriangleSet@2@PBVNiTriBasedGeomData@@PBG@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.3, 2.4 above the next one)
// Scan a4 dwords for a2; for each match append the index (u16) to a u16 vector {data,cap,size} with doubling growth.
void NiSkinPartition__Partition::CreateTriangleList(int value /* src: GUESS (high) */, unsigned int* items /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f08e30);
    U16Vec* vec /* src: GUESS (medium) */ = (U16Vec*)this;
    unsigned int idx;  // src: GUESS (high)
    if (count) {
        for (idx = 0; idx < count; ++idx) {
            if (*items == (unsigned int)value) {
                unsigned int size = vec->size;
                int cap = vec->cap;
                if (size == (unsigned int)cap) {
                    unsigned int newCap = 2u * (unsigned int)cap;  // src: GUESS (medium)
                    if (!cap)
                        newCap = 1;
                    if (newCap != (unsigned int)cap) {
                        unsigned short* newData;  // src: GUESS (medium)
                        if (newCap) {
                            newData = (unsigned short*)(reinterpret_cast<char* (*)(long long)>(crt_NiMalloc)(2LL * newCap));
                            for (unsigned int k = 0; k < vec->size; ++k)  // src: GUESS (high)
                                newData[k] = vec->data[k];
                        } else {
                            newData = 0;
                        }
                        crt_NiFree((char*)vec->data);
                        size = vec->size;
                        vec->data = newData;
                        vec->cap = newCap;
                    }
                }
                vec->data[size] = idx;
                ++vec->size;
            }
            ++items;
        }
    }
}

// sub_140f09050  name: NiSkinPartition::Partition::~Partition  // src: GUESS (confidence: medium) (array-cookie vector deleting dtor in the NiSkinPartition folder; flags bit1 array, bit0 free; elemen)
// Vector deleting destructor (array cookie count at [p-8], element size 0x50), flags: bit1=array, bit0=free.
void* NiSkinPartition__Partition::Destruct_140f09050(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f09050);
    void* obj /* src: GUESS (high) */ = (void*)this;
    try {
        char* elem = (char*)obj;  // first array element or the single object  // src: GUESS (low)
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elem, 0x50, *(unsigned long long*)(elem - 8), (void (*)(void*))NiSkinPartition_Partition_ReleaseBuffers);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(elem - 8, 0x50 * *(unsigned long long*)(elem - 8) + 8);
            return elem - 8;
        }
        NiSkinPartition_Partition_ReleaseBuffers(elem);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_sized(elem, 0x50);
        return elem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f074d0  name: NiSkinPartition::Partition::ReleaseBuffers  // src: GUESS (confidence: medium) (releases six child handles then renderer buffer at +0x48, clears it; called from destructor and Load)
// sub_140f074d0 -- releases six child handles at +0x08..+0x30 (sub_140eaca30), then, if the renderer buffer +0x48
// is set, releases it through the renderer (DAT_14331d7c0 vfunc +0x28, rdx = buffer); clears +0x48.
// FIX (class 1/2): the renderer release dropped its buffer argument (retail rdx = p->+0x48).
void NiSkinPartition__Partition::ReleaseBuffers() {
    SKD_FN(140f074d0);
    Struct_140f074d0_self* self /* src: GUESS (medium) */ = (Struct_140f074d0_self*)this;
    try {
        ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)((char*)self->unk08);
        ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)((char*)self->unk10);
        ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)((char*)self->unk18);
        ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)((char*)self->unk20);
        ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)((char*)self->unk28);
        ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)((char*)self->unk30);
        Opaque_140f074d0_rendererBuffer* rendererBuffer = (Opaque_140f074d0_rendererBuffer*)self->rendererBuffer;  // src: GUESS (medium)
        if (rendererBuffer) {
            BSShaderResourceManager* renderer = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
            ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(renderer))->DecRefTriShape)(renderer, rendererBuffer);
        }
        self->rendererBuffer = 0;
    } catch (...) {
        throw;
    }
}

// sub_140f075a0  name: NiSkinPartition::Partition::MakeGlobalIndex  // src: FO4_PDB (order: between 140f07490 and 140f082d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 69, here 69)
// sub_140f075a0: remaps 3 * *(uint16_t*)(self + 0x3A) 16-bit indices at *(self + 0x28) through the uint16_t table at *(self + 0x18).
void NiSkinPartition__Partition::MakeGlobalIndex() {
    SKD_FN(140f075a0);
    IndexRemap* self = (IndexRemap*)this;
    if (self->indices && self->map) {
        uint32_t count = 3u * self->triCount;
        for (uint32_t i = 0; i < count; ++i) {
            self->indices[i] = self->map[self->indices[i]];
        }
    }
}

// sub_140f080f0  name: NiSkinPartition::Partition::PostPrecache  // src: FO4_PDB (order: between 140f07490 and 140f082d0; same size, bytes alike, no other candidate close; FO4 size 101, here 101)
void NiSkinPartition__Partition::PostPrecache(char skipOptional /* src: GUESS (low) */) {
    SKD_FN(140f080f0);
    Struct_140f080f0_slots* slots /* src: GUESS (low) */ = (Struct_140f080f0_slots*)this;
    // slots 2 and 4 are always released; 3 and 5 only when the optional flag is clear
    ((void (*)(const char* obj /* src: GUESS (low) */))crt_NiFree)((char*)slots->unk10);
    slots->unk10 = 0;
    if (!skipOptional) {
        ((void (*)(const char* obj /* src: GUESS (low) */))crt_NiFree)((char*)slots->unk18);
        slots->unk18 = 0;
    }
    ((void (*)(const char* obj /* src: GUESS (low) */))crt_NiFree)((char*)slots->unk20);
    slots->unk20 = 0;
    if (!skipOptional) {
        ((void (*)(const char* obj /* src: GUESS (low) */))crt_NiFree)((char*)slots->unk28);
        slots->unk28 = 0;
    }
}
