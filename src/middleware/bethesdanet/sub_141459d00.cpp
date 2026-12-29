// name: bnet::FixedVector<bnet::CustomData::Entry,128>::push_back  // src: GUESS (confidence: high) (FixedVector<0x50, 0x80>::push_back)
// sub_141459d00: FixedVector<0x50, 0x80>::push_back
#include <stdint.h>
#include "global_names.h"

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(uint32_t a, uint32_t b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(uint32_t a, uint32_t b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_CustomData_Entry_Entry_Move(void* a1, void* a2);  // 141457c90
extern "C" long long std_vector_Emplace_reallocate_58060(long long* a1, long long a2, long long a3);  // 141458060
extern "C" void* bnet_CustomData_Entry_dtor(void** a1);  // 141458850
extern "C" __int64 std_vector_Reallocate_59ab0(__int64* a1, __int64 a2);  // 141459ab0
extern "C" __declspec(noreturn) void std_vector_Xlen_59c20();

extern "C" uint32_t DAT_1420d5024;
extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];

extern "C" void sub_141459d00(long long* a1, long long a2) {
    long long end_ptr = a1[1];
    if (a1[0] != end_ptr) {
        if (a1[2] != end_ptr) {
            bnet_CustomData_Entry_Entry_Move(reinterpret_cast<void*>(end_ptr), reinterpret_cast<void*>(a2));
            a1[1] += 0x50;
        } else {
            std_vector_Emplace_reallocate_58060(a1, end_ptr, a2);
        }
        a1[3] = (a1[1] - a1[0]) / 0x50;
        return;
    }

    uint64_t new_size = static_cast<uint64_t>(a1[3]) + 1;
    if (new_size <= 0x80) {
        char* slot = reinterpret_cast<char*>(a1) - 0x30 + new_size * 0x50;
        bnet_CustomData_Entry_Entry_Move(slot, reinterpret_cast<void*>(a2));
        ++a1[3];
        return;
    }

    if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_BSPlatform_BNet_FillContentInfo_index)))) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(reinterpret_cast<void*>(3), str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
            bnet_ReportLog_bdk_memory(reinterpret_cast<void*>(3), str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
    }

    uint64_t cap = (a1[2] - a1[0]) / 0x50;
    if (new_size > cap) {
        if (new_size > 0x333333333333333ULL)
            std_vector_Xlen_59c20();
        std_vector_Reallocate_59ab0(a1, new_size);
    }

    uint64_t count = a1[3];
    uint64_t j = 0;
    uint64_t i = 0;
    if (count) {
        char* inline_elem = reinterpret_cast<char*>(a1 + 4);
        do {
            if (a1[2] != a1[1]) {
                bnet_CustomData_Entry_Entry_Move(reinterpret_cast<void*>(a1[1]), inline_elem);
                a1[1] += 0x50;
            } else {
                std_vector_Emplace_reallocate_58060(a1, a1[1], reinterpret_cast<long long>(inline_elem));
            }
            count = a1[3];
            ++i;
            inline_elem += 0x50;
        } while (i < count);
    }

    if (count) {
        char* inline_elem = reinterpret_cast<char*>(a1 + 4);
        do {
            bnet_CustomData_Entry_dtor(reinterpret_cast<void**>(inline_elem));
            ++j;
            inline_elem += 0x50;
        } while (j < static_cast<uint64_t>(a1[3]));
    }

    if (a1[2] != a1[1]) {
        bnet_CustomData_Entry_Entry_Move(reinterpret_cast<void*>(a1[1]), reinterpret_cast<void*>(a2));
        a1[1] += 0x50;
    } else {
        std_vector_Emplace_reallocate_58060(a1, a1[1], a2);
    }
    a1[3] = (a1[1] - a1[0]) / 0x50;
}
