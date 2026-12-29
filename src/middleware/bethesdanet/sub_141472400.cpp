// name: bnet::FixedVector<bnet::Legal::Document,5>::push_back  // src: GUESS (confidence: high) (FixedVector<T, 5>::push_back (sizeof(T) == 0x948))
// FixedVector<T, 5>::push_back (sizeof(T) == 0x948)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];
extern "C" unsigned int DAT_1420d5024;

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* bnet_Legal_Document_Document_Move(void* a1, void* a2);  // 141471430
extern "C" void std_vector_Emplace_reallocate_71500(void* a1, void* a2, void* a3);  // 141471500
extern "C" long long std_vector_Reallocate_72300(long long* a1, long long a2);  // 141472300
extern "C" __declspec(noreturn) void std_vector_Xlen_723c0();
extern "C" void bnet_FixedVector_bnet_OwnedPointer_Destroy(void* p);  // 141432350

extern "C" void sub_141472400(long long* a1, void* a2) {
    char* cur = (char*)a1[1];
    if ((char*)a1[0] != cur) {
        if ((char*)a1[2] != cur) {
            bnet_Legal_Document_Document_Move(cur, a2);
            a1[1] += 0x948;
        } else {
            std_vector_Emplace_reallocate_71500(a1, cur, a2);
        }
        a1[3] = (a1[1] - a1[0]) / 0x948;
        return;
    }

    unsigned long long new_size = (unsigned long long)a1[3] + 1;
    if (new_size <= 5) {
        bnet_Legal_Document_Document_Move((char*)a1 - 0x928 + new_size * 0x948, a2);
        ++a1[3];
        return;
    }

    if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
            bnet_ReportLog_bdk_memory((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
    }

    if (new_size > (unsigned long long)((a1[2] - a1[0]) / 0x948)) {
        if (new_size > 0x1B951E2B18FF23ULL) {
            std_vector_Xlen_723c0();
        }
        std_vector_Reallocate_72300(a1, new_size);
    }

    unsigned long long count = a1[3];
    unsigned long long i = 0;
    unsigned long long j = 0;
    if (count) {
        char* p = (char*)(a1 + 4);
        do {
            char* end = (char*)a1[1];
            if ((char*)a1[2] != end) {
                bnet_Legal_Document_Document_Move(end, p);
                a1[1] += 0x948;
            } else {
                std_vector_Emplace_reallocate_71500(a1, end, p);
            }
            count = a1[3];
            ++j;
            p += 0x948;
        } while (j < count);
    }

    if (count) {
        char* p = (char*)(a1 + 4);
        do {
            bnet_FixedVector_bnet_OwnedPointer_Destroy(p);
            ++i;
            p += 0x948;
        } while (i < (unsigned long long)a1[3]);
    }

    char* end = (char*)a1[1];
    if ((char*)a1[2] != end) {
        bnet_Legal_Document_Document_Move(end, a2);
        a1[1] += 0x948;
    } else {
        std_vector_Emplace_reallocate_71500(a1, end, a2);
    }
    a1[3] = (a1[1] - a1[0]) / 0x948;
}
