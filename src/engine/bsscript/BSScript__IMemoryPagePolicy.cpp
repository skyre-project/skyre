// BSScript__IMemoryPagePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IMemoryPagePolicy.h
#include "types/BSScript__IMemoryPagePolicy.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b257a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct Struct_1414a3fb0_block;
}
namespace {
// Struct_1414a3fb0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a3fb0_block {
    unsigned int size;                 // 00  src: GUESS (low)
    unsigned char payload[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a3fb0_block) == 0x8, "Struct_1414a3fb0_block layout");
}
namespace {
// Struct_1414a3fb0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a3fb0_slot {
    Struct_1414a3fb0_block* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr>::pPtr)
};
static_assert(sizeof(Struct_1414a3fb0_slot) == 0x8, "Struct_1414a3fb0_slot layout");
}
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* crt_memset(void* d, int c, unsigned long long n);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1414a3f50  name: BSScript::IMemoryPagePolicy::~IMemoryPagePolicy  // src: EXE (RTTI BSScript::IMemoryPagePolicy; scalar deleting destructor slot 0 of vtbl_141b257a0)
BSScript__IMemoryPagePolicy* BSScript__IMemoryPagePolicy::Destruct_1414a3f50(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414a3f50);
    *((void**)this) = BSScript_IMemoryPagePolicy_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1414a3fb0  name: BSScript::IMemoryPagePolicy::CreatePage  // src: LE_MAP (?CreatePage@IMemoryPagePolicy@BSScript@@KA_NIAAV?$BSTSmartPointer@VMemoryPage@BSScript@@UBSTSmartPointerAutoPtr@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a3fb0: under alloc tag 0x14 allocates size+4 bytes from the MemoryManager (not aligned),
// stores `size` in the header dword and zeroes the payload, swaps the pointer into *a2 and frees
// the previous block.  Returns *a2 != 0.
// static
bool BSScript__IMemoryPagePolicy::CreatePage(unsigned int size, void* slot__p) {
    SKD_FN(1414a3fb0);
    Struct_1414a3fb0_slot* slot /* src: GUESS (high) */ = (Struct_1414a3fb0_slot*)slot__p;
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x14;
    // DAT_14369ac98 == 2 means the MemoryManager one-time init has already run.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    u64 allocSize = size;  // src: GUESS (high)
    Struct_1414a3fb0_block* block = (Struct_1414a3fb0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize + 4, 0, false);  // src: GUESS (high)
    Struct_1414a3fb0_block* newPtr;  // src: GUESS (high)
    if (block) {
        block->size = size;
        crt_memset(&block->payload, 0, allocSize);
        newPtr = block;
    } else {
        newPtr = nullptr;
    }
    Struct_1414a3fb0_block* oldPtr = slot->ptr;  // src: GUESS (high)
    if (newPtr != oldPtr) {
        slot->ptr = newPtr;
        if (oldPtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldPtr, false);
        }
    }
    bool nonNull = slot->ptr != nullptr;  // src: GUESS (high)
    core1_tlsAllocTag = prevTag;
    return nonNull;  // src: GUESS (low)
}
