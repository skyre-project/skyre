// NiInitOptions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiInitOptions.h
#include "types/NiInitOptions.h"
#include "types/NiAllocator.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a415c0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_140eae990  name: NiInitOptions::NiInitOptions  // src: LE_MAP (??0NiInitOptions@@QAE@XZ, matched by the vtables it references: NiStandardAllocator)
// sub_140eae990: NiStandardAllocator ctor (allocate 8 bytes, set vtable, store ptr + init flag at +8)
char* NiInitOptions::Construct_140eae990() {
    SKD_FN(140eae990);
    NiInitOptions* self /* src: GUESS (high) */ = this;
    // lazily initialise the memory manager once before first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiAllocator* alloc = (NiAllocator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8ull, 0u, false);  // src: GUESS (medium)
    if (alloc) {
        *(void**)alloc = NiStandardAllocator_vftable;
        self->allocator = alloc;
    } else {
        self->allocator = 0;
    }
    self->allocatedInternally = 1;
    return (char*)self;  // src: GUESS (low)
}
