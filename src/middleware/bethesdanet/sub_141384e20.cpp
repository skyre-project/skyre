// name: FixedStringW::Assign_141384e20  // src: GUESS (confidence: high) (Assigns a narrow string (a2, a3 chars) to the wide small-string at a1, converting with CharToWChar. Layout of a1: [0]=heap begin, [1]=cursor)
// Assigns a narrow string (a2, a3 chars) to the wide small-string at a1, converting with CharToWChar.
// Layout of a1: [0]=heap begin, [1]=cursor, [2]=capacity end, [3]=length, +0x20 = inline wchar buffer.
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141384e20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384e20_a1 {
    unsigned char _pad_0[0x20];
    unsigned short inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141384e20_a1) == 0x22, "Struct_141384e20_a1 layout");
}

extern "C" void FixedString_Append_18560(void* narrow, long long src, unsigned long long n);  // 141318560
extern "C" unsigned long long bnet_Utf8ToWide(void* dst, unsigned long long dstChars, const char* src, unsigned long long n);  // 14128eb40
extern "C" unsigned char bnet_Logger_IsMuted(int tag, int level);  // 14128c360
extern "C" unsigned char bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(int tag);  // 14128c340
extern "C" unsigned char bnet_Logger_GoesToReport(int level, int tag);  // 14128c1a0
extern "C" const char* sub_141385480(void* narrow);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, const char* arg);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, const char* arg);  // 1412586e0
extern "C" void std_vector_wchar_t_resize(void* self, unsigned long long chars, void* self2);  // 1412dbe30
extern "C" void crt_memcpy_s_85490(void* dst, unsigned long long dstBytes, void* src, unsigned long long bytes);  // 141385490
extern "C" int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

namespace {
// Temporary narrow string (heap block + 256-char inline buffer).
struct NarrowStr {
    char* heap;
    long long v1;
    char* capEnd;
    long long v3;
    char inl[256];
    NarrowStr() : heap(0), capEnd(0), v3(0), v1(0) { inl[0] = 0; }
    ~NarrowStr() {
        if (heap && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(heap);
    }
    const char* str() { return capEnd != heap ? heap : inl; }
};

__forceinline void logConvertFailure(NarrowStr& s) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 4)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 4)
            bnet_Logger_Log_bnet_BdkMemoryLogT(4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", sub_141385480(&s));
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", s.str());
    }
}
}

extern "C" void sub_141384e20(Struct_141384e20_a1* dest /* src: GUESS (medium) */, long long text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    ((unsigned long long*)dest)[3] = 0;
    wchar_t* inlineBuf = (wchar_t*)&dest->inlineBuffer;
    dest->inlineBuffer = 0;
    ((unsigned long long*)dest)[1] = ((unsigned long long*)dest)[0];
    if (!length)
        return;
    NarrowStr s;
    FixedString_Append_18560(&s, text, length);
    unsigned long long n = bnet_Utf8ToWide(0, 0, s.str(), length);
    if (n == 0xFFFFFFFFFFFFFFFFull) {
        logConvertFailure(s);
        return;
    }
    if ((long long)(((unsigned long long*)dest)[2] - ((unsigned long long*)dest)[0]) >> 1) {
        std_vector_wchar_t_resize(dest, n + 1, dest);
    } else if (n <= 0xFF) {
        unsigned long long cnt = ((unsigned long long*)dest)[3];
        if (n <= cnt)
            *((unsigned short*)&dest->inlineBuffer + n) = 0;
        else
            memset((char*)dest + 2 * cnt + 0x20, 0, 2 * (n - cnt) + 2);
    } else {
        std_vector_wchar_t_resize(dest, n + 1, dest);
        crt_memcpy_s_85490((void*)((unsigned long long*)dest)[0], 2 * ((long long)(((unsigned long long*)dest)[2] - ((unsigned long long*)dest)[0]) >> 1), inlineBuf, 2 * ((unsigned long long*)dest)[3] + 2);
    }
    ((unsigned long long*)dest)[3] = n;
    const char* src = s.str();
    wchar_t* dst = (wchar_t*)((unsigned long long*)dest)[0];
    if (!((long long)(((unsigned long long*)dest)[2] - ((unsigned long long*)dest)[0]) >> 1))
        dst = inlineBuf;
    if (bnet_Utf8ToWide(dst, n + 1, src, length) == 0xFFFFFFFFFFFFFFFFull)
        logConvertFailure(s);
}
