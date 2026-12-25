// name: bnet::FixedVector<0x60,1>::emplace_back  // src: GUESS (confidence: high) (BNet FixedVector<0x60, 1>::emplace_back)
// BNet FixedVector<0x60, 1>::emplace_back
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141456f10_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141456f10_dst {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141456f10_dst) == 0x10, "Struct_141456f10_dst layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char* std_vector_Emplace_reallocate_50e20(char** a1, char* a2);  // 141450e20
extern "C" void std_vector_0x60_Emplace_reallocate_51890(char** a1, char* a2, char* a3);  // 141451890
extern "C" void* FixedString_FixedString_Move_525a0(void* a1, void* a2);  // 1414525a0
extern "C" void bnet_FixedVector_0x60_Destroy_Inline28(void* self);  // 141453de0
extern "C" char* std_vector_Reallocate_55ea0(char** a1, long long a2);  // 141455ea0
extern "C" __declspec(noreturn) void std_vector_Xlen_564e0();

extern "C" unsigned int DAT_1420d5024;

namespace {
__forceinline void init_elem(char* p) {
    *(uint64_t*)(p + 0x08) = 0;
    *(uint64_t*)(p + 0x10) = 0;
    *(uint64_t*)(p + 0x18) = 0;
    *(uint64_t*)(p + 0x20) = 0;
    *(uint8_t*)(p + 0x28) = 0;
    _ReadWriteBarrier();
    *(uint64_t*)(p + 0x10) = *(uint64_t*)(p + 0x08);
}
}

extern "C" char* sub_141456f10(char** a1) {
    char* v1 = a1[1];
    if (a1[0] != v1) {
        if (a1[2] != v1) {
            init_elem(v1);
            a1[1] += 0x60;
        } else {
            std_vector_Emplace_reallocate_50e20(a1, v1);
        }
        a1[3] = (char*)((a1[1] - a1[0]) / 0x60);
        return a1[1] - 0x60;
    }

    size_t new_size = (size_t)a1[3] + 1;
    if (new_size <= 1) {
        char* res = (char*)a1 + new_size * 0x60 - 0x40;
        init_elem(res);
        a1[3] = (char*)((size_t)a1[3] + 1);
        return res;
    }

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

    if (new_size > (size_t)((a1[2] - a1[0]) / 0x60)) {
        if (new_size > 0x2AAAAAAAAAAAAAAULL) {
            std_vector_Xlen_564e0();
        }
        std_vector_Reallocate_55ea0(a1, new_size);
    }

    size_t i = 0;
    if ((size_t)a1[3] > 0) {
        char* src = (char*)(a1 + 4);
        do {
            Struct_141456f10_dst* dst = (Struct_141456f10_dst*)a1[1];
            if (a1[2] != (char*)dst) {
                dst->unk00 = *(uint64_t*)src;
                FixedString_FixedString_Move_525a0(&dst->unk08, src + 8);
                a1[1] += 0x60;
            } else {
                std_vector_0x60_Emplace_reallocate_51890(a1, (char*)dst, src);
            }
            ++i;
            src += 0x60;
        } while (i < (size_t)a1[3]);
    }

    bnet_FixedVector_0x60_Destroy_Inline28(a1);

    char* v11 = a1[1];
    if (a1[2] != v11) {
        init_elem(v11);
        a1[1] += 0x60;
    } else {
        std_vector_Emplace_reallocate_50e20(a1, v11);
    }

    a1[3] = (char*)((a1[1] - a1[0]) / 0x60);
    return a1[1] - 0x60;
}
