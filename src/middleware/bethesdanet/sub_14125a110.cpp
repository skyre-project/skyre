// name: FixedString::Append_14125a110  // src: GUESS (confidence: high) (appends a text with its length, cut off at the size of the buffer with a warning)
// Append up to (0xC7 - len) bytes of src to fixed-string buffer at a1 (len at +8, data at +0x10); warn on null src.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125a110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125a110_self {
    unsigned char _pad_0[0x8];
    unsigned char length[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14125a110_self) == 0x10, "Struct_14125a110_self layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void FixedString_WarnUnless_5a520(void* a, bool b, const char* msg);  // 14125a520
extern "C" void crt_memcpy_s_5ab80(void* dst, size_t n0, const void* src, size_t n1);  // 14125ab80
extern "C" unsigned int DAT_1420d5024;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14125a110(void* object /* src: GUESS (low) */, const char* from /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */) {
    Struct_14125a110_self* self = (Struct_14125a110_self*)object;
    if (from) {
        if (len) {
            FixedString_WarnUnless_5a520(object, true, "Source is bigger than available space on buffer");
            size_t freeSpace = 0xC7 - *(size_t*)&self->length;
            if (len < freeSpace)
                freeSpace = len;
            crt_memcpy_s_5ab80((char*)self + *(size_t*)&self->length + 0x10, freeSpace, from, freeSpace);
            *(size_t*)&self->length += freeSpace;
            ((char*)self)[*(size_t*)&self->length + 0x10] = 0;
        }
    } else if (len && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                               "Appending FixedString with nullptr");
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3,
                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                      "Appending FixedString with nullptr");
    }
}
