// name: FixedString::operator=_Move_141328600  // src: GUESS (confidence: medium) (bnet FixedString move-assign from a2 into a1)
// sub_141328600: bnet FixedString move-assign from a2 into a1
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141328600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328600_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141328600_a1) == 0x28, "Struct_141328600_a1 layout");
}

namespace {
// Struct_141328600_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328600_a2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141328600_a2) == 0x28, "Struct_141328600_a2 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void FixedString_WarnUnless_00da0(void* a1, char a2, const char* a3);  // 141300da0
extern "C" int crt_memcpy_s_2aeb0(void* a1, size_t a2, const void* a3, size_t a4);  // 14132aeb0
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

extern "C" unsigned long long* sub_141328600(Struct_141328600_a1* a1, Struct_141328600_a2* a2) {
    EhScope eh;
    ((unsigned long long*)a1)[3] = 0;
    *(char*)&a1->unk20 = 0;
    ((unsigned long long*)a1)[1] = ((unsigned long long*)a1)[0];
    if (((unsigned long long*)a2)[2] != ((unsigned long long*)a2)[0]) {
        if ((unsigned long long*)a1 != (unsigned long long*)a2) {
            unsigned long long v4 = ((unsigned long long*)a1)[0];
            if (v4) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(v4);
                ((unsigned long long*)a1)[0] = 0;
                ((unsigned long long*)a1)[1] = 0;
                ((unsigned long long*)a1)[2] = 0;
            }
            ((unsigned long long*)a1)[0] = ((unsigned long long*)a2)[0];
            ((unsigned long long*)a1)[1] = ((unsigned long long*)a2)[1];
            ((unsigned long long*)a1)[2] = ((unsigned long long*)a2)[2];
            ((unsigned long long*)a2)[0] = 0;
            ((unsigned long long*)a2)[1] = 0;
            ((unsigned long long*)a2)[2] = 0;
        }
        ((unsigned long long*)a1)[3] = ((unsigned long long*)a2)[3];
    } else {
        unsigned long long v5 = ((unsigned long long*)a2)[3];
        const char* v6 = (const char*)&a2->unk20;
        if (!v6) {
            if (v5 && !bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3)
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                       "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                       "Appending FixedString with nullptr");
                if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
                    bnet_ReportLog_bdk_memory((void*)3,
                                              "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                              "Appending FixedString with nullptr");
            }
        } else if (v5) {
            unsigned long long off = ((unsigned long long*)a1)[3];
            unsigned long long newLen = off + v5;
            unsigned long long cap = ((unsigned long long*)a1)[2] - ((unsigned long long*)a1)[0];
            if (!cap) {
                if (newLen <= 0x707) {
                    FixedString_WarnUnless_00da0(a1, 1, "Source is bigger than available space on buffer");
                    unsigned long long room = 0x707;
                    unsigned long long c2 = ((unsigned long long*)a1)[2] - ((unsigned long long*)a1)[0];
                    if (c2)
                        room = c2 - 1;
                    unsigned long long n = room - ((unsigned long long*)a1)[3];
                    if (v5 < n)
                        n = v5;
                    crt_memcpy_s_2aeb0((char*)a1 + ((unsigned long long*)a1)[3] + 0x20, n, &a2->unk20, n);
                    ((unsigned long long*)a1)[3] += n;
                    *((char*)a1 + ((unsigned long long*)a1)[3] + 0x20) = 0;
                    goto done;
                }
                v6 = (const char*)&a2->unk20;
            }
            FixedString_resize_68070((unsigned long long*)a1, newLen + 1);
            if (!cap) {
                crt_memcpy_s_2aeb0((void*)((unsigned long long*)a1)[0], ((unsigned long long*)a1)[2] - ((unsigned long long*)a1)[0], &a1->unk20, off);
                *(char*)&a1->unk20 = 0;
            }
            crt_memcpy_s_2aeb0((char*)((unsigned long long*)a1)[0] + off, ((unsigned long long*)a1)[2] - ((unsigned long long*)a1)[0] - off, v6, v5);
            *((char*)((unsigned long long*)a1)[0] + newLen) = 0;
            ((unsigned long long*)a1)[3] = newLen;
        }
    }
done:
    ((unsigned long long*)a2)[3] = 0;
    *(char*)&a2->unk20 = 0;
    ((unsigned long long*)a2)[1] = ((unsigned long long*)a2)[0];
    return (unsigned long long*)a1;
}
