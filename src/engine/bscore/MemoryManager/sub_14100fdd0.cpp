// name: MemoryManager::AllocAndHook  // src: GUESS (confidence: medium) (pool alloc, copy, vtable hook at +0x60)
// Allocates a 0x68+size record in the MM pool, copies src into it, stores the tag and size, and calls the vtable hook at +0x60.
#include "d3d11_slots.h"
#include "types/MemoryManager.h"

namespace {
// Struct_14100fdd0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100fdd0_record {
    unsigned char _pad_0[0x8];
    unsigned char shader[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int dataSize;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x34];
    void* tagPtr;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x18];
    unsigned char bytecode[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100fdd0_record) == 0x70, "Struct_14100fdd0_record layout");
}

// Opaque_14100fdd0_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fdd0_srcData;

// Opaque_14100fdd0_tagPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fdd0_tagPtr;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143330190;

extern "C" void* sub_14100fdd0(void* unusedArg0 /* src: GUESS (low) */, const Opaque_14100fdd0_srcData* srcData /* src: GUESS (medium) */, unsigned long long dataSize /* src: GUESS (medium) */, void* unusedArg3 /* src: GUESS (low) */, Opaque_14100fdd0_tagPtr* tagPtr /* src: GUESS (medium) */) {
    (void)unusedArg0;
    (void)unusedArg3;
    // lazily initialise the MM pool on first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14100fdd0_record* record = (Struct_14100fdd0_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, dataSize + 0x68, 0, false);  // src: GUESS (medium)
    crt_memcpy_s_0c240(&record->bytecode, dataSize, srcData, dataSize);  // src: GUESS (low)
    record->tagPtr = tagPtr;
    record->dataSize = dataSize;
    // notify the registered hook object of the new block
    ((void (*)(void*, void*, unsigned, unsigned, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateVertexShader)(
        BSGraphics_pDevice, &record->bytecode, dataSize, 0, &record->shader);
    return record;  // src: GUESS (low)
}
