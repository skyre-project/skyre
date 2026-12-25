// name: MemoryManager_AllocAligned32  // src: GUESS (confidence: medium) (allocates size+0x27, rounds to 32-byte boundary, stores original pointer at result-8, calls MemoryMa)
// std::_Allocate_manually_vector_aligned: a block aligned to 32 bytes, with the address the allocator returned stored
// just below it (msvc::Deallocate reads that).
#include "game_memory.h"

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

namespace {
const size_t kAlignment = 32;
const size_t kExtraBytes = sizeof(void*) + kAlignment - 1;
}

extern "C" void* sub_14010fa70(size_t bytes) {
    size_t total = bytes + kExtraBytes;
    if (total < bytes)
        total = (size_t)-1;     // too large: let the allocator fail
    char* allocated = (char*)game::Allocate(total);
    if (!allocated)
        _invalid_parameter_noinfo_noreturn();
    void** block = (void**)((size_t)(allocated + kExtraBytes) & ~(kAlignment - 1));
    block[-1] = allocated;
    return block;
}
