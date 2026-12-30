// name: AssignPayloadAndBuffer  // src: GUESS (confidence: low) (releases old payload via vtable Release, AddRefs new payload, reallocates buffer to src size and cop)
// sub_140feaf60 -- assign: release old payload obj, take new (AddRef via vf1), realloc blob (p2+0x20) to p3's size and copy
#include "types/Struct_14100bac0.h"
#include "public_slots.h"
#include "types/SkinPartitionIndexBuffer.h"
#include "types/MemoryManager.h"
struct Opaque_140feaf60_newObj;

// Opaque_140feaf60_newBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feaf60_newBuf;

// Opaque_140feaf60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feaf60_unused;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240
extern "C" void sub_140feaf60(Opaque_140feaf60_unused* unused /* src: GUESS (low) */, SkinPartitionIndexBuffer* dst /* src: GUESS (medium) */, Struct_14100bac0* src /* src: GUESS (medium) */) {
    // drop the current payload object (vtable slot 2 = Release)
    if (dst->vtable != 0) ((void (*)(void*))((const IUnknown_vtbl*)(*(void***)dst->vtable))->Release)(dst->vtable);  // class: GUESS (confidence: medium) (read, not recorded)
    Opaque_140feaf60_newObj* newObj = (Opaque_140feaf60_newObj*)src->buffer;  // src: GUESS (medium)
    if (newObj != 0) {
        dst->vtable = newObj;
        // vtable slot 1 = AddRef on the new payload
        ((void (*)(void*))((const IUnknown_vtbl*)(*(void***)newObj))->AddRef)(newObj);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    Opaque_140feaf60_newBuf* oldBuf = (Opaque_140feaf60_newBuf*)dst->data;  // src: GUESS (medium)
    if (oldBuf != 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);  // MemoryManager::Deallocate
    }
    unsigned size = src->byteSize;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140feaf60_newBuf* newBuf = (Opaque_140feaf60_newBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);  // src: GUESS (low) -- MemoryManager::GetThreadScrapHeap
    dst->data = newBuf;
    crt_memcpy_s_0c240(newBuf, src->byteSize, src->cpuCopy, src->byteSize);  // src: GUESS (low)
}
