// name: FixedString::VFormat_14128db40  // src: GUESS (confidence: high) (FixedString vformat: measure, warn/grow if needed, format into buffer, set length)
// FixedString vformat: measure, warn/grow if needed, format into buffer, set length
#include <stdarg.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void sub_1412584b0(char* a);
extern "C" void sub_141258690(char* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void bnet_FormatText_Thunk();  // 14128f170
extern "C" void std_vector_Reallocate_8d7f0(void* s, size_t n);  // 14128d7f0
extern "C" __declspec(noreturn) void std_vector_Xlen_74120();

extern "C" long long DAT_143351380;
extern "C" int DAT_1420d4ff0[];
extern "C" int DAT_1420d5024;

namespace {
typedef int (*FmtFn)(char*, size_t, const char*, va_list);
typedef bool (*ChkFn)(int);
typedef void (*LogFn)(int, const char*, ...);

struct FStr {
    char* begin;
    char* unk8;
    char* end;
    size_t len;
    char inl[0x40];
};

__forceinline size_t Cap(FStr* s) {
    size_t c = s->end - s->begin;
    return c ? c - 1 : 0x3f;
}
}

extern "C" int sub_14128db40(FStr* s, const char* fmt, va_list ap) {
    int n = ((FmtFn)bnet_FormatText_Thunk)(0, 0, fmt, ap);
    if (n < 0)
        return n;
    size_t need = (size_t)(long long)n;
    if (need > Cap(s)) {
        need++;
        if (need > 0x40) {
            if (!((ChkFn)sub_141258690)(3)) {
                if (g_bnet_Logger_pCallback != 0 && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
                    ((LogFn)bnet_Logger_Log_bnet_BdkMemoryLogT)(3,
                                                                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                                "FixedString size exceeded original capacity, memory will be allocated");
                if (((ChkFn)sub_1412584b0)(3))
                    ((LogFn)bnet_ReportLog_bdk_memory)(3,
                                                       "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                       "FixedString size exceeded original capacity, memory will be allocated");
            }
            if (need > (size_t)(s->end - s->begin)) {
                if (need > 0x7fffffffffffffffULL)
                    std_vector_Xlen_74120();
                std_vector_Reallocate_8d7f0(s, need);
            }
        }
    }
    char* buf = s->begin;
    size_t sz = s->end - buf;
    size_t bsz = 0x40;
    if (sz)
        bsz = sz;
    else
        buf = s->inl;
    int r = ((FmtFn)bnet_FormatText_Thunk)(buf, bsz, fmt, ap);
    long long rr = r;
    if (r >= 0 && (size_t)rr <= Cap(s)) {
        s->len = rr;
        return r;
    }
    s->len = Cap(s);
    return -1;
}
