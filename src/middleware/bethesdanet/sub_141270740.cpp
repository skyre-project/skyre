// name: FixedString<39>::Append  // src: GUESS (confidence: medium) (bnet::FixedString<0x28>-style append(const char* s, size_t n))
// sub_141270740 -- bnet::FixedString<0x28>-style append(const char* s, size_t n)
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_IsMuted(int, int);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int, int);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" void FixedString_WarnUnless_71dd0(void* a1, bool a2, const char* a3);  // 141271dd0
extern "C" int crt_memcpy_s_74d70(void* a1, size_t a2, const void* a3, size_t a4);  // 141274d70

extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];
extern "C" char str_141acd350[];
extern "C" char DAT_141acfa70[];
extern "C" int DAT_1420d5024;

#define FS_WARN(msg) \
    do { \
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) { \
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 3) \
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (msg)); \
            if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) \
                bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (msg)); \
        } \
    } while (0)

namespace {
struct Buf {
    char* p0;
    long long pad8;
    char* p2;
    unsigned long long len;
    char inl[1];
};
}

extern "C" void sub_141270740(Buf* self, const char* s, unsigned long long n) {
    if (s) {
        _ReadWriteBarrier();
        if (n) {
            unsigned long long cur = self->len;
            unsigned long long end = cur + n;
            unsigned long long heapcap = self->p2 - self->p0;
            if (heapcap == 0 && end <= 0x27) {
                FixedString_WarnUnless_71dd0(self, end <= 0x27, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                unsigned long long d = self->p2 - self->p0;
                unsigned long long cap = d ? d - 1 : 0x27;
                unsigned long long room = cap - self->len;
                unsigned long long m = room;
                if (n < room) m = n;
                crt_memcpy_s_74d70(self->inl + self->len, m, s, m);
                self->len += m;
                self->inl[self->len] = 0;
            } else {
                FixedString_resize_68070((unsigned long long*)self, end + 1);
                if (heapcap == 0) {
                    FS_WARN(str_FixedStringSizeExceededOriginalCapacity);
                    crt_memcpy_s_74d70(self->p0, self->p2 - self->p0, self->inl, cur);
                    self->inl[0] = 0;
                }
                crt_memcpy_s_74d70(self->p0 + cur, (unsigned long long)(self->p2 - self->p0) - cur, s, n);
                self->p0[end] = 0;
                self->len = end;
            }
        }
    } else {
        if (n) FS_WARN(str_AppendingFixedStringWithNullptr);
    }
}
