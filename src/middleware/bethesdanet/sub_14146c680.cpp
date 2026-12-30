// name: FixedString<127>::Assign_Wide  // src: GUESS (confidence: high) (BNET FixedString<char> (inline cap 0x7F) assign from wide text a2[0..a3) via StringUtil::WCharToChar semantics (bnet::WideToUtf8 returns the needed length)
// BNET FixedString<char> (inline cap 0x7F) assign from wide text a2[0..a3) via StringUtil::WCharToChar
// semantics (sub_14128f120 returns the needed length, -1 on failure). The wide source is first copied into a
// temporary FixedString<wchar_t, 128>; failures are logged with the dump.
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void FixedString_Append_64260(void* tmp, void* src, unsigned long long n);  // 141464260
extern "C" unsigned long long bnet_WideToUtf8(char* dst, unsigned long long cap, const wchar_t* src, unsigned long long n);  // 14128f120
extern "C" void FixedString_resize_68070(void* self, unsigned long long cap);  // 141268070
extern "C" void crt_memcpy_s_6e6c0(void* dst, unsigned long long dstBytes, const void* src, unsigned long long n);  // 14146e6c0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340

struct WTmp {  // FixedString<wchar_t,128>
    wchar_t* begin;
    wchar_t* end;
    wchar_t* cap;
    unsigned long long len;
    wchar_t inl[128];
};

struct CFixed {  // FixedString<char,0x7F>
    char* begin;
    char* end;
    char* cap;
    unsigned long long len;
    char inl[1];
};

static __forceinline const wchar_t* tdata(WTmp& t) {
    return ((((char*)t.cap - (char*)t.begin) >> 1) != 0) ? t.begin : t.inl;
}

static __forceinline void reportFail(WTmp& t, const char* fmt, bool countMode) {
    (void)countMode;
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 4)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 4)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, fmt, tdata(t));
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)4, fmt, tdata(t));
    }
}

static __forceinline void freeTmp(WTmp& t) {
    if (t.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(t.begin);
}

extern "C" unsigned long long sub_14146c680(CFixed* self /* src: GUESS (high) */, void* text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    try {
        self->len = 0;
        char* dst = self->inl;
        self->inl[0] = 0;
        unsigned long long r = (unsigned long long)self->begin;
        self->end = self->begin;
        if (length) {
            WTmp t;
            t.begin = 0;
            t.cap = 0;
            t.len = 0;
            t.inl[0] = 0;
            t.end = 0;
            FixedString_Append_64260(&t, text, length);
            unsigned long long n = bnet_WideToUtf8(0, 0, tdata(t), length);
            if (n == 0xFFFFFFFFFFFFFFFFULL) {
                reportFail(t, "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls", true);
                freeTmp(t);
            } else {
                if (self->cap == self->begin) {
                    if (n <= 0x7F) {
                        unsigned long long cur = self->len;
                        if (n <= cur)
                            self->inl[n] = 0;
                        else
                            memset(self->inl + cur, 0, n - cur + 1);
                    } else {
                        FixedString_resize_68070(self, n + 1);
                        crt_memcpy_s_6e6c0(self->begin, self->cap - self->begin, self->inl, self->len + 1);
                    }
                } else {
                    FixedString_resize_68070(self, n + 1);
                }
                self->len = n;
                const wchar_t* src = tdata(t);
                if (self->cap != self->begin)
                    dst = self->begin;
                r = bnet_WideToUtf8(dst, n + 1, src, length);
                if (r == 0xFFFFFFFFFFFFFFFFULL)
                    reportFail(t, "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls", false);
                freeTmp(t);
            }
        }
        return r;
    } catch (...) { throw; }
}
