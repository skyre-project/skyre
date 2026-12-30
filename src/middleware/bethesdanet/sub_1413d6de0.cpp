// name: FixedStringW::Assign_Utf8_1413d6de0  // src: GUESS (confidence: high) (BSFixedString (wide, small-buffer) assign from a narrow C string of length a3)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSFixedString (wide, small-buffer) assign from a narrow C string of length a3
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int lvl, char* cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(char* cat, int lvl);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_Utf8ToWide(wchar_t* Dst, size_t Size, char* source, size_t N);  // 14128eb40
extern "C" void std_vector_wchar_t_resize(unsigned long long* vector, unsigned long long n);  // 1412dbe30
extern "C" void FixedString_Append_93440(long long* self, const char* text, unsigned long long length);  // 141393440
extern "C" char* sub_1413d70f0(char* a);
extern "C" int crt_memcpy_s_d7490(void* to, size_t room, const void* from, size_t size);  // 1413d7490

extern "C" int DAT_1420d5024;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Tmp {
    char* begin;
    long long cur;
    char* end;
    long long cap;
    char inl[2000];

    __forceinline Tmp() {
        begin = 0;
        end = 0;
        cap = 0;
        inl[0] = 0;
        cur = 0;
    }
    __forceinline ~Tmp() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(begin);
    }
    __forceinline char* data() { return end != begin ? begin : inl; }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1413d6de0(unsigned long long* object /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    object[3] = 0;
    wchar_t* inlineBuf = (wchar_t*)(object + 4);
    *(unsigned short*)inlineBuf = 0;
    object[1] = object[0];
    if (length) {
        Tmp t;
        FixedString_Append_93440((long long*)&t, text, length);
        size_t wideLength = bnet_Utf8ToWide(0, 0, t.data(), length);
        if (wideLength == (size_t)-1) {
            if (!bnet_Logger_IsMuted((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 4) {
                    char* s = sub_1413d70f0((char*)&t);
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", s);
                }
                if (bnet_Logger_GoesToReport(4, (char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory)) {
                    bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", t.data());
                }
            }
        } else {
            if (((long long)(object[2] - object[0]) >> 1) != 0) {
                std_vector_wchar_t_resize(object, wideLength + 1);
            } else if (wideLength > 0x7CF) {
                std_vector_wchar_t_resize(object, wideLength + 1);
                crt_memcpy_s_d7490((void*)object[0], 2 * ((long long)(object[2] - object[0]) >> 1), inlineBuf, 2 * object[3] + 2);
            } else {
                unsigned long long oldLength = object[3];
                if (wideLength > oldLength)
                    memset((char*)object + 2 * oldLength + 0x20, 0, 2 * (wideLength - oldLength) + 2);
                else
                    *((unsigned short*)object + wideLength + 0x10) = 0;
            }
            object[3] = wideLength;
            char* src = t.data();
            wchar_t* dst = (wchar_t*)object[0];
            if (((long long)(object[2] - object[0]) >> 1) == 0)
                dst = inlineBuf;
            if (bnet_Utf8ToWide(dst, wideLength + 1, src, length) == (size_t)-1) {
                if (!bnet_Logger_IsMuted((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 4) {
                        char* s = sub_1413d70f0((char*)&t);
                        bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", s);
                    }
                    if (bnet_Logger_GoesToReport(4, (char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory)) {
                        bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", t.data());
                    }
                }
            }
        }
    }
}
