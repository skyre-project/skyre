// name: ClearStaticMenuString  // src: GUESS (confidence: low) (frees heap buffer of a global string when cap>=16, then resets it to empty)
// Global std::string-like destructor: frees heap buffer (cap >= 16, with large-block header unwrap), resets to empty (size 0, cap 15, buf[0] = 0).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14173bbd0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14173bbd0_p {
    char* rawBlock;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14173bbd0_DAT_1420db6e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173bbd0_DAT_1420db6e0 {
    unsigned char _pad_0[0x8];
    unsigned long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14173bbd0_DAT_1420db6e0) == 0x10, "Struct_14173bbd0_DAT_1420db6e0 layout");
}

extern "C" char DAT_1420db6d0[];
extern "C" char DAT_1420db6e0[];
extern "C" char DAT_141b5c0d0[];

extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_14173bbd0(void) {
    unsigned long long cap = ((Struct_14173bbd0_DAT_1420db6e0*)g_ClearStaticMenuString_vector)->capacity;  // src: GUESS (medium) capacity field of the string
    if (cap >= 0x10) {  // capacity >= 16 means the buffer is heap-allocated
        char* p = *(char**)g_ClearStaticMenuString_flag;  // src: GUESS (medium) heap buffer pointer
        if (cap + 1 >= 0x1000) {  // large block: the real allocation start sits just before the pointer
            p = ((Struct_14173bbd0_p*)p)[-1].rawBlock;
            if ((unsigned long long)(*(char**)g_ClearStaticMenuString_flag - p - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(p);
    }
    _mm_store_si128((__m128i*)g_ClearStaticMenuString_vector, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));  // reset to the empty-string state
    *(unsigned char*)g_ClearStaticMenuString_flag = 0;
}
