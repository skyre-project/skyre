// name: CreateTriShapeRendererData  // src: COMMUNITY (CrashLogger; the code agrees: copies vertices, creates D3D buffer, shares index buffer in renderer record)
// Allocates a 0x30 record and a copied buffer, dispatches a1->+0x48 vtable slot 3, returns the record.
#include "public_slots.h"
#include "d3d11_slots.h"
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14100b970_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100b970_refHolder {
    void* vertexBuffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100b970_refHolder) == 0x8, "Struct_14100b970_refHolder layout");
}

// Opaque_14100b970_copyBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100b970_copyBuf;

// Opaque_14100b970_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100b970_srcData;

namespace {
// Struct_14100b970_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100b970_owner {
    unsigned char _pad_0[0x48];
    void* dispatcher;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14100b970_owner) == 0x50, "Struct_14100b970_owner layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240: memcpy_s
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) {
        old = *q;
        *q = 0x1f;
    }
    ~TagScope() { *p = old; }
};
struct Rec {
    unsigned int n;
    unsigned int z;
    unsigned long long one;
    unsigned long long zero;
};
}

// MemoryManager allocations go through sub_140cde250 (MemoryManager::GetThreadScrapHeap).
extern "C" BSGraphicsBufferPairRecord* sub_14100b970(Struct_14100b970_owner* owner /* src: GUESS (low) */, const Opaque_14100b970_srcData* srcData /* src: GUESS (medium) */, unsigned int srcSize /* src: GUESS (medium) */, void* parent /* src: GUESS (low) */, Struct_14100b970_refHolder* refHolder /* src: GUESS (low) */) {
    u64 size = srcSize;  // src: GUESS (medium)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (low)
    // Per-thread tag scope, restored on return.
    TagScope tagGuard((int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768));  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSGraphicsBufferPairRecord* record = (BSGraphicsBufferPairRecord*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    record->indexBuffer = parent;
    record->vertexCount = 1;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14100b970_copyBuf* copyBuf = (Opaque_14100b970_copyBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium)
    record->bufferHandle = copyBuf;
    crt_memcpy_s_0c240(copyBuf, size, srcData, size);
    record->gpuData = 0;
    Rec desc;  // src: GUESS (medium)
    desc.n = srcSize;
    desc.z = 0;
    desc.one = 1;
    desc.zero = 0;
    const Opaque_14100b970_srcData* srcPtr = srcData;  // src: GUESS (medium)
    char* dispatcher = (char*)owner->dispatcher;  // src: GUESS (medium)
    ((void (*)(void*, void*, const void**, void*, unsigned long long))(*(ID3D11Device_vtbl**)dispatcher)->CreateBuffer)(dispatcher, &desc, (const void**)&srcPtr, record, -2);
    void* refObj = refHolder->vertexBuffer;  // src: GUESS (medium)
    record->vertexBuffer = refObj;
    ((void (*)(void*))(*(IUnknown_vtbl**)refObj)->AddRef)(refObj);
    return record;  // src: GUESS (low)
}
