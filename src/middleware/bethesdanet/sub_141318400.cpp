// name: FixedString::FixedString_141318400  // src: GUESS (confidence: medium) (FixedString init: zero fields, append a2 if non-null else emit warnings; returns this)
// FixedString init: zero fields, append a2 if non-null else emit warnings; returns this.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141318400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141318400_self {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (low)
    unsigned long long textLength;           // 18  src: GUESS (low)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0xFF];
    unsigned char unk120;  // 120
    unsigned char _pad_121[0x1];
    unsigned char unk122;  // 122
    unsigned char _pad_123[0x5];
    unsigned long long secondBegin;          // 128  src: GUESS (low)
    unsigned long long secondEnd;          // 130  src: GUESS (low)
    unsigned long long secondLimit;          // 138  src: GUESS (low)
    unsigned long long secondLength;          // 140  src: GUESS (low)
    unsigned char secondChars;               // 148  src: GUESS (low)
    unsigned char _pad_149[0x3F];
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
    unsigned long long unk1A0;          // 1A0
};
static_assert(sizeof(Struct_141318400_self) == 0x1A8, "Struct_141318400_self layout");
}

extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];

extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedString_Append_18560(void* a, void* b, unsigned long long c);  // 141318560
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0

extern "C" void* sub_141318400(void* target /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */) {
    Struct_141318400_self* self = (Struct_141318400_self*)target;
    self->textBegin = 0;
    self->textEnd = 0;
    self->textLimit = 0;
    self->textLength = 0;
    self->textChars = 0;
    self->textEnd = self->textBegin;
    if (text) {
        unsigned long long v = bnet_StringLength(text);
        FixedString_Append_18560(target, text, v);
    } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, (unsigned int)(uintptr_t)text + 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(uintptr_t)((unsigned int)(uintptr_t)text + 3),
                                               str_FixedStringWarningAddBNETFIXEDSTRING,
                                               str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3,
                                      str_FixedStringWarningAddBNETFIXEDSTRING,
                                      str_AppendingFixedStringWithNullptr);
    }
    self->unk120 = 0;
    self->unk122 = 0;
    self->secondBegin = 0;
    self->secondEnd = 0;
    self->secondLimit = 0;
    self->secondLength = 0;
    self->secondChars = 0;
    self->secondEnd = self->secondBegin;
    self->unk188 = 0;
    self->unk190 = 0;
    self->unk198 = 0;
    self->unk1A0 = 0;
    return target;
}
