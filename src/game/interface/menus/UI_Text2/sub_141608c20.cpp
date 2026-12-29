// name: UI_Text2::SetText  // src: GUESS (confidence: high) (wraps the C string and hands it to the widget's string setter; callers pass labels and dialog texts)
// Builds a stack std::string from a C string, passes it to sub_141608810, and releases heap storage in its dtor.
#include "types/UI_Text2.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void UI_Text2_SetText(UI_Text2* a1p, void* other);  // 141608810
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5c0d0[];

namespace {
struct StrObj {
    union {
        char buf[16];
        long long p;
    };
    long long size;
    long long res;
    ~StrObj() {
        if ((unsigned long long)res >= 0x10) {
            long long allocBase = p;  // src: GUESS (low)
            if ((unsigned long long)(res + 1) >= 0x1000) {
                allocBase = *(long long*)(p - 8);
                if ((unsigned long long)(p - allocBase - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(long long))operator_delete_sized)(allocBase);
        }
    }
};
}

extern "C" void sub_141608c20(UI_Text2* dst /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */) {
    StrObj str;  // src: GUESS (medium)
    // Copy the 16-byte initial state from DAT_141b5c0d0 into size/res.
    __m128i init = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&str.size, init);
    str.buf[0] = 0;
    size_t len = -1;  // src: GUESS (high)
    do {
        ++len;
    } while (text[len]);
    std_string_assign_0d1b0(&str, text, len);
    UI_Text2_SetText(dst, &str);
}
