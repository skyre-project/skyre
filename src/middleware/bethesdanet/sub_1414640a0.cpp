// name: FixedStringW<59>::Append  // src: GUESS (confidence: medium) (FixedString append (UTF-16 buffer, 0x3B cap, inline buf at +0x20) with null-source warning path)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append (UTF-16 buffer, 0x3B cap, inline buf at +0x20) with null-source warning path
#include "global_names.h"  // global names

namespace {
// Struct_1414640a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414640a0_self {
    long long begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacityEnd;                    // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned short inlineText;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1414640a0_self) == 0x28, "Struct_1414640a0_self layout");
}
extern "C" void std_vector_wchar_t_resize(void* a, unsigned long long n, void* b);  // 1412dbe30
extern "C" void crt_memcpy_s_6e6c0(void* dst, unsigned long long dcnt, const void* src, unsigned long long scnt);  // 14146e6c0
extern "C" void FixedString_WarnUnless_64690(void* a, bool flag, const char* msg);  // 141464690
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char str_141acd350[];
extern "C" char DAT_141acd380[];

extern "C" void sub_1414640a0(Struct_1414640a0_self* self /* src: GUESS (medium) */, const unsigned short* from /* src: GUESS (medium) */, unsigned long long charCount /* src: GUESS (medium) */) {
    if (from) {
        if (charCount) {
            long long wideCount = (self->capacityEnd - self->begin) >> 1;
            unsigned long long unk18 = self->length;
            unsigned long long newLength = unk18 + charCount;
            if (wideCount != 0 || newLength > 0x3B) {
                std_vector_wchar_t_resize(self, newLength + 1, self);
                if (wideCount == 0) {
                    crt_memcpy_s_6e6c0((void*)self->begin, 2 * ((unsigned long long)((self->capacityEnd - self->begin) >> 1)), &self->inlineText, 2 * unk18);
                    self->inlineText = 0;
                }
                crt_memcpy_s_6e6c0(&((unsigned short*)self->begin)[unk18], 2 * ((unsigned long long)((self->capacityEnd - self->begin) >> 1) - unk18), from, 2 * charCount);
                ((unsigned short*)self->begin)[newLength] = 0;
                self->length = newLength;
            } else {
                FixedString_WarnUnless_64690(self, true, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                long long cap = (self->capacityEnd - self->begin) >> 1;
                unsigned long long maxLength = cap - 1;
                if (cap == 0)
                    maxLength = 0x3B;
                unsigned long long oldLength = self->length;
                unsigned long long copy = maxLength - oldLength;
                if (charCount < copy)
                    copy = charCount;
                crt_memcpy_s_6e6c0((char*)&self->inlineText + 2 * oldLength, 2 * copy, from, 2 * copy);
                self->length += copy;
                *(unsigned short*)((char*)&self->inlineText + 2 * self->length) = 0;
            }
        }
    } else if (charCount && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
    }
}
