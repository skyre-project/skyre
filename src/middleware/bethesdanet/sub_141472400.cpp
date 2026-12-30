// name: bnet::FixedVector<bnet::Legal::Document,5>::push_back  // src: GUESS (confidence: high) (FixedVector<T, 5>::push_back (sizeof(T) == 0x948))
// FixedVector<T, 5>::push_back (sizeof(T) == 0x948)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];
extern "C" unsigned int DAT_1420d5024;

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* bnet_Legal_Document_Document_Move(void* self, void* a2);  // 141471430
extern "C" void std_vector_Emplace_reallocate_71500(void* vec, void* where_ptr, void* arg);  // 141471500
extern "C" long long std_vector_Reallocate_72300(long long* self, long long capacity);  // 141472300
extern "C" __declspec(noreturn) void std_vector_Xlen_723c0();
extern "C" void bnet_FixedVector_bnet_OwnedPointer_Destroy(void* p);  // 141432350

extern "C" void sub_141472400(long long* vec /* src: GUESS (medium) */, void* document /* src: GUESS (medium) */) {
    char* cur = (char*)vec[1];
    if ((char*)vec[0] != cur) {
        if ((char*)vec[2] != cur) {
            bnet_Legal_Document_Document_Move(cur, document);
            vec[1] += 0x948;
        } else {
            std_vector_Emplace_reallocate_71500(vec, cur, document);
        }
        vec[3] = (vec[1] - vec[0]) / 0x948;
        return;
    }

    unsigned long long new_size = (unsigned long long)vec[3] + 1;
    if (new_size <= 5) {
        bnet_Legal_Document_Document_Move((char*)vec - 0x928 + new_size * 0x948, document);
        ++vec[3];
        return;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        }
    }

    if (new_size > (unsigned long long)((vec[2] - vec[0]) / 0x948)) {
        if (new_size > 0x1B951E2B18FF23ULL) {
            std_vector_Xlen_723c0();
        }
        std_vector_Reallocate_72300(vec, new_size);
    }

    unsigned long long count = vec[3];
    unsigned long long i = 0;
    unsigned long long j = 0;
    if (count) {
        char* p = (char*)(vec + 4);
        do {
            char* end = (char*)vec[1];
            if ((char*)vec[2] != end) {
                bnet_Legal_Document_Document_Move(end, p);
                vec[1] += 0x948;
            } else {
                std_vector_Emplace_reallocate_71500(vec, end, p);
            }
            count = vec[3];
            ++j;
            p += 0x948;
        } while (j < count);
    }

    if (count) {
        char* p = (char*)(vec + 4);
        do {
            bnet_FixedVector_bnet_OwnedPointer_Destroy(p);
            ++i;
            p += 0x948;
        } while (i < (unsigned long long)vec[3]);
    }

    char* end = (char*)vec[1];
    if ((char*)vec[2] != end) {
        bnet_Legal_Document_Document_Move(end, document);
        vec[1] += 0x948;
    } else {
        std_vector_Emplace_reallocate_71500(vec, end, document);
    }
    vec[3] = (vec[1] - vec[0]) / 0x948;
}
