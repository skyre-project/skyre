// name: FixedString::Assign_Wide_1413e4c10  // src: GUESS (confidence: high) (assign a wide string (a2, a3 chars) to the narrow small-string a1 (begin/end ptrs, cap ptr at +0x10, length at +0x18))
// sub_1413e4c10: assign a wide string (a2, a3 chars) to the narrow small-string a1 (begin/end ptrs, cap ptr at +0x10,
// length at +0x18, 0x100-byte inline buffer at +0x20): measures with WCharToChar (sub_14128f120), grows the buffer,
// converts, and logs "FixedString Error: StringUtil::WCharToChar() ..." on failure.
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* FixedString_Append_84710(void* dst, const void* src, unsigned long long n);  // 141384710
extern "C" unsigned long long bnet_WideToUtf8(char* dst, unsigned long long dstSize, const wchar_t* src, unsigned long long srcLen);  // 14128f120
extern "C" bool bnet_Logger_IsMuted(int chan, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(int chan);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, int chan);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, const wchar_t* s);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, const wchar_t* s);  // 1412586e0
extern "C" void FixedString_resize_68070(void* str, unsigned long long n, void* arg);  // 141268070
extern "C" void crt_memcpy_s_e53c0(char* dst, unsigned long long cap, const char* src, unsigned long long n);  // 1413e53c0
extern "C" int DAT_1420d5024;
extern "C" char DAT_141b0d4b0[];  // "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls"
extern "C" char DAT_141b0d4f8[];  // "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls"
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct WBuf {
    wchar_t* begin;
    long long x8;
    wchar_t* end;
    long long x18;
    wchar_t inl[256];
};
inline const wchar_t* WPtr(WBuf& b) {
    return ((b.end - b.begin) != 0) ? b.begin : b.inl;
}
inline void FreeW(WBuf& b) {
    if (b.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(b.begin);
}
inline void LogErr(WBuf& b, const char* fmt, bool first) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 4)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 4) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(4, fmt, WPtr(b));
        }
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(4, fmt, WPtr(b));
        }
    }
}
}

extern "C" void sub_1413e4c10(long long* dest /* src: GUESS (high) */, const wchar_t* text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    try {
        dest[3] = 0;
        char* inl = (char*)(dest + 4);
        *inl = 0;
        dest[1] = dest[0];
        if (!length)
            return;
        WBuf w;
        w.begin = 0;
        w.x18 = 0;
        w.end = 0;
        w.inl[0] = 0;
        w.x8 = 0;
        FixedString_Append_84710(&w, text, length);
        unsigned long long n = bnet_WideToUtf8(0, 0, WPtr(w), length);
        if (n == 0xFFFFFFFFFFFFFFFFull) {
            LogErr(w, str_FixedStringErrorStringUtilWCharToChar, true);
            FreeW(w);
            return;
        }
        if (dest[2] == dest[0]) {
            if (n <= 0xff) {
                unsigned long long len = dest[3];
                if (n <= len)
                    inl[n] = 0;
                else
                    memset(inl + len, 0, n - len + 1);
            } else {
                FixedString_resize_68070(dest, n + 1, dest);
                crt_memcpy_s_e53c0((char*)dest[0], dest[2] - dest[0], inl, dest[3] + 1);
            }
        } else {
            FixedString_resize_68070(dest, n + 1, dest);
        }
        dest[3] = n;
        char* dst = inl;
        if (dest[2] != dest[0])
            dst = (char*)dest[0];
        unsigned long long r = bnet_WideToUtf8(dst, n + 1, WPtr(w), length);
        if (r == 0xFFFFFFFFFFFFFFFFull)
            LogErr(w, str_FixedStringErrorStringUtilWCharToChar_2, false);
        FreeW(w);
    } catch (...) { throw; }
}
