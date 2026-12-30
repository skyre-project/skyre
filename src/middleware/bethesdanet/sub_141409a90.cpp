// name: bnet::CustomData::StringValue::StringValue  // src: GUESS (confidence: medium) (FixedString ctor: base init, vtable set, zero string fields, append a2 or warn on null)
// FixedString ctor: base init, vtable set, zero string fields, append a2 or warn on null.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141409a90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409a90_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141409a90_a1) == 0x18, "Struct_141409a90_a1 layout");
}

namespace {
// Struct_141409a90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409a90_b {
    unsigned long long first;           // 00  src: GUESS (low)
    unsigned long long last;           // 08  src: GUESS (low)
    unsigned long long end;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141409a90_b) == 0x28, "Struct_141409a90_b layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char* sub_141458750(char* a);
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned long long bnet_StringLength(char* a);  // 14128eb90
extern "C" void FixedString_Append_71510(void* a, char* b, unsigned long long c);  // 141271510

extern "C" char DAT_141b106d8[];
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];
extern "C" unsigned int DAT_1420d5024;

extern "C" char* sub_141409a90(Struct_141409a90_a1* self /* src: GUESS (high) */, char* text /* src: GUESS (high) */) {
    sub_141458750((char*)self);
    self->unk00 = DAT_141b106d8;
    Struct_141409a90_b* b = (Struct_141409a90_b*)&self->text;
    b->first = 0;
    b->last = 0;
    b->end = 0;
    b->unk18 = 0;
    b->unk20 = 0;
    b->last = b->first;
    if (text) {
        unsigned long long n = bnet_StringLength(text);
        FixedString_Append_71510(b, text, n);
    } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
    }
    return (char*)self;
}
