// name: FixedStringW::Assign_1413859b0  // src: GUESS (confidence: high) (Wide FixedString assign from multibyte string (StringUtil::CharToWChar))
// Wide FixedString assign from multibyte string (StringUtil::CharToWChar)
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_Utf8ToWide(wchar_t* Dst, size_t Size, char* a3, size_t N);  // 14128eb40
extern "C" void FixedString_Append_ae090(unsigned long long* a1, const char* a2, unsigned long long a3);  // 1412ae090
extern "C" void std_vector_wchar_t_resize(unsigned long long* a1, unsigned long long n);  // 1412dbe30
extern "C" char* sub_141385d60(char* a);
extern "C" int crt_memcpy_s_85db0(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 141385db0

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct FixedStringA {
    char* begin;
    char* cur;
    char* end;
    unsigned long long length;
    char buf[32];

    __forceinline FixedStringA(const char* s, unsigned long long n) {
        begin = nullptr;
        end = nullptr;
        length = 0;
        buf[0] = 0;
        cur = nullptr;
        FixedString_Append_ae090(reinterpret_cast<unsigned long long*>(this), s, n);
    }

    __forceinline ~FixedStringA() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }

    __forceinline char* c_str() {
        return (end != begin) ? begin : buf;
    }
};

struct FixedStringW {
    wchar_t* begin;
    wchar_t* cur;
    wchar_t* end;
    unsigned long long length;
    wchar_t buf[32];
};

}  // namespace

extern "C" void sub_1413859b0(FixedStringW* self, const char* str, unsigned long long len) {
    self->length = 0;
    wchar_t* inlineBuf = self->buf;
    *inlineBuf = 0;
    self->cur = self->begin;
    if (!len) {
        return;
    }

    FixedStringA tmp(str, len);
    size_t wlen = bnet_Utf8ToWide(nullptr, 0, tmp.c_str(), len);
    if (wlen == static_cast<size_t>(-1)) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_BSPlatform_BNet_FillContentInfo_index)))) <= 4) {
                char* dump = sub_141385d60(reinterpret_cast<char*>(&tmp));
                bnet_Logger_Log_bnet_BdkMemoryLogT(reinterpret_cast<void*>(4), "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", dump);
            }
            if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory(reinterpret_cast<void*>(4), "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", tmp.c_str());
            }
        }
        return;
    }

    if ((self->end - self->begin) != 0) {
        std_vector_wchar_t_resize(reinterpret_cast<unsigned long long*>(self), wlen + 1);
    } else if (wlen > 0x1F) {
        std_vector_wchar_t_resize(reinterpret_cast<unsigned long long*>(self), wlen + 1);
        crt_memcpy_s_85db0(
            self->begin,
            static_cast<unsigned long long>(self->end - self->begin) * sizeof(wchar_t),
            inlineBuf,
            self->length * sizeof(wchar_t) + sizeof(wchar_t));
    } else {
        unsigned long long oldLen = self->length;
        if (wlen > oldLen) {
            memset(reinterpret_cast<char*>(self) + oldLen * 2 + 0x20, 0, (wlen - oldLen) * 2 + 2);
        } else {
            self->buf[wlen] = 0;
        }
    }

    self->length = wlen;
    wchar_t* dst = ((self->end - self->begin) != 0) ? self->begin : inlineBuf;
    if (bnet_Utf8ToWide(dst, wlen + 1, tmp.c_str(), len) == static_cast<size_t>(-1)) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_BSPlatform_BNet_FillContentInfo_index)))) <= 4) {
                char* dump = sub_141385d60(reinterpret_cast<char*>(&tmp));
                bnet_Logger_Log_bnet_BdkMemoryLogT(reinterpret_cast<void*>(4), "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", dump);
            }
            if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory(reinterpret_cast<void*>(4), "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s", tmp.c_str());
            }
        }
    }
}
