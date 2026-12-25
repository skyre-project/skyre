// name: bnet::FixedVector<bnet::TransferEntry,8>::resize  // src: GUESS (confidence: high) (resizes a FixedVector<0xB0, 8> container)
// sub_141417250: resizes a FixedVector<0xB0, 8> container
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141417250_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141417250_a1 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x18];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141417250_a1) == 0x88, "Struct_141417250_a1 layout");
}

namespace {
// Struct_141417250_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141417250_p {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x98];
};
static_assert(sizeof(Struct_141417250_p) == 0xB0, "Struct_141417250_p layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void std_vector_Emplace_reallocate_const_T(void* a1, char* a2, char* a3);  // 141415aa0
extern "C" void std_vector_bnet_TransferEntry_resize(void* a1, size_t a2, void* a3);  // 141415c90
extern "C" void* bnet_TransferEntry_TransferEntry_Move(char* a1, char* a2);  // 141416050
extern "C" void bnet_FixedVector_bnet_TransferEntry_Destroy_Inline(char* a1);  // 141416a80
extern "C" long long std_vector_bnet_TransferEntry_Reallocate(long long* a1, long long a2);  // 141417050
extern "C" __declspec(noreturn) void std_vector_Xlen_17110();

extern "C" unsigned int DAT_1420d5024;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct DummyEH {
    ~DummyEH() {}
};
}

extern "C" void sub_141417250(char** a1, size_t a2) {
    DummyEH eh;
    if (a1[0] != a1[1]) {
        std_vector_bnet_TransferEntry_resize(a1, a2, a1);
        a1[3] = (char*)((a1[1] - a1[0]) / 0xB0);
        return;
    }

    size_t curSize = (size_t)a1[3];
    if (a2 > curSize) {
        if (a2 > 8) {
            if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)3,
                        "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
                }
                if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)3,
                        "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
                }
            }
            if (a2 > (size_t)((a1[2] - a1[0]) / 0xB0)) {
                if (a2 > 0x1745D1745D1745DULL) {
                    std_vector_Xlen_17110();
                }
                std_vector_bnet_TransferEntry_Reallocate((long long*)a1, a2);
            }
            size_t i = 0;
            if (a1[3] != nullptr) {
                char* src = (char*)(a1 + 4);
                do {
                    char* end = a1[1];
                    if (a1[2] == end) {
                        std_vector_Emplace_reallocate_const_T(a1, end, src);
                    } else {
                        bnet_TransferEntry_TransferEntry_Move(end, src);
                        a1[1] += 0xB0;
                    }
                    ++i;
                    src += 0xB0;
                } while (i < (size_t)a1[3]);
            }
            bnet_FixedVector_bnet_TransferEntry_Destroy_Inline((char*)a1);
            std_vector_bnet_TransferEntry_resize(a1, a2, a1);
            a1[3] = (char*)((a1[1] - a1[0]) / 0xB0);
            return;
        }
        if (curSize < a2) {
            char* p = (char*)((Struct_141417250_a1*)a1)->unk80 + curSize * 0xB0;
            size_t count = a2 - curSize;
            do {
                memset(p - 0x3F, 0, 0x8F);
                *(uint64_t*)(p - 0x60) = 0;
                *(uint64_t*)(p - 0x58) = 0;
                *(uint64_t*)(p - 0x50) = 0;
                *(uint64_t*)(p - 0x48) = 0;
                *(uint8_t*)(p - 0x40) = 0;
                _ReadWriteBarrier();
                *(uint64_t*)(p - 0x58) = *(uint64_t*)(p - 0x60);
                *(uint64_t*)(p - 0x18) = 0;
                *(uint64_t*)(p - 0x10) = 0;
                *(uint64_t*)(p - 0x08) = 0;
                ((Struct_141417250_p*)p)->unk00 = 0;
                ((Struct_141417250_p*)p)->unk08 = 0;
                _ReadWriteBarrier();
                *(uint64_t*)(p - 0x10) = *(uint64_t*)(p - 0x18);
                p += 0xB0;
                --count;
            } while (count != 0);
        }
    } else {
        size_t i = a2;
        if (a2 < curSize) {
            Struct_141417250_p* p = (Struct_141417250_p*)((char*)((Struct_141417250_a1*)a1)->unk68 + a2 * 0xB0);
            do {
                void* ptr1 = (void*)p->unk00;
                if (ptr1) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(ptr1);
                    }
                    p->unk00 = 0;
                    *(uint64_t*)&p->unk08 = 0;
                    p->unk10 = 0;
                }
                void* ptr2 = *(void**)((char*)p - 0x48);
                if (ptr2) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(ptr2);
                    }
                    *(uint64_t*)((char*)p - 0x48) = 0;
                    *(uint64_t*)((char*)p - 0x40) = 0;
                    *(uint64_t*)((char*)p - 0x38) = 0;
                }
                ++i;
                ++p;
            } while (i < (size_t)a1[3]);
        }
    }
    a1[3] = (char*)a2;
}
