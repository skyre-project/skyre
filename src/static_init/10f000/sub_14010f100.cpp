// name: AllocateArray32Elements  // src: GUESS (confidence: medium) (shifts count left 5 32-byte elements, saturates overflow to ~0, forwards to allocator sub_14010ec50)
// sub_14010f100: saturating 32-byte element count multiply and allocate
#include <stddef.h>
#include <stdint.h>

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50

extern "C" unsigned long long sub_14010f100(void* unusedArg /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */)
{
    (void)unusedArg;
    unsigned long long bytes = count << 5;
    if (count > 0x07FFFFFFFFFFFFFFULL)
        bytes = ~0ULL;
    return MemoryManager_AllocAligned_0ec50(bytes);
}
