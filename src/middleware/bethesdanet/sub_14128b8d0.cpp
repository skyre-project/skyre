// name: FixedString::Append_14128b8d0  // src: GUESS (confidence: high) (bnet::FixedString-style buffer append(const char* s); returns this)
// sub_14128b8d0 -- bnet::FixedString-style buffer append(const char* s); returns this.
#include "global_names.h"  // global names
extern "C" char sub_141258690(int);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int, const char*, ...);  // 1412586a0
extern "C" char sub_1412584b0(int);
extern "C" void bnet_ReportLog_bdk_memory(int, const char*, ...);  // 1412586e0
extern "C" unsigned long long bnet_StringLength(const char*);  // 14128eb90
extern "C" void FixedString_WarnUnless_8bf80(void*, bool, const char*);  // 14128bf80
extern "C" void crt_memcpy_s_8e660(void*, unsigned long long, const void*, unsigned long long);  // 14128e660
extern "C" void FixedString_resize_68070(void*, unsigned long long, void*);  // 141268070
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];
extern "C" char str_141acd350[];
extern "C" long long DAT_143351380;
extern "C" int DAT_1420d5024;
extern "C" int DAT_1420d4ff0[];

namespace {
struct Buf {
    char* p0;
    long long pad8;
    char* p2;
    unsigned long long len;
    char inl[1];
};
}

extern "C" Buf* sub_14128b8d0(Buf* self, const char* s) {
    if (!s) {
        if (sub_141258690(3)) return self;
        if (g_bnet_Logger_pCallback != 0 && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        if (sub_1412584b0(3))
            bnet_ReportLog_bdk_memory(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        return self;
    }
    unsigned long long n = bnet_StringLength(s);
    if (n) {
        unsigned long long cur = self->len;
        unsigned long long end = cur + n;
        unsigned long long heapcap = self->p2 - self->p0;
        unsigned long long cap;
        if (heapcap == 0 && (cap = 0xfff, end <= cap)) {
            FixedString_WarnUnless_8bf80(self, true, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
            unsigned long long d = self->p2 - self->p0;
            if (d) cap = d - 1;
            unsigned long long room = cap - self->len;
            unsigned long long m = room;
            if (n < room) m = n;
            crt_memcpy_s_8e660(self->inl + self->len, m, s, m);
            self->len += m;
            self->inl[self->len] = 0;
        } else {
            FixedString_resize_68070(self, end + 1, self);
            if (heapcap == 0) {
                crt_memcpy_s_8e660(self->p0, self->p2 - self->p0, self->inl, cur);
                self->inl[0] = heapcap;
            }
            crt_memcpy_s_8e660(self->p0 + cur, (unsigned long long)(self->p2 - self->p0) - cur, s, n);
            self->p0[end] = 0;
            self->len = end;
        }
    }
    return self;
}
