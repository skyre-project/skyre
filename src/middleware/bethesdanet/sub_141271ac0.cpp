// name: FixedString::Append  // src: GUESS (confidence: high) (BNET FixedString warning strings ('Appending FixedString with nullptr'))
// FixedString::Append-style copy of a C string into a fixed 0xC7-byte buffer, with null-source warnings.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141271ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141271ac0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141271ac0_a1) == 0x10, "Struct_141271ac0_a1 layout");
}

extern "C" unsigned long long bnet_StringLength(const void* s);  // 14128eb90
extern "C" void FixedString_WarnUnless_5a520(void* a, bool b, const char* s);  // 14125a520
extern "C" void crt_memcpy_s_74d70(void* dst, unsigned long long n, const void* src, unsigned long long n2);  // 141274d70
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0

extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char str_141acd350[];
extern "C" char DAT_141acd380[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141271ac0(Struct_141271ac0_a1* self /* src: GUESS (medium) */, const char* object /* src: GUESS (low) */) {
    if (object) {
        unsigned long long n = bnet_StringLength(object);
        if (n) {
            FixedString_WarnUnless_5a520(self, true, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
            unsigned long long unk08 = self->length;
            unsigned long long freeSpace = 0xC7 - unk08;
            if (n < freeSpace)
                freeSpace = n;
            crt_memcpy_s_74d70((char*)self + unk08 + 0x10, freeSpace, object, freeSpace);
            self->length += freeSpace;
            *(char*)((char*)self + self->length + 0x10) = 0;
        }
    } else {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(uintptr_t)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory((void*)(uintptr_t)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        }
    }
}
