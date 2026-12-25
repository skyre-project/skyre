// name: FixedString::VFormat_14133e1b0  // src: GUESS (confidence: high) (Formats a va_list string into a FixedString, growing capacity if needed)
// Formats a va_list string into a FixedString, growing capacity if needed.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" void bnet_FormatText_Thunk(__int64 aw1, __int64 aw2, __int64 aw3, __int64 aw4);  // 14128f170
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __int64 std_vector_Reallocate_8d7f0(__int64* a1, __int64 a2);  // 14128d7f0
extern "C" __declspec(noreturn) void std_vector_Xlen_74120();

namespace {
__forceinline int call_vsnprintf(void* buf, size_t sz, const char* fmt, void* ap) {
    typedef int (*Fn)(__int64, __int64, __int64, __int64);
    return ((Fn)&bnet_FormatText_Thunk)((__int64)buf, sz, (__int64)fmt, (__int64)ap);
}
}

extern "C" __int64 sub_14133e1b0(__int64* a1, char* a2, void* a3) {
    int res = call_vsnprintf(nullptr, 0, a2, a3);
    if (res < 0)
        return (unsigned int)res;

    __int64 end_ptr = a1[2];
    __int64 beg_ptr = a1[0];
    uint64_t len = (int64_t)res;
    uint64_t def_cap = 0x40;
    uint64_t cap = (end_ptr == beg_ptr) ? def_cap : (uint64_t)(end_ptr - beg_ptr - 1);

    if (len > cap) {
        uint64_t req = len + 1;
        if (req > 0x41) {
            if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "FixedString size exceeded original capacity, memory will be allocated");
                }
                if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "FixedString size exceeded original capacity, memory will be allocated");
                }
            }
            end_ptr = a1[2];
            beg_ptr = a1[0];
            if (req > (uint64_t)(end_ptr - beg_ptr)) {
                if (req > 0x7FFFFFFFFFFFFFFFULL)
                    std_vector_Xlen_74120();
                std_vector_Reallocate_8d7f0(a1, req);
                end_ptr = a1[2];
                beg_ptr = a1[0];
            }
        }
    }

    size_t diff = end_ptr - beg_ptr;
    size_t buf_sz = diff ? diff : 0x41;
    char* buf = diff ? (char*)beg_ptr : (char*)(a1 + 4);

    int written = call_vsnprintf(buf, buf_sz, a2, a3);
    int64_t w64 = written;
    if (written >= 0) {
        uint64_t d2 = a1[2] - a1[0];
        uint64_t max_len = d2 ? (d2 - 1) : def_cap;
        if ((uint64_t)w64 <= max_len) {
            a1[3] = w64;
            return (unsigned int)w64;
        }
    }

    uint64_t d3 = a1[2] - a1[0];
    if (d3)
        def_cap = d3 - 1;
    a1[3] = def_cap;
    return 0xFFFFFFFFULL;
}
