// name: FixedString::operator=_Move_141328600  // src: GUESS (confidence: medium) (bnet FixedString move-assign from a2 into a1)
// sub_141328600: bnet FixedString move-assign from a2 into a1
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141328600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328600_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141328600_a1) == 0x28, "Struct_141328600_a1 layout");
}

namespace {
// Struct_141328600_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328600_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141328600_a2) == 0x28, "Struct_141328600_a2 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void FixedString_WarnUnless_00da0(void* a1, char condition, const char* message);  // 141300da0
extern "C" int crt_memcpy_s_2aeb0(void* to, size_t room, const void* from, size_t size);  // 14132aeb0
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int id);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int id, unsigned int level);  // 14128c360

extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(unsigned long long);
extern "C" unsigned int DAT_1420d5024;

namespace {
struct EhScope {
    ~EhScope() { _ReadWriteBarrier(); }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_141328600(Struct_141328600_a1* dst /* src: GUESS (medium) */, Struct_141328600_a2* other /* src: GUESS (medium) */) {
    EhScope eh;
    ((unsigned long long*)dst)[3] = 0;
    *(char*)&dst->inlineText = 0;
    ((unsigned long long*)dst)[1] = ((unsigned long long*)dst)[0];
    if (((unsigned long long*)other)[2] != ((unsigned long long*)other)[0]) {
        if ((unsigned long long*)dst != (unsigned long long*)other) {
            unsigned long long oldBuffer = ((unsigned long long*)dst)[0];
            if (oldBuffer) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(oldBuffer);
                ((unsigned long long*)dst)[0] = 0;
                ((unsigned long long*)dst)[1] = 0;
                ((unsigned long long*)dst)[2] = 0;
            }
            ((unsigned long long*)dst)[0] = ((unsigned long long*)other)[0];
            ((unsigned long long*)dst)[1] = ((unsigned long long*)other)[1];
            ((unsigned long long*)dst)[2] = ((unsigned long long*)other)[2];
            ((unsigned long long*)other)[0] = 0;
            ((unsigned long long*)other)[1] = 0;
            ((unsigned long long*)other)[2] = 0;
        }
        ((unsigned long long*)dst)[3] = ((unsigned long long*)other)[3];
    } else {
        unsigned long long size = ((unsigned long long*)other)[3];
        const char* sourceText = (const char*)&other->inlineText;
        if (!sourceText) {
            if (size && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3)
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                       "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                       "Appending FixedString with nullptr");
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                    bnet_ReportLog_bdk_memory((void*)3,
                                              "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                              "Appending FixedString with nullptr");
            }
        } else if (size) {
            unsigned long long off = ((unsigned long long*)dst)[3];
            unsigned long long newLen = off + size;
            unsigned long long cap = ((unsigned long long*)dst)[2] - ((unsigned long long*)dst)[0];
            if (!cap) {
                if (newLen <= 0x707) {
                    FixedString_WarnUnless_00da0(dst, 1, "Source is bigger than available space on buffer");
                    unsigned long long room = 0x707;
                    unsigned long long c2 = ((unsigned long long*)dst)[2] - ((unsigned long long*)dst)[0];
                    if (c2)
                        room = c2 - 1;
                    unsigned long long n = room - ((unsigned long long*)dst)[3];
                    if (size < n)
                        n = size;
                    crt_memcpy_s_2aeb0((char*)dst + ((unsigned long long*)dst)[3] + 0x20, n, &other->inlineText, n);
                    ((unsigned long long*)dst)[3] += n;
                    *((char*)dst + ((unsigned long long*)dst)[3] + 0x20) = 0;
                    goto done;
                }
                sourceText = (const char*)&other->inlineText;
            }
            FixedString_resize_68070((unsigned long long*)dst, newLen + 1);
            if (!cap) {
                crt_memcpy_s_2aeb0((void*)((unsigned long long*)dst)[0], ((unsigned long long*)dst)[2] - ((unsigned long long*)dst)[0], &dst->inlineText, off);
                *(char*)&dst->inlineText = 0;
            }
            crt_memcpy_s_2aeb0((char*)((unsigned long long*)dst)[0] + off, ((unsigned long long*)dst)[2] - ((unsigned long long*)dst)[0] - off, sourceText, size);
            *((char*)((unsigned long long*)dst)[0] + newLen) = 0;
            ((unsigned long long*)dst)[3] = newLen;
        }
    }
done:
    ((unsigned long long*)other)[3] = 0;
    *(char*)&other->inlineText = 0;
    ((unsigned long long*)other)[1] = ((unsigned long long*)other)[0];
    return (unsigned long long*)dst;
}
