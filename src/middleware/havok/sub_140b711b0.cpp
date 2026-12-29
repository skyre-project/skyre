// name: hkMap0x18::insert_140b711b0  // src: GUESS (confidence: medium) (copies the 16-byte key and calls the insert that takes the container heap allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b711b0: copy 16 bytes from *a2 to a stack temp and tail-forward to sub_140b711e0 with the table address DAT_1420bce08.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long BSTScatterTable_Insert_711e0(long long, void*, void*, long long);  // 140b711e0
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140b711b0(long long a1, void* a2, long long val /* src: GUESS (medium) */) {
    __m128i copy = _mm_loadu_si128((const __m128i*)a2);
    return BSTScatterTable_Insert_711e0(a1, hkContainerHeapAllocator_s_alloc, &copy, val);
}
