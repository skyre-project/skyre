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
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
extern "C" size_t bnet_WideToUtf8(char* Dst, size_t SizeInBytes, wchar_t* source, size_t Size);  // 14128f120
extern "C" void FixedStringW_59_Append(void* self, const unsigned short* from, unsigned long long charCount);  // 1414640a0
extern "C" int crt_memcpy_s_6e6c0(void* to, size_t room, const void* from, size_t size);  // 14146e6c0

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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14146c3c0(unsigned long long* dest /* src: GUESS (medium) */, const unsigned short* source /* src: GUESS (medium) */, unsigned long long wideCount /* src: GUESS (medium) */) {
    dest[3] = 0;
    char* inlineBuf = (char*)(dest + 4);
    *inlineBuf = 0;
    dest[1] = dest[0];
    if (!wideCount) {
        return;
    }

    TempFixedWString tmp(source, wideCount);
    size_t encodedCount = bnet_WideToUtf8(nullptr, 0, tmp.c_str(), wideCount);
    if (encodedCount == (size_t)-1) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 4) {
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls", tmp.c_str());
            }
            if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls", tmp.c_str());
            }
        }
        return;
    }

    if (dest[2] != dest[0]) {
        FixedString_resize_68070(dest, encodedCount + 1);
    } else if (encodedCount > 0x3B) {
        FixedString_resize_68070(dest, encodedCount + 1);
        crt_memcpy_s_6e6c0((void*)dest[0], dest[2] - dest[0], inlineBuf, dest[3] + 1);
    } else {
        size_t oldLen = dest[3];
        if (encodedCount > oldLen) {
            memset((char*)((Struct_14146c3c0_a1*)dest)->inlineBuffer + oldLen, 0, encodedCount - oldLen + 1);
        } else {
            *((char*)((Struct_14146c3c0_a1*)dest)->inlineBuffer + encodedCount) = 0;
        }
    }

    dest[3] = encodedCount;
    wchar_t* w = tmp.c_str();
    if (dest[2] != dest[0]) {
        inlineBuf = (char*)dest[0];
    }
    if (bnet_WideToUtf8(inlineBuf, encodedCount + 1, w, wideCount) == (size_t)-1) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 4) {
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)4, "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls", tmp.c_str());
            }
            if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory((void*)4, "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls", tmp.c_str());
            }
        }
    }
}
