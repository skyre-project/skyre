// name: MemoryManager::AllocateRegisteredBlock  // src: GUESS (confidence: low) (allocates 0x80 block via MemoryManager::GetThreadScrapHeap, zeroes its payload, passes block+8 to a global vtable )
// sub_14100ff30: lazy-init allocate 0x80 block, zero fields, forward to vfunc +0x78 on global, return block.
#include "d3d11_slots.h"
#include <windows.h>
#include "types/MemoryManager.h"
struct Opaque_14100ff30_unusedArg;

// Opaque_14100ff30_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100ff30_arg2;

// Opaque_14100ff30_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100ff30_arg3;

namespace {
// Struct_14100ff30_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100ff30_block {
    unsigned char _pad_0[0x8];
    unsigned char pixelShader[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_14100ff30_block) == 0x40, "Struct_14100ff30_block layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* DAT_143330190;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

extern "C" void* sub_14100ff30(Opaque_14100ff30_unusedArg* unusedArg /* src: GUESS (low) */,
                               Opaque_14100ff30_arg2* shaderBytecode /* src: GUESS (low) */,
                               Opaque_14100ff30_arg3* bytecodeLength /* src: GUESS (low) */) {
    (void)unusedArg;
    // one-time init guard (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14100ff30_block* block = (Struct_14100ff30_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
    if (block) {
        // zero the 0x30-byte payload after the header
        block->unk10 = 0;
        block->unk18 = 0;
        block->unk20 = 0;
        block->unk28 = 0;
        block->unk30 = 0;
        block->unk38 = 0;
    } else {
        block = 0;
    }
    // vfunc +0x78 on the global object; receives the block's inner pointer (block + 8)
    ((void (*)(void*, void*, void*, unsigned long long, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreatePixelShader)(
        BSGraphics_pDevice, shaderBytecode, bytecodeLength, 0, &block->pixelShader);
    return block;  // src: GUESS (low)
}
