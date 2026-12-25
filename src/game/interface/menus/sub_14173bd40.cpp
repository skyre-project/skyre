// name: FreeGlobalBuffer  // src: GUESS (confidence: medium) (frees global begin/end buffer via sub_1415a743c, handles large-header pointer, zeroes the globals)
// sub_14173bd40: teardown of a global std::vector-like buffer {begin @DAT_14369adc8, last @+8, end @DAT_14369add8}.
// Frees the allocation (big allocations >= 0x1000 bytes carry the original pointer in a header word at begin[-1],
// validated to lie within 0x1f bytes of begin - 8, else _invalid_parameter_noinfo_noreturn) and zeroes the three pointers.
#include <emmintrin.h>
#include <stdint.h>
#include "record_of.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14369adc8;
extern "C" uintptr_t DAT_14369add8;
extern "C" void operator_delete_sized(void* block /* src: GUESS (medium) allocation to release */, unsigned long long size /* src: GUESS (medium) size passed to the free routine */);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_14173bd40(void) {
    void* buffer = g_StaticInit_FreeGlobalPtrVector_vector;  // src: GUESS (high) begin pointer of the global buffer
    if (!buffer)
        return;
    uintptr_t bytes = (g_vector_void_ptr_EmplaceReallocate_ptr - (uintptr_t)buffer) & ~(uintptr_t)7;  // src: GUESS (medium) allocation size, rounded down to 8
    if (bytes >= 0x1000) {
        // large allocations are stored with the original pointer in the word before begin
        bytes += 0x27;
        uintptr_t orig = (uintptr_t)((const LargeBlockHeader*)buffer)[-1].allocation;  // src: GUESS (medium) original allocation pointer from header
        if ((uintptr_t)buffer - orig - 8 > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        buffer = (void*)orig;
    }
    operator_delete_sized(buffer, bytes);
    g_vector_void_ptr_EmplaceReallocate_ptr = 0;
    _mm_storeu_si128((__m128i*)&g_StaticInit_FreeGlobalPtrVector_vector, _mm_setzero_si128());
}
