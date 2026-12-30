// name: SetLikesLabelText  // src: GUESS (confidence: medium) (formats "Likes: %u" with the count, then passes the string to a setter on self+0x60)
// Formats "Likes: %u" into a stack string, passes it to sub_1415f5400 via obj+0x60, then frees the heap buffer if capacity >= 0x10.
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct UI_Text;

namespace {
// Struct_1415c34c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c34c0_self {
    unsigned char _pad_0[0x60];
    void* likesText;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c34c0_self) == 0x68, "Struct_1415c34c0_self layout");
}

typedef unsigned long long u64;
struct Str;

extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_141b58900[];
extern "C" char DAT_141b58908[];
extern "C" void* DAT_1417c8ed8;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void UI_Text_SetText(UI_Text* self, void* s);  // 1415f5400
extern "C" void _invalid_parameter_noinfo_noreturn();

namespace {
struct Frame {
    char* Src[2];
    __m128i si128;
    volatile u64 v9;
    char Buffer[136];
};
}

extern "C" long long sub_1415c34c0(Struct_1415c34c0_self* self /* src: GUESS (medium) */, unsigned int likes /* src: GUESS (high) */) {
    Frame f;  // src: GUESS (medium) stack string plus formatting buffer
    f.v9 = 0xFFFFFFFFFFFFFFFEull;
    f.si128 = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    *(char*)f.Src = 0;
    std_string_assign_0d1b0(f.Src, str_Likes, 7);
    crt_sprintf_s_18990(f.Buffer, 0x80, str_U, likes);
    char* text = f.Buffer;  // src: GUESS (medium) formatted "Likes: %u" text
    u64 len = -1;  // src: GUESS (medium) strlen counter
    do ++len;
    while (text[len]);
    std_string_append_14530(f.Src, text, len);
    s64 result;  // src: GUESS (low) return value, never set here
    UI_Text_SetText((UI_Text*)self->likesText, f.Src);
    if (f.si128.m128i_i64[1] >= 0x10) {
        void* buf = f.Src[0];  // src: GUESS (medium) heap buffer to free
        u64 allocSize = (u64)f.si128.m128i_i64[1] + 1;  // src: GUESS (medium) capacity plus terminator
        if (allocSize >= 0x1000) {
            buf = ((void**)f.Src[0])[-1];
            if ((u64)((char*)f.Src[0] - (char*)buf - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            allocSize += 0x27;
        }
        // DAT_1417c8ed8 is the _invalid_parameter_noinfo_noreturn IAT slot: calling it here ended the process
        operator_delete_sized(buf, allocSize);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return result;
}
