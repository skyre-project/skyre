// name: MenuGlobals_FreeStaticBuffer  // src: GUESS (confidence: low) (frees a global begin/end/capacity block via sub_140117ce0 and sub_1415a743c, then zeroes the globals)
// sub_14173bb50: if global heap block is live, release it via sub_140117ce0/sub_1415a743c and clear the globals.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14173bb50_aligned: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14173bb50_aligned {
    void* rawBlock;  // 00  src: GUESS (medium)
};
}

// Opaque_14173bb50_aligned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14173bb50_aligned;

extern "C" void ReleaseRecordBlockRange(void* first, void* last);  // 140117ce0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void* DAT_14369ad70;
extern "C" void* DAT_14369ad78;
extern "C" void* DAT_14369ad80;

extern "C" void sub_14173bb50(void) {
    if (g_MenuGlobals_FreeStaticBuffer_vector) {
        // sub_140117ce0 is ReleaseRecordBlockRange
        ReleaseRecordBlockRange(g_MenuGlobals_FreeStaticBuffer_vector, g_ClearStaticPointerRange_ptr);
        void* block = g_MenuGlobals_FreeStaticBuffer_vector;  // src: GUESS (medium) start of the live block
        size_t size = ((uintptr_t)g_MenuGlobals_FreeStaticBuffer_ptr - (uintptr_t)block) & ~(uintptr_t)0xF;  // src: GUESS (medium) block size, 16-byte rounded
        if (size >= 0x1000) {
            // large blocks keep the original allocation pointer 8 bytes before the aligned address
            Opaque_14173bb50_aligned* aligned = (Opaque_14173bb50_aligned*)block;  // src: GUESS (low) user-visible pointer
            block = ((Struct_14173bb50_aligned*)aligned)[-1].rawBlock;
            size += 0x27;
            if ((uintptr_t)((char*)aligned - (char*)block - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(block, size);
        g_MenuGlobals_FreeStaticBuffer_ptr = 0;
        _mm_storeu_si128((__m128i*)&g_MenuGlobals_FreeStaticBuffer_vector, _mm_setzero_si128());
    }
}
