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
extern "C" size_t bnet_Utf8ToWide(wchar_t* Dst, size_t Size, char* a3, size_t N);  // 14128eb40
extern "C" void std_vector_wchar_t_resize(unsigned long long* a1, unsigned long long n);  // 1412dbe30
extern "C" void FixedString_Append_93440(long long* a1, const char* a2, unsigned long long a3);  // 141393440
extern "C" char* sub_1413d70f0(char* a);
extern "C" int crt_memcpy_s_d7490(void* a1, size_t a2, const void* a3, size_t a4);  // 1413d7490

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

extern "C" void sub_1413d6de0(unsigned long long* object /* src: GUESS (low) */, const char* a2, unsigned long long a3) {
    object[3] = 0;
    wchar_t* v5 = (wchar_t*)(object + 4);
    *(unsigned short*)v5 = 0;
    object[1] = object[0];
    if (a3) {
        Tmp t;
        FixedString_Append_93440((long long*)&t, a2, a3);
        size_t wideLength = bnet_Utf8ToWide(0, 0, t.data(), a3);
        if (wideLength == (size_t)-1) {
            if (!bnet_Logger_IsMuted((char*)(unsigned long long)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                    char* s = sub_1413d70f0((char*)&t);
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", s);
                }
                if (bnet_Logger_GoesToReport(4, (char*)(unsigned long long)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", t.data());
                }
            }
        } else {
            if (((long long)(object[2] - object[0]) >> 1) != 0) {
                std_vector_wchar_t_resize(object, wideLength + 1);
            } else if (wideLength > 0x7CF) {
                std_vector_wchar_t_resize(object, wideLength + 1);
                crt_memcpy_s_d7490((void*)object[0], 2 * ((long long)(object[2] - object[0]) >> 1), v5, 2 * object[3] + 2);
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
                dst = v5;
            if (bnet_Utf8ToWide(dst, wideLength + 1, src, a3) == (size_t)-1) {
                if (!bnet_Logger_IsMuted((char*)(unsigned long long)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                        char* s = sub_1413d70f0((char*)&t);
                        bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", s);
                    }
                    if (bnet_Logger_GoesToReport(4, (char*)(unsigned long long)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index)) {
                        bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", t.data());
                    }
                }
            }
        }
    }
}
