// name: std::allocator<0x60>::allocate  // src: GUESS (confidence: high) (allocate n*0x60 bytes via MM singleton; large blocks are 32-byte aligned with the raw pointer stored at [-8])
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a3560: allocate n*0x60 bytes via MM singleton; large blocks are 32-byte aligned with the raw pointer stored at [-8].
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412a3560(void* unused, unsigned long long n) {
    unsigned long long byteCount = n * 0x60;
    unsigned long long paddedSize;
    void* rawBlock;
    void* savedBlock;
    if (n > 0x2AAAAAAAAAAAAAAull) {
        byteCount = ~0ull;
        goto large;
    }
    if (byteCount >= 0x1000)
        goto large;
    if (byteCount == 0)
        return 0;
    return MemoryManager::Instance().Allocate(byteCount, 0, false);
large:
    paddedSize = byteCount + 0x27;
    if (paddedSize < byteCount)
        paddedSize = ~0ull;
    rawBlock = MemoryManager::Instance().Allocate(paddedSize, 0, false);
    savedBlock = rawBlock;
    if (!rawBlock)
        _invalid_parameter_noinfo_noreturn();
    {
        unsigned long long* result = (unsigned long long*)(((unsigned long long)rawBlock + 0x27) & ~0x1Full);
        result[-1] = (unsigned long long)savedBlock;
        return result;
    }
}
