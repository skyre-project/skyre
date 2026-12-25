// name: std::allocator<0x60>::allocate  // src: GUESS (confidence: high) (allocate n*0x60 bytes via MM singleton; large blocks are 32-byte aligned with the raw pointer stored at [-8])
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a3560: allocate n*0x60 bytes via MM singleton; large blocks are 32-byte aligned with the raw pointer stored at [-8].
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void* sub_1412a3560(void* unused, unsigned long long n) {
    unsigned long long v2 = n * 0x60;
    unsigned long long paddedSize;
    void* rawBlock;
    void* savedBlock;
    if (n > 0x2AAAAAAAAAAAAAAull) {
        v2 = ~0ull;
        goto large;
    }
    if (v2 >= 0x1000)
        goto large;
    if (v2 == 0)
        return 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, v2, 0, false);
large:
    paddedSize = v2 + 0x27;
    if (paddedSize < v2)
        paddedSize = ~0ull;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    rawBlock = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, paddedSize, 0, false);
    savedBlock = rawBlock;
    if (!rawBlock)
        _invalid_parameter_noinfo_noreturn();
    {
        unsigned long long* result = (unsigned long long*)(((unsigned long long)rawBlock + 0x27) & ~0x1Full);
        result[-1] = (unsigned long long)savedBlock;
        return result;
    }
}
