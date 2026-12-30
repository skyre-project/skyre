// name: BSShaderResourceManager::CreateVertexIndexBuffers  // src: GUESS (confidence: medium) (reads vertex and index bytes from stream, creates two GPU buffers via device vtable, returns 0x38-by)
// sub_14100c090: BSShaderResourceManager helper used by BSTriShape::LoadBinary -- read the vertex and index bytes of a
// BSTriShape from the NiStream into CPU copies and create the GPU buffers through the device (a1+0x48 = ID3D11Device-like,
// vtable slot 3 (+0x18) = CreateBuffer(dev, &desc, &{pSysMem}, &outBuffer)).
//   a1 = resource manager, a2 = NiStream, a3 = packed vertex desc (u64: vertex size in dwords in bits 0..3 -> bytes = (desc*4)&0x3c;
//   bits 2.. -> second stride), a4 = vertex count, a5 = index count.
// Returns the new 0x38-byte record: +0x00 vertex buffer, +0x08 index buffer, +0x10 desc, +0x18 = -1, +0x1c = a4 * ((desc>>2)&0x3c),
// +0x20 = 1 (refcount), +0x28 CPU vertex bytes (a4 * vertex size), +0x30 CPU index bytes (2 * a5).  Allocated with alloc tag 0x1f.
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_14100c090_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100c090_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14100c090_unk00) == 0x20, "Struct_14100c090_unk00 layout");
}

namespace {
// Struct_14100c090_device: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100c090_device {
    Struct_14100c090_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14100c090_device) == 0x8, "Struct_14100c090_device layout");
}

// Opaque_14100c090_ibInit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c090_ibInit;

// Opaque_14100c090_vbInit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c090_vbInit;

namespace {
// Struct_14100c090_resMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100c090_resMgr {
    unsigned char _pad_0[0x48];
    Struct_14100c090_device* device;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14100c090_resMgr) == 0x50, "Struct_14100c090_resMgr layout");
}

namespace {
struct Struct_14100c090_reader;
}
namespace {
// Struct_14100c090_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100c090_stream {
    unsigned char _pad_0[0x298];
    Struct_14100c090_reader* reader;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_14100c090_stream) == 0x2A0, "Struct_14100c090_stream layout");
}

namespace {
// Struct_14100c090_reader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100c090_reader {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long readFunction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100c090_reader) == 0x18, "Struct_14100c090_reader layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_14100c090_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100c090_record {
    unsigned char _pad_0[0x8];
    unsigned char indexBuffer[0x8];           // 08  src: GUESS (medium)
    unsigned long long vertexDesc;           // 10  src: GUESS (low)
    int unk18;                          // 18
    int vertexDataSize;                          // 1C  src: GUESS (medium)
    int refCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* vbInit;                        // 28  src: GUESS (low)
    void* ibInit;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14100c090_record) == 0x38, "Struct_14100c090_record layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

typedef int (*StreamReadFn)(void*, void*, unsigned, void*, int);
typedef long (*CreateBufferFn)(void*, void*, void*, void*);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
// D3D11_BUFFER_DESC layout
struct BufDesc {
    unsigned ByteWidth;
    unsigned Usage;
    unsigned BindFlags;
    unsigned CPUAccessFlags;
    unsigned MiscFlags;
    unsigned StructureByteStride;
};
__forceinline void* Alloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}

extern "C" char* sub_14100c090(Struct_14100c090_resMgr* resMgr /* src: GUESS (medium) */, Struct_14100c090_stream* stream /* src: GUESS (medium) */,
                               u64 vertexDesc /* src: GUESS (medium) */,
                               int vertexCount /* src: GUESS (medium) */, unsigned indexCountIn /* src: GUESS (medium) */) {
    TagScope g(&core1_tlsAllocTag, 0x1f);  // src: GUESS (medium) (alloc tag scope, restored on exit)
    unsigned vertexBytes = vertexCount * (((unsigned char)vertexDesc * 4) & 0x3c);  // src: GUESS (medium)
    unsigned long long indexCount = indexCountIn;  // src: GUESS (medium)

    Struct_14100c090_record* record = (Struct_14100c090_record*)Alloc(0x38);  // src: GUESS (medium)
    record->vertexDesc = vertexDesc;
    record->refCount = 1;
    record->unk18 = -1;
    record->vertexDataSize = vertexCount * (int)((vertexDesc >> 2) & 0x3c);
    record->vbInit = Alloc(vertexBytes);
    u64 indexBytes = 2 * indexCount;  // src: GUESS (medium)
    record->ibInit = Alloc(indexBytes);

    unsigned info;  // src: GUESS (low) (in/out flag passed to the stream read)
    Struct_14100c090_reader* reader = stream->reader;  // src: GUESS (medium)
    info = 1;
    reader->position += (((StreamReadFn)reader->readFunction))(reader, record->vbInit, vertexBytes, &info, 1);

    BufDesc vbDesc;  // src: GUESS (medium)
    vbDesc.ByteWidth = vertexBytes;
    vbDesc.Usage = 0;
    vbDesc.BindFlags = 1;
    vbDesc.CPUAccessFlags = 0;
    vbDesc.MiscFlags = 0;
    vbDesc.StructureByteStride = 0;
    Opaque_14100c090_vbInit* vbInit = (Opaque_14100c090_vbInit*)record->vbInit;  // src: GUESS (medium)
    Struct_14100c090_device* device = resMgr->device;  // src: GUESS (medium)
    (*(CreateBufferFn*)(device->unk00)->unk18)(device, &vbDesc, &vbInit, record);

    reader = stream->reader;
    info = 1;
    reader->position += (((StreamReadFn)reader->readFunction))(reader, record->ibInit, 2 * indexCount, &info, 1);

    BufDesc ibDesc;  // src: GUESS (medium)
    ibDesc.ByteWidth = 2 * indexCount;
    ibDesc.Usage = 0;
    ibDesc.BindFlags = 2;
    ibDesc.CPUAccessFlags = 0;
    ibDesc.MiscFlags = 0;
    ibDesc.StructureByteStride = 0;
    Opaque_14100c090_ibInit* ibInit = (Opaque_14100c090_ibInit*)record->ibInit;  // src: GUESS (medium)
    device = resMgr->device;
    (*(CreateBufferFn*)(device->unk00)->unk18)(device, &ibDesc, &ibInit, &record->indexBuffer);
    return (char*)record;  // src: GUESS (low)
}
