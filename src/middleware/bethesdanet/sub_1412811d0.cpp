// name: FixedString<511>::FixedString_Move  // src: GUESS (confidence: medium) (FixedString (0x1ff capacity) move-style constructor)
// sub_1412811d0 -- FixedString (0x1ff capacity) move-style constructor
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412811d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412811d0_self {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412811d0_self) == 0x10, "Struct_1412811d0_self layout");
}

namespace {
// Struct_1412811d0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412811d0_other {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412811d0_other) == 0x18, "Struct_1412811d0_other layout");
}

typedef unsigned long long u64;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...) throw(...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...) throw(...);  // 1412586e0
extern "C" void FixedString_WarnUnless_83470(void* a1, char condition, const char* message) throw(...);  // 141283470
extern "C" int crt_memcpy_s_85e00(void* to, size_t room, const void* from, size_t size) throw(...);  // 141285e00
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a) throw(...);  // 14128c340
extern "C" bool bnet_Logger_IsStarted() throw(...);  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int level, int cat) throw(...);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int cat, unsigned int level) throw(...);  // 14128c1a0

extern "C" unsigned int DAT_1420d5024;
extern "C" char str_141acd350[];
extern "C" char DAT_141acd380[];
extern "C" char DAT_141acd328[];


extern "C" char* sub_1412811d0(char* self, Struct_1412811d0_other* other) noexcept {
    ((Struct_1412811d0_self*)self)->length = 0;
    self[0x10] = 0;
    u64 n = other->length;
    char* src = (char*)&other->inlineText;
    if (src) {
        if (n) {
            FixedString_WarnUnless_83470(self, 1, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
            u64 avail = 0x1ff - ((Struct_1412811d0_self*)self)->length;
            if (avail <= n) n = avail;
            crt_memcpy_s_85e00(self + 0x10 + *(u64*)&((Struct_1412811d0_self*)self)->length, n, src, n);
            ((Struct_1412811d0_self*)self)->length += n;
            self[0x10 + ((Struct_1412811d0_self*)self)->length] = 0;
        }
    } else if (n) {
        bool r;
        r = bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3);
        if (!r) {
            bool b;
            b = bnet_Logger_IsStarted();
            if (b) {
                int lvl;
                lvl = (int)bnet_Logger_GetCategoryLevel((char*)(u64)g_bnet_LogCategory_BdkMemory);
                if (lvl <= 3) bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
            }
            bool c;
            c = bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory);
            if (c) bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        }
    }
    other->length = 0;
    *src = 0;
    return self;
}
