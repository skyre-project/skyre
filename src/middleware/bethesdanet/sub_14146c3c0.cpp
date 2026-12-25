// name: FixedString::Assign_Wide_14146c3c0  // src: GUESS (confidence: high) (FixedString wide-char assignment with WCharToChar conversion and error logging)
// sub_14146c3c0: FixedString wide-char assignment with WCharToChar conversion and error logging
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146c3c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146c3c0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146c3c0_a1) == 0x28, "Struct_14146c3c0_a1 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_WideToUtf8(char* Dst, size_t SizeInBytes, wchar_t* a3, size_t Size);  // 14128f120
extern "C" void FixedStringW_59_Append(void* a1, const unsigned short* a2, unsigned long long a3);  // 1414640a0
extern "C" int crt_memcpy_s_6e6c0(void* a1, size_t a2, const void* a3, size_t a4);  // 14146e6c0

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct TempFixedWString {
    wchar_t* begin;
    wchar_t* cur;
    wchar_t* end;
    size_t len;
    wchar_t buf[60];

    __forceinline TempFixedWString(const unsigned short* s, unsigned long long n)
        : begin(nullptr), cur(nullptr), end(nullptr), len(0) {
        buf[0] = 0;
        FixedStringW_59_Append(this, s, n);
    }

    __forceinline ~TempFixedWString() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }

    __forceinline wchar_t* c_str() {
        wchar_t* p = buf;
        if (((uintptr_t)cur - (uintptr_t)begin) >> 1) {
            p = begin;
        }
        return p;
    }
};

}  // namespace

extern "C" void sub_14146c3c0(unsigned long long* a1, const unsigned short* a2, unsigned long long a3) {
    a1[3] = 0;
    char* v5 = (char*)(a1 + 4);
    *v5 = 0;
    a1[1] = a1[0];
    if (!a3) {
        return;
    }

    TempFixedWString tmp(a2, a3);
    size_t v8 = bnet_WideToUtf8(nullptr, 0, tmp.c_str(), a3);
    if (v8 == (size_t)-1) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls", tmp.c_str());
            }
            if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls", tmp.c_str());
            }
        }
        return;
    }

    if (a1[2] != a1[0]) {
        FixedString_resize_68070(a1, v8 + 1);
    } else if (v8 > 0x3B) {
        FixedString_resize_68070(a1, v8 + 1);
        crt_memcpy_s_6e6c0((void*)a1[0], a1[2] - a1[0], v5, a1[3] + 1);
    } else {
        size_t oldLen = a1[3];
        if (v8 > oldLen) {
            memset((char*)((Struct_14146c3c0_a1*)a1)->unk20 + oldLen, 0, v8 - oldLen + 1);
        } else {
            *((char*)((Struct_14146c3c0_a1*)a1)->unk20 + v8) = 0;
        }
    }

    a1[3] = v8;
    wchar_t* w = tmp.c_str();
    if (a1[2] != a1[0]) {
        v5 = (char*)a1[0];
    }
    if (bnet_WideToUtf8(v5, v8 + 1, w, a3) == (size_t)-1) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls", tmp.c_str());
            }
            if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls", tmp.c_str());
            }
        }
    }
}
