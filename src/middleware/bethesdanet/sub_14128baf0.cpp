// name: FixedString::Append_14128baf0  // src: GUESS (confidence: high) (appends a text with its length, cut off at the size of the buffer with a warning)
// sub_14128baf0 -- BNet FixedString::Append(const char* src, size_t n) on a 0x200-byte buffer
// {+8 length, +0x10 chars[0x1ff+1]}.  Non-null src with n>0: validate (sub_141283470), clamp n to the
// space left (0x1ff - len), copy, advance length and NUL-terminate.  Null src with n>0: log the
// "Appending FixedString with nullptr" warning through the logger (unless the logger already
// handled it) and return.
#include "global_names.h"  // global names

namespace {
// Struct_14128baf0_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14128baf0_self_3 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14128baf0_self_3) == 0x10, "Struct_14128baf0_self_3 layout");
}

namespace {
// Struct_14128baf0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14128baf0_self_2 {
    unsigned char _pad_0[0x10];
    unsigned char inlineText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14128baf0_self_2) == 0x18, "Struct_14128baf0_self_2 layout");
}

namespace {
// Struct_14128baf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128baf0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14128baf0_self) == 0x10, "Struct_14128baf0_self layout");
}
extern "C" {
char sub_141258690(int level);
void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, const char* arg);  // warn
char sub_1412584b0(int level);
void bnet_ReportLog_bdk_memory(int level, const char* fmt, const char* arg);  // assert-level
void FixedString_WarnUnless_83470(void* self, char flag, const char* msg);
void crt_memcpy_s_8e660(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);
extern long long DAT_143351380;
extern int DAT_1420d4ff0[];
extern int DAT_1420d5024;
extern char str_141acd350[];  // "Source is bigger than available space on buffer"
extern char DAT_141acd328[];  // "Appending FixedString with nullptr"
extern char DAT_141acd380[];  // "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS ..."
}

extern "C" void sub_14128baf0(Struct_14128baf0_self_2* self, const void* src, unsigned long long n) {
    if (src != 0) {
        if (n != 0) {
            FixedString_WarnUnless_83470(self, 1, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
            unsigned long long avail = 0x1ff - (((Struct_14128baf0_self_3*)self)->length);
            if (n < avail) avail = n;
            crt_memcpy_s_8e660((char*)self->inlineText + (((Struct_14128baf0_self_3*)self)->length), avail, src, avail);
            (((Struct_14128baf0_self_3*)self)->length) += avail;
            ((char*)self)[(((Struct_14128baf0_self_3*)self)->length) + 0x10] = 0;
            return;
        }
    } else if (n != 0) {
        if (sub_141258690(3) == 0) {
            if (g_bnet_Logger_pCallback != 0 && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
            if (sub_1412584b0(3) != 0)
                bnet_ReportLog_bdk_memory(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        }
    }
}
