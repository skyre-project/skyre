// name: FixedStringW<48>::Append  // src: GUESS (confidence: high) (FixedString (wchar_t, 0x30-char inline buffer at +0x20) append: self{begin,?,end,len,inline buf}, src wide string, count n. Appends n wchars)
// sub_1412ddcc0 -- FixedString (wchar_t, 0x30-char inline buffer at +0x20) append: self{begin,?,end,len,inline buf},
// src wide string, count n.  Appends n wchars (growing via sub_1412dbe30 when the inline buffer would
// overflow), emitting FixedString warnings (log-level gated) on nullptr source / capacity exceeded.
#include "global_names.h"  // global names
typedef unsigned long long u64;
typedef long long i64;
typedef unsigned short u16;

extern "C" {
extern int DAT_1420d5024;
char bnet_Logger_IsMuted(int, int);
char bnet_Logger_IsStarted();
int bnet_Logger_GetCategoryLevel(int);
void bnet_Logger_Log_bnet_BdkMemoryLogT(int, const char*, const char*);
char bnet_Logger_GoesToReport(int, int);
void bnet_ReportLog_bdk_memory(int, const char*, const char*);
void FixedString_WarnUnless_de1b0(void*, bool, const char*);
void std_vector_wchar_t_resize(void*, u64, void*);
void crt_memcpy_s_ea6b0(void*, u64, const void*, u64);
extern char str_141acd350[];  // "Source is bigger than available space on buffer"
extern char DAT_141acd380[];  // "FixedString Warning: %s\n..."
extern char DAT_141acfa70[];  // "FixedString size exceeded original capacity, memory will be allocated"
extern char DAT_141acd328[];  // "Appending FixedString with nullptr"
}

extern "C" void sub_1412ddcc0(i64* self, const u16* src, u64 n) {
    if (src != 0) {
        if (n != 0) {
            i64 cap = (self[2] - self[0]) >> 1;
            i64 len = self[3];
            u64 newlen = len + n;
            if (cap == 0 && newlen <= 0x2f) {
                FixedString_WarnUnless_de1b0(self, newlen <= 0x2f, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                cap = (self[2] - self[0]) >> 1;
                i64 room;
                if (cap == 0)
                    room = 0x2f;
                else
                    room = cap - 1;
                u64 m = room - self[3];
                if (n < m) m = n;
                crt_memcpy_s_ea6b0(&((unsigned short*)self)[self[3] + 0x10], m * 2, src, m * 2);
                self[3] = self[3] + m;
                *(u16*)((char*)self + self[3] * 2 + 0x20) = 0;
            } else {
                std_vector_wchar_t_resize(self, newlen + 1, self);
                if (cap == 0) {
                    if (bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3) == 0) {
                        if (bnet_Logger_IsStarted() != 0 && bnet_Logger_GetCategoryLevel(g_BSPlatform_BNet_FillContentInfo_index) <= 3)
                            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_FixedStringSizeExceededOriginalCapacity);
                        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index) != 0)
                            bnet_ReportLog_bdk_memory(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_FixedStringSizeExceededOriginalCapacity);
                    }
                    crt_memcpy_s_ea6b0((void*)self[0], ((self[2] - self[0]) >> 1) * 2, self + 4, len * 2);
                    *(u16*)(self + 4) = 0;
                }
                crt_memcpy_s_ea6b0((char*)self[0] + len * 2, (((self[2] - self[0]) >> 1) - len) * 2, src, n * 2);
                *(u16*)(self[0] + newlen * 2) = 0;
                self[3] = newlen;
            }
        }
        return;
    }
    if (n != 0 && bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3) == 0) {
        if (bnet_Logger_IsStarted() != 0 && bnet_Logger_GetCategoryLevel(g_BSPlatform_BNet_FillContentInfo_index) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index) != 0) {
            bnet_ReportLog_bdk_memory(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
            return;
        }
    }
}
