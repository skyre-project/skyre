// name: FixedString::Append_141259ee0  // src: GUESS (confidence: high) (appends a text with its length, cut off at the size of the buffer with a warning)
// FixedString append: copy min(n, 0x63 - len) bytes from src into buf, else warn on null src with n != 0.
#include "global_names.h"  // global names

namespace {
// Struct_141259ee0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141259ee0_a1_3 {
    unsigned char _pad_0[0x8];
    unsigned char length[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141259ee0_a1_3) == 0x10, "Struct_141259ee0_a1_3 layout");
}

namespace {
// Struct_141259ee0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141259ee0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char buffer[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141259ee0_a1_2) == 0x18, "Struct_141259ee0_a1_2 layout");
}

namespace {
// Struct_141259ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259ee0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141259ee0_a1) == 0x10, "Struct_141259ee0_a1 layout");
}
extern "C" void FixedString_WarnUnless_5a320(void* a1, char condition, const char* message);  // 14125a320
extern "C" int crt_memcpy_s_5ab80(void* to, size_t room, const void* from, size_t size);  // 14125ab80
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int DAT_1420d5024;
extern "C" char str_141acd350[];
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];

extern "C" void sub_141259ee0(Struct_141259ee0_a1_2* self /* src: GUESS (medium) */, const char* from /* src: GUESS (medium) */, size_t length /* src: GUESS (low) */) {
    if (from) {
        if (length) {
            FixedString_WarnUnless_5a320(self, 1, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
            size_t n = 0x63 - *(size_t*)&(*(unsigned char(*)[8])((Struct_141259ee0_a1_3*)self)->length);
            if (length < n)
                n = length;
            crt_memcpy_s_5ab80((char*)self->buffer + *(size_t*)&(*(unsigned char(*)[8])((Struct_141259ee0_a1_3*)self)->length), n, from, n);
            *(size_t*)&(*(unsigned char(*)[8])((Struct_141259ee0_a1_3*)self)->length) += n;
            *((char*)self->buffer + *(size_t*)&(*(unsigned char(*)[8])((Struct_141259ee0_a1_3*)self)->length)) = 0;
        }
    } else if (length && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
    }
}
