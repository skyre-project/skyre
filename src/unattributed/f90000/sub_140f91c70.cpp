// name: CreateCountedElementArray  // src: GUESS (confidence: medium) (allocates count-prefixed block via MemoryManager, EH-constructs 8-byte elements, then loops calling )
// Allocates a count-prefixed array of 8-byte elements from the MM, EH-constructs them, then calls sub_140f8fcb0 on each.
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_140f8fcb0(void* elem, NiStream* ctx);
extern "C" void ReturnArgument_920e0(void* p);  // 140f920e0
extern "C" void EmptyFunction_920f0(void* p);  // 140f920f0

extern "C" void* sub_140f91c70(BSStream* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    u64 countCopy = count;  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (medium)
    u64 overflowHi;  // src: GUESS (low)
    // Element byte size = count * 8, clamped to all-ones on overflow.
    unsigned long long byteSize = _umul128(count, 8, &overflowHi);  // src: GUESS (medium)
    if (overflowHi)
        byteSize = ~0ULL;
    // Add an 8-byte count prefix, clamped on overflow.
    unsigned long long allocSize = byteSize + 8;  // src: GUESS (medium)
    if (allocSize < byteSize)
        allocSize = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
    char* elems;  // src: GUESS (medium)
    if (block) {
        // Layout: block[0] holds the count, elements start right after it.
        *block = countCopy;
        elems = (char*)(block + 1);
        EHVectorConstructorIterator(elems, 8, countCopy, ReturnArgument_920e0, EmptyFunction_920f0);  // src: GUESS (low)
    } else {
        elems = 0;
    }
    if (count) {
        char* cursor = elems;  // src: GUESS (medium)
        do {
            sub_140f8fcb0(cursor, self);
            cursor += 8;
            --remaining;
        } while (remaining);
    }
    return elems;  // src: GUESS (low)
}
