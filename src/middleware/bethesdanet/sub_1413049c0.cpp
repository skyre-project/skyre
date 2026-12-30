// name: FixedString<512>::Append  // src: GUESS (confidence: high) (FixedString append (src, len). Buffer capacity 0x200 bytes (in-place when it fits, otherwise reserve + copy))
// sub_1413049c0: FixedString append (src, len). Buffer capacity 0x200 bytes (in-place when it fits,
// otherwise reserve + copy). Warning/assert helpers are the shared BNET diagnostic routines.
#include "global_names.h"  // global names

namespace {
// Struct_1413049c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413049c0_p1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413049c0_p1) == 0x21, "Struct_1413049c0_p1 layout");
}
extern "C" char DAT_1420d5024[];
extern "C" char bnet_Logger_IsMuted(void* g, int level);  // 14128c360
extern "C" char bnet_Logger_IsStarted(void);  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(void* g);  // 14128c340
extern "C" char bnet_Logger_GoesToReport(int level, void* g);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, const char* msg);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, const char* msg);  // 1412586e0
extern "C" void FixedString_WarnUnless_04bd0(long long* self, bool cond, const char* msg);  // 141304bd0
extern "C" void FixedString_resize_68070(long long* self, unsigned long long n, long long* self2);  // 141268070
extern "C" void crt_memcpy_s_07420(void* dst, unsigned long long dn, const void* src, unsigned long long sn);  // 141307420

extern "C" void sub_1413049c0(Struct_1413049c0_p1* str /* src: GUESS (medium) */, long long from /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */) {
    static const char kFmt[] = "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.";
    void* g = *(void**)g_bnet_LogCategory_BdkMemory;
    if (from == 0) {
        if (size != 0 && bnet_Logger_IsMuted(g, 3) == 0) {
            if (bnet_Logger_IsStarted() != 0 && bnet_Logger_GetCategoryLevel(g) < 4)
                bnet_Logger_Log_bnet_BdkMemoryLogT(3, kFmt, "Appending FixedString with nullptr");
            if (bnet_Logger_GoesToReport(3, g) != 0) {
                bnet_ReportLog_bdk_memory(3, kFmt, "Appending FixedString with nullptr");
                return;
            }
        }
    } else if (size != 0) {
        long long lVar5 = ((long long*)str)[2];
        long long lVar1 = ((long long*)str)[3];
        unsigned long long uVar6 = (unsigned long long)lVar1 + size;
        long long lVar2 = *(long long*)str;
        if (lVar5 == lVar2 && uVar6 < 0x200) {
            FixedString_WarnUnless_04bd0((long long*)str, uVar6 < 0x200, "Source is bigger than available space on buffer");
            if (((long long*)str)[2] - *(long long*)str == 0)
                lVar5 = 0x200 - 1;
            else
                lVar5 = (((long long*)str)[2] - *(long long*)str) - 1;
            uVar6 = lVar5 - ((long long*)str)[3];
            if (size < (unsigned long long)(lVar5 - ((long long*)str)[3]))
                uVar6 = size;
            crt_memcpy_s_07420((char*)str + ((long long*)str)[3] + 0x20, uVar6, (const void*)from, uVar6);
            ((long long*)str)[3] = ((long long*)str)[3] + (long long)uVar6;
            *(unsigned char*)((char*)str + ((long long*)str)[3] + 0x20) = 0;
        } else {
            FixedString_resize_68070((long long*)str, uVar6 + 1, (long long*)str);
            if (lVar5 == lVar2) {
                if (bnet_Logger_IsMuted(g, 3) == 0) {
                    if (bnet_Logger_IsStarted() != 0 && bnet_Logger_GetCategoryLevel(g) < 4)
                        bnet_Logger_Log_bnet_BdkMemoryLogT(3, kFmt, "FixedString size exceeded original capacity, memory will be allocated");
                    if (bnet_Logger_GoesToReport(3, g) != 0)
                        bnet_ReportLog_bdk_memory(3, kFmt, "FixedString size exceeded original capacity, memory will be allocated");
                }
                crt_memcpy_s_07420((void*)*(long long*)str, ((long long*)str)[2] - *(long long*)str, &str->inlineBuffer, lVar1);
                str->inlineBuffer = 0;
            }
            crt_memcpy_s_07420((char*)*(long long*)str + lVar1, (((long long*)str)[2] - *(long long*)str) - lVar1, (const void*)from, size);
            *(unsigned char*)(uVar6 + *(long long*)str) = 0;
            ((long long*)str)[3] = uVar6;
        }
    }
}
