// name: FixedString<60>::FixedString_Move  // src: GUESS (confidence: medium) (FixedString move-construct. Layout: [0]=heap ptr, [1]=cursor, [2]=heap end, [3]=length, +0x20 = inline buffer (0x3c bytes). Source on heap)
// sub_1414603d0: FixedString move-construct. Layout: [0]=heap ptr, [1]=cursor, [2]=heap end, [3]=length,
// +0x20 = inline buffer (0x3c bytes). Source on heap (a2[2] != a2[0]) is moved wholesale; an inline
// source is appended into this (empty) string with length-overflow warnings. Source is reset afterwards.
#include "global_names.h"  // global names

namespace {
// Struct_1414603d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414603d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414603d0_a1) == 0x28, "Struct_1414603d0_a1 layout");
}

namespace {
// Struct_1414603d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414603d0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414603d0_a2) == 0x28, "Struct_1414603d0_a2 layout");
}
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(unsigned long long lvl, const char* fmt, const char* msg);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(unsigned long long lvl, const char* fmt, const char* msg);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* self, unsigned long long n, unsigned long long* self2);  // 141268070
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int v);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int ecx, unsigned int edx);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int ecx, unsigned int edx);  // 14128c1a0
extern "C" void crt_memcpy_s_6e6c0(void* dst, unsigned long long dn, const void* src, unsigned long long n);  // 14146e6c0
extern "C" void FixedString_WarnUnless_64510(void* a, bool b, const char* msg);  // 141464510
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char str_141acd350[];
extern "C" char DAT_141acd380[];

extern "C" unsigned long long* sub_1414603d0(Struct_1414603d0_a1* dest /* src: GUESS (medium) */, Struct_1414603d0_a2* other /* src: GUESS (medium) */) {
    ((unsigned long long*)dest)[0] = 0;
    ((unsigned long long*)dest)[1] = 0;
    ((unsigned long long*)dest)[2] = 0;
    ((unsigned long long*)dest)[3] = 0;
    *(char*)&dest->inlineText = 0;
    ((unsigned long long*)dest)[1] = ((unsigned long long*)dest)[0];
    if (((unsigned long long*)other)[2] != ((unsigned long long*)other)[0]) {
        if ((unsigned long long*)dest != (unsigned long long*)other) {
            ((unsigned long long*)dest)[0] = ((unsigned long long*)other)[0];
            ((unsigned long long*)dest)[1] = ((unsigned long long*)other)[1];
            ((unsigned long long*)dest)[2] = ((unsigned long long*)other)[2];
            ((unsigned long long*)other)[0] = 0;
            ((unsigned long long*)other)[1] = 0;
            ((unsigned long long*)other)[2] = 0;
        }
        ((unsigned long long*)dest)[3] = ((unsigned long long*)other)[3];

    } else {
        unsigned long long len = ((unsigned long long*)other)[3];
        unsigned long long src = (unsigned long long)&other->inlineText;
        if (src == 0) {
            if (len) {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 3)
                        bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                        bnet_ReportLog_bdk_memory(3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
                }
            }
        } else if (len) {
            unsigned long long off = 0;
            unsigned long long total = off + len;
            unsigned long long cap = ((unsigned long long*)dest)[2] - ((unsigned long long*)dest)[0];
            if (cap == 0 && total <= 0x3b) {
                FixedString_WarnUnless_64510(dest, true, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                unsigned long long room = ((unsigned long long*)dest)[2] - ((unsigned long long*)dest)[0];
                if (room)
                    room = room - 1;
                else
                    room = 0x3b;
                room -= ((unsigned long long*)dest)[3];
                if (len < room) room = len;
                crt_memcpy_s_6e6c0((char*)&dest->inlineText + ((unsigned long long*)dest)[3], room, (const void*)src, room);
                ((unsigned long long*)dest)[3] += room;
                *((char*)dest + ((unsigned long long*)dest)[3] + 0x20) = 0;
            } else {
                FixedString_resize_68070((unsigned long long*)dest, total + 1, (unsigned long long*)dest);
                if (cap == 0) {
                    crt_memcpy_s_6e6c0((void*)((unsigned long long*)dest)[0], ((unsigned long long*)dest)[2] - ((unsigned long long*)dest)[0], &dest->inlineText, off);
                    *(char*)&dest->inlineText = 0;
                }
                unsigned long long base = ((unsigned long long*)dest)[0];
                crt_memcpy_s_6e6c0((void*)(base + off), ((unsigned long long*)dest)[2] - base - off, (const void*)src, len);
                *(char*)(total + ((unsigned long long*)dest)[0]) = 0;
                ((unsigned long long*)dest)[3] = total;
            }
        }
    }
    ((unsigned long long*)other)[3] = 0;
    *(char*)&other->inlineText = 0;
    ((unsigned long long*)other)[1] = ((unsigned long long*)other)[0];
    return (unsigned long long*)dest;
}
