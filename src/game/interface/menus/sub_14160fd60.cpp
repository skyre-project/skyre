// name: ShowCreationsRequestFailMessage  // src: GUESS (confidence: low) (concatenates params string with interned "CreationsRequestFailSkipped" token, then passes it to this)
#include <intrin.h>
#include "global_names.h"  // global names
struct UI_Text2;

namespace {
// Struct_14160fd60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160fd60_self {
    unsigned char _pad_0[0xA8];
    void* textWidget;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160fd60_self) == 0xB0, "Struct_14160fd60_self layout");
}
// Builds a temp string from **params + "CreationsRequestFailSkipped", passes it to sub_141608810(self+0xA8), frees it on scope exit if heap-allocated.
typedef unsigned long long u64;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90: StringInternMap_GetOrInsert
extern "C" void UI_Text2_SetText(UI_Text2* a1p, void* other);  // 141608810
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_141b5aea0[];

namespace {
struct Creation {
    const void* Src[2];
    __m128i si128;
    ~Creation() {
        if (si128.m128i_i64[1] >= 0x10ULL) {
            const void* heapBlock = Src[0];  // src: GUESS (confidence: medium)
            if ((unsigned long long)(si128.m128i_i64[1] + 1) >= 0x1000ULL) {
                heapBlock = *((const void* const*)Src[0] - 1);
                if ((unsigned long long)((const char*)Src[0] - (const char*)heapBlock - 8) > 0x1FULL)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(const void*))operator_delete_sized)(heapBlock);
        }
    }
};
}

extern "C" void sub_14160fd60(Struct_14160fd60_self* self /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, void*** params /* src: GUESS (medium) */) {
    Creation tempName;  // src: GUESS (medium) (temp string built from params and token)
    const char* srcName;  // src: GUESS (medium) (read from **params)
    unsigned long long srcNameLen, tokenLen;  // src: GUESS (medium) (string lengths found by scanning for NUL)
    u64* interned;  // src: GUESS (medium) (result of StringInternMap_GetOrInsert)
    (void)unusedArg;
    srcName = (const char*)**params;
    tempName.si128 = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    *(unsigned char*)&tempName.Src[0] = 0;
    tokenLen = 0xFFFFFFFFFFFFFFFFULL;
    srcNameLen = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++srcNameLen;
    while (srcName[srcNameLen]);
    std_string_assign_0d1b0(tempName.Src, srcName, srcNameLen);
    interned = StringInternMap_GetOrInsert(str_CreationsRequestFailSkipped);
    do
        ++tokenLen;
    while (((const char*)interned)[tokenLen]);
    std_string_append_14530(tempName.Src, (const char*)interned, tokenLen);
    UI_Text2_SetText((UI_Text2*)self->textWidget, tempName.Src);
}
