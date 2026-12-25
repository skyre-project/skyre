// name: std::_Allocate  // src: GUESS (confidence: high) (items of 0x30 bytes, from the game's memory manager)
// Allocates room for `count` items. A block of 4 KB or more is aligned to 32 bytes, with the address of the real block in front of it.
#include "bs_game_types.h"

extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
constexpr size_t kItemSize = 0x30;
constexpr size_t kBigBlock = 0x1000;
constexpr size_t kExtra = sizeof(void*) + 31;  // room for the address and the alignment

static __forceinline void* AllocateAligned(size_t bytes) {
    size_t withExtra = bytes + kExtra;
    if (withExtra <= bytes)
        withExtra = ~(size_t)0;
    char* block = (char*)GameAllocate(withExtra);
    if (!block)
        _invalid_parameter_noinfo_noreturn();
    void** aligned = (void**)((size_t)(block + kExtra) & ~(size_t)31);
    aligned[-1] = block;
    return aligned;
}

extern "C" void* sub_1412b4140(void* allocator, size_t count) {
    size_t bytes = count > ~(size_t)0 / kItemSize ? ~(size_t)0 : count * kItemSize;
    if (bytes >= kBigBlock)
        return AllocateAligned(bytes);
    return bytes != 0 ? GameAllocate(bytes) : nullptr;
}
