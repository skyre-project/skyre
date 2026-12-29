// name: bnet::FixedVector<bnet::ConnectionEntry,20>::push_back  // src: GUESS (confidence: high) (FixedVector<0x680, 20>::push_back with spill-to-heap and warning log)
// FixedVector<0x680, 20>::push_back with spill-to-heap and warning log.
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413e50f0_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e50f0_end {
    unsigned char _pad_0[0x448];
    unsigned char unk448[0x8];  // 448  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e50f0_end) == 0x450, "Struct_1413e50f0_end layout");
}

namespace {
// Struct_1413e50f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e50f0_a2 {
    unsigned char _pad_0[0x448];
    unsigned char unk448[0x8];  // 448  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e50f0_a2) == 0x450, "Struct_1413e50f0_a2 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_ServerAddress_dtor(char* a1);  // 1412f9f40
extern "C" void* bnet_ServerAddress_assign_83fd0(void* a1, void* a2);  // 141383fd0
extern "C" long long bnet_HttpConnection_ctor(void* a1, void* a2);  // 1413d2c80
extern "C" long long bnet_HttpConnection_dtor(void* a1);  // 1413d2cf0
extern "C" void std_vector_Emplace_reallocate_e38c0(void* a1, void* a2, void* a3);  // 1413e38c0
extern "C" long long std_vector_bnet_ConnectionEntry_Reallocate(long long* self, long long idx);  // 1413e5010
extern "C" __declspec(noreturn) void std_vector_Xlen_e50b0();
extern "C" __int64 std_vector_push_back_e5350(__int64* a1, __int64 a2);  // 1413e5350

extern "C" unsigned int DAT_1420d5024;

extern "C" void sub_1413e50f0(__int64* a1, Struct_1413e50f0_a2* a2) {
    if (*a1 != a1[1]) {
        std_vector_push_back_e5350(a1, (__int64)a2);
        a1[3] = (a1[1] - *a1) / 0x680;
        return;
    }

    uint64_t newSize = (uint64_t)a1[3] + 1;
    if (newSize <= 0x14) {
        uint64_t off = newSize * 0x680;
        bnet_ServerAddress_assign_83fd0((char*)a1 - 0x660 + off, a2);
        bnet_HttpConnection_ctor((char*)a1 - 0x218 + off, &a2->unk448);
        ++a1[3];
        return;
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

    if (newSize > (uint64_t)((a1[2] - *a1) / 0x680)) {
        if (newSize > 0x27627627627627ULL)
            std_vector_Xlen_e50b0();
        std_vector_bnet_ConnectionEntry_Reallocate(a1, newSize);
    }

    uint64_t count = a1[3];
    uint64_t j = 0;
    uint64_t i = 0;
    if (count) {
        char* src = (char*)(a1 + 4);
        do {
            Struct_1413e50f0_end* end = (Struct_1413e50f0_end*)a1[1];
            if ((char*)a1[2] == (char*)end) {
                std_vector_Emplace_reallocate_e38c0(a1, end, src);
            } else {
                bnet_ServerAddress_assign_83fd0(end, src);
                bnet_HttpConnection_ctor(&end->unk448, src + 0x448);
                a1[1] += 0x680;
            }
            count = a1[3];
            ++i;
            src += 0x680;
        } while (i < count);
    }

    if (count) {
        char* p = (char*)(a1 + 4);
        do {
            bnet_HttpConnection_dtor(p + 0x448);
            bnet_ServerAddress_dtor(p);
            ++j;
            p += 0x680;
        } while (j < (uint64_t)a1[3]);
    }

    std_vector_push_back_e5350(a1, (__int64)a2);
    a1[3] = (a1[1] - *a1) / 0x680;
}
