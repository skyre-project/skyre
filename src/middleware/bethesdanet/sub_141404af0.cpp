// name: bnet::FixedVector<0x60,6>::emplace_back  // src: GUESS (confidence: high) (appends a default-constructed 0x60-byte element to a 6-element FixedVector, spills to heap if full)
// sub_141404af0: appends a default-constructed 0x60-byte element to a 6-element FixedVector, spills to heap if full
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char* std_vector_0x60_Emplace_reallocate_f4820(char** extra, char* a2);  // 1413f4820
extern "C" void std_vector_0x60_Emplace_reallocate_f7550(char** a1, char* place, char* entry);  // 1413f7550
extern "C" void* FixedString_FixedString_Move_f9910(char* self, char* source);  // 1413f9910
extern "C" void bnet_FixedVector_Destroy_Inline_fc6a0(char** self);  // 1413fc6a0
extern "C" char* std_vector_Reallocate_02e10(char** extra, long long a2);  // 141402e10
extern "C" __declspec(noreturn) void std_vector_Xlen_041a0();

namespace {

struct Elem96 {
    uint64_t q0;
    uint64_t q1;
    uint64_t q2;
    uint64_t q3;
    uint8_t b20;
    uint8_t pad[0x3F];
};

__forceinline void InitElem(Elem96* p) {
    p->q0 = 0;
    p->q1 = 0;
    p->q2 = 0;
    p->q3 = 0;
    p->b20 = 0;
    _ReadWriteBarrier();
    uint64_t first = p->q0;
    _ReadWriteBarrier();
    p->q1 = first;
}

}  // namespace

extern "C" Elem96* sub_141404af0(char** extra /* src: GUESS (medium) */) {
    Elem96* last = reinterpret_cast<Elem96*>(extra[1]);
    if (reinterpret_cast<Elem96*>(extra[0]) != last) {
        if (reinterpret_cast<Elem96*>(extra[2]) == last) {
            std_vector_0x60_Emplace_reallocate_f4820(extra, reinterpret_cast<char*>(last));
        } else {
            InitElem(last);
            extra[1] += sizeof(Elem96);
        }
        extra[3] = reinterpret_cast<char*>(
            (reinterpret_cast<Elem96*>(extra[1]) - reinterpret_cast<Elem96*>(extra[0])));
        return reinterpret_cast<Elem96*>(extra[1]) - 1;
    }

    uint64_t newSize = reinterpret_cast<uint64_t>(extra[3]) + 1;
    if (newSize <= 6) {
        Elem96* elem = reinterpret_cast<Elem96*>(extra + 4) + (newSize - 1);
        InitElem(elem);
        extra[3] = reinterpret_cast<char*>(reinterpret_cast<uint64_t>(extra[3]) + 1);
        return elem;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkMemory)))) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(
                reinterpret_cast<void*>(3),
                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                "FixedVector size exceeded original capacity, memory will be allocated");
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(
                reinterpret_cast<void*>(3),
                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                "FixedVector size exceeded original capacity, memory will be allocated");
        }
    }

    uint64_t cap = reinterpret_cast<Elem96*>(extra[2]) - reinterpret_cast<Elem96*>(extra[0]);
    if (newSize > cap) {
        if (newSize > 0x2AAAAAAAAAAAAAAULL) {
            std_vector_Xlen_041a0();
        }
        std_vector_Reallocate_02e10(extra, newSize);
    }

    uint64_t i = 0;
    if (extra[3] != nullptr) {
        char* src = reinterpret_cast<char*>(extra + 4);
        do {
            char* curLast = extra[1];
            if (extra[2] == curLast) {
                std_vector_0x60_Emplace_reallocate_f7550(extra, curLast, src);
            } else {
                FixedString_FixedString_Move_f9910(curLast, src);
                extra[1] += sizeof(Elem96);
            }
            ++i;
            src += sizeof(Elem96);
        } while (i < reinterpret_cast<uint64_t>(extra[3]));
    }

    bnet_FixedVector_Destroy_Inline_fc6a0(extra);

    Elem96* curLast = reinterpret_cast<Elem96*>(extra[1]);
    if (reinterpret_cast<Elem96*>(extra[2]) == curLast) {
        std_vector_0x60_Emplace_reallocate_f4820(extra, reinterpret_cast<char*>(curLast));
    } else {
        InitElem(curLast);
        extra[1] += sizeof(Elem96);
    }

    extra[3] = reinterpret_cast<char*>(
        (reinterpret_cast<Elem96*>(extra[1]) - reinterpret_cast<Elem96*>(extra[0])));
    return reinterpret_cast<Elem96*>(extra[1]) - 1;
}
