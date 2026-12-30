// name: FixedStringW::AssignFromChar  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BNET FixedString (wchar_t, inline cap 0x95): assigns from narrow text a2[0..a3) by converting with
// StringUtil::CharToWChar semantics (sub_14128eb40 returns the required length, -1 on failure). Logs an
// error with the dumped source on conversion failure.
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void FixedString_ctor_1cf80(void* tmp, void* src, unsigned long long n);  // 14141cf80
extern "C" unsigned long long bnet_Utf8ToWide(wchar_t* dst, unsigned long long cap, const char* src, unsigned long long n);  // 14128eb40
extern "C" void std_vector_wchar_t_resize(void* self, unsigned long long cap);  // 1412dbe30
extern "C" void crt_memcpy_s_21070(void* dst, unsigned long long dstBytes, const void* src, unsigned long long n);  // 141421070
extern "C" const char* sub_141420bd0(void* tmp);
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340

struct SmallStr {  // temp narrow-string holder: heap begin/end/cap or inline buffer at +0x20
    char* begin;
    char* end;
    char* cap;
    char inl[0xA0];
    char* data() { return (cap == begin) ? inl : begin; }
};

struct WFixed {
    wchar_t* begin;  // heap buffer (== end/cap when using inline storage)
    wchar_t* end;
    wchar_t* cap;
    unsigned long long len;             // +0x18
    wchar_t inl[1];                     // +0x20 inline buffer
};

static __forceinline void reportFail(SmallStr& t) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 4)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 4)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", sub_141420bd0(&t));
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", t.data());
    }
}

static __forceinline void freeTmp(SmallStr& t) {
    if (t.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(t.begin);
}

extern "C" unsigned long long sub_14141ffa0(WFixed* self /* src: GUESS (high) */, void* text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    try {
        self->len = 0;
        self->inl[0] = 0;
        unsigned long long r = (unsigned long long)self->begin;
        self->end = self->begin;
        if (length) {
            SmallStr t;
            FixedString_ctor_1cf80(&t, text, length);
            unsigned long long n = bnet_Utf8ToWide(0, 0, t.data(), length);
            if (n == 0xFFFFFFFFFFFFFFFFULL) {
                reportFail(t);
                freeTmp(t);
            } else {
                if ((self->cap - self->begin) != 0) {
                    std_vector_wchar_t_resize(self, n + 1);
                } else if (n <= 0x95) {
                    unsigned long long cur = self->len;
                    if (n <= cur)
                        self->inl[n] = 0;
                    else
                        memset((char*)self + 2 * cur + 0x20, 0, 2 * (n - cur) + 2);
                } else {
                    std_vector_wchar_t_resize(self, n + 1);
                    crt_memcpy_s_21070(self->begin, 2 * (unsigned long long)(self->cap - self->begin), self->inl, 2 * self->len + 2);
                }
                self->len = n;
                wchar_t* dst = self->begin;
                if ((self->cap - self->begin) == 0)
                    dst = self->inl;
                r = bnet_Utf8ToWide(dst, n + 1, t.data(), length);
                if (r == 0xFFFFFFFFFFFFFFFFULL)
                    reportFail(t);
                freeTmp(t);
            }
        }
        return r;
    } catch (...) { throw; }
}
