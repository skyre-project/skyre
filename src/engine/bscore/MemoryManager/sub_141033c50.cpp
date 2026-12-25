// name: MemoryManager::AllocRecordArray  // src: GUESS (confidence: medium) (n*0x30-byte pool records, header-backed large sizes)
// Aligned pool allocate for n*0x30-byte records (header-backed for large sizes).
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_141033c50_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141033c50_block;

// Opaque_141033c50_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141033c50_unused;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_141033c50(Opaque_141033c50_unused* unused /* src: GUESS (high) */, u64 recordCount /* src: GUESS (high) */) {
    unsigned long long byteSize = (recordCount * 3) << 4;  // src: GUESS (medium) (recordCount * 0x30)
    unsigned long long paddedSize;  // src: GUESS (medium) (byteSize + 0x27 for header and alignment)
    Opaque_141033c50_block* block;  // src: GUESS (medium) (raw allocation from the pool)
    Opaque_141033c50_block* blockSaved;  // src: GUESS (medium) (copy of block kept for the header slot)
    if (recordCount > 0x555555555555555ULL) {
        byteSize = ~0ULL;
        goto big;
    }
    if (byteSize >= 0x1000)
        goto big;
    if (byteSize == 0)
        return nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, 0);
big:
    paddedSize = byteSize + 0x27;
    if (paddedSize < byteSize)
        paddedSize = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Opaque_141033c50_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, paddedSize, 0, 0);
    blockSaved = block;
    if (!block)
        _invalid_parameter_noinfo_noreturn();
    {
        // Align past the 0x20-byte header slot and stash the raw block just before the result.
        void** aligned = (void**)(((uintptr_t)block + 0x27) & ~(uintptr_t)0x1F);  // src: GUESS (medium) (32-byte aligned record array)
        aligned[-1] = blockSaved;
        return aligned;
    }
}
