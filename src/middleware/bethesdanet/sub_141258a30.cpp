// name: FixedString::FixedString_CopyBounded  // src: GUESS (confidence: medium) (FixedString append (bounded copy of src into self, with null-source warning path))
// FixedString append (bounded copy of src into self, with null-source warning path)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141258a30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258a30_self {
    unsigned char _pad_0[0x8];
    unsigned long long used;           // 08  src: GUESS (low)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141258a30_self) == 0x18, "Struct_141258a30_self layout");
}

namespace {
// Struct_141258a30_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258a30_src {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141258a30_src) == 0x18, "Struct_141258a30_src layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void FixedString_WarnUnless_5a420(void* a, bool b, const char* msg);  // 14125a420
extern "C" void crt_memcpy_s_5ab80(void* dst, unsigned long long n, const void* src, unsigned long long n2);  // 14125ab80
extern "C" unsigned int DAT_1420d5024;
extern "C" char str_141acd350[];
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];

extern "C" void* sub_141258a30(void* dest /* src: GUESS (medium) */, Struct_141258a30_src* src) {
    Struct_141258a30_self* self = (Struct_141258a30_self*)dest;
    self->used = 0;
    self->text = 0;
    char* p = (char*)&src->text;
    unsigned long long n = src->length;
    if (p == 0) {
        if (n && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_AppendingFixedStringWithNullptr);
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_AppendingFixedStringWithNullptr);
        }
        return dest;
    }
    if (n == 0)
        return dest;
    unsigned long long used = self->used;
    bool fits = (used + n) <= 0x7ffULL;
    FixedString_WarnUnless_5a420(self, fits, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
    unsigned long long rem = 0x7ffULL - self->used;
    if (n >= rem)
        n = rem;
    crt_memcpy_s_5ab80((char*)&self->text + self->used, n, p, n);
    self->used += n;
    ((char*)self)[0x10 + self->used] = 0;
    return dest;
}
