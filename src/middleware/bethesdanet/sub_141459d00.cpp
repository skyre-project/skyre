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
extern "C" void* bnet_CustomData_Entry_Entry_Move(void* self, void* a2);  // 141457c90
extern "C" long long std_vector_Emplace_reallocate_58060(long long* self, long long place, long long value);  // 141458060
extern "C" void* bnet_CustomData_Entry_dtor(void** item);  // 141458850
extern "C" __int64 std_vector_Reallocate_59ab0(__int64* self, __int64 capacity);  // 141459ab0
extern "C" __declspec(noreturn) void std_vector_Xlen_59c20();

extern "C" uint32_t DAT_1420d5024;
extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];

extern "C" void sub_141459d00(long long* items /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    long long end_ptr = items[1];
    if (items[0] != end_ptr) {
        if (items[2] != end_ptr) {
            bnet_CustomData_Entry_Entry_Move(reinterpret_cast<void*>(end_ptr), reinterpret_cast<void*>(entry));
            items[1] += 0x50;
        } else {
            std_vector_Emplace_reallocate_58060(items, end_ptr, entry);
        }
        items[3] = (items[1] - items[0]) / 0x50;
        return;
    }

    uint64_t new_size = static_cast<uint64_t>(items[3]) + 1;
    if (new_size <= 0x80) {
        char* slot = reinterpret_cast<char*>(items) - 0x30 + new_size * 0x50;
        bnet_CustomData_Entry_Entry_Move(slot, reinterpret_cast<void*>(entry));
        ++items[3];
        return;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkMemory)))) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(reinterpret_cast<void*>(3), str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(reinterpret_cast<void*>(3), str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
    }

    uint64_t cap = (items[2] - items[0]) / 0x50;
    if (new_size > cap) {
        if (new_size > 0x333333333333333ULL)
            std_vector_Xlen_59c20();
        std_vector_Reallocate_59ab0(items, new_size);
    }

    uint64_t count = items[3];
    uint64_t j = 0;
    uint64_t i = 0;
    if (count) {
        char* inline_elem = reinterpret_cast<char*>(items + 4);
        do {
            if (items[2] != items[1]) {
                bnet_CustomData_Entry_Entry_Move(reinterpret_cast<void*>(items[1]), inline_elem);
                items[1] += 0x50;
            } else {
                std_vector_Emplace_reallocate_58060(items, items[1], reinterpret_cast<long long>(inline_elem));
            }
            count = items[3];
            ++i;
            inline_elem += 0x50;
        } while (i < count);
    }

    if (count) {
        char* inline_elem = reinterpret_cast<char*>(items + 4);
        do {
            bnet_CustomData_Entry_dtor(reinterpret_cast<void**>(inline_elem));
            ++j;
            inline_elem += 0x50;
        } while (j < static_cast<uint64_t>(items[3]));
    }

    if (items[2] != items[1]) {
        bnet_CustomData_Entry_Entry_Move(reinterpret_cast<void*>(items[1]), reinterpret_cast<void*>(entry));
        items[1] += 0x50;
    } else {
        std_vector_Emplace_reallocate_58060(items, items[1], entry);
    }
    items[3] = (items[1] - items[0]) / 0x50;
}
