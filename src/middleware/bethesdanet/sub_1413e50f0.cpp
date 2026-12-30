// name: bnet::FixedVector<bnet::ConnectionEntry,20>::push_back  // src: GUESS (confidence: high) (FixedVector<0x680, 20>::push_back with spill-to-heap and warning log)
// FixedVector<0x680, 20>::push_back with spill-to-heap and warning log.
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413e50f0_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e50f0_end {
    unsigned char _pad_0[0x448];
    unsigned char connection[0x8];  // 448  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e50f0_end) == 0x450, "Struct_1413e50f0_end layout");
}

namespace {
// Struct_1413e50f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e50f0_a2 {
    unsigned char _pad_0[0x448];
    unsigned char connection[0x8];  // 448  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e50f0_a2) == 0x450, "Struct_1413e50f0_a2 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_ServerAddress_dtor(char* self);  // 1412f9f40
extern "C" void* bnet_ServerAddress_assign_83fd0(void* dest, void* other);  // 141383fd0
extern "C" long long bnet_HttpConnection_ctor(void* a1, void* other);  // 1413d2c80
extern "C" long long bnet_HttpConnection_dtor(void* a1);  // 1413d2cf0
extern "C" void std_vector_Emplace_reallocate_e38c0(void* elements, void* position, void* entry);  // 1413e38c0
extern "C" long long std_vector_bnet_ConnectionEntry_Reallocate(long long* self, long long idx);  // 1413e5010
extern "C" __declspec(noreturn) void std_vector_Xlen_e50b0();
extern "C" __int64 std_vector_push_back_e5350(__int64* self, __int64 value);  // 1413e5350

extern "C" unsigned int DAT_1420d5024;

extern "C" void sub_1413e50f0(__int64* elements /* src: GUESS (medium) */, Struct_1413e50f0_a2* server /* src: GUESS (low) */) {
    if (*elements != elements[1]) {
        std_vector_push_back_e5350(elements, (__int64)server);
        elements[3] = (elements[1] - *elements) / 0x680;
        return;
    }

    uint64_t newSize = (uint64_t)elements[3] + 1;
    if (newSize <= 0x14) {
        uint64_t off = newSize * 0x680;
        bnet_ServerAddress_assign_83fd0((char*)elements - 0x660 + off, server);
        bnet_HttpConnection_ctor((char*)elements - 0x218 + off, &server->connection);
        ++elements[3];
        return;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(
                (void*)3,
                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                "FixedVector size exceeded original capacity, memory will be allocated");
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(
                (void*)3,
                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                "FixedVector size exceeded original capacity, memory will be allocated");
        }
    }

    if (newSize > (uint64_t)((elements[2] - *elements) / 0x680)) {
        if (newSize > 0x27627627627627ULL)
            std_vector_Xlen_e50b0();
        std_vector_bnet_ConnectionEntry_Reallocate(elements, newSize);
    }

    uint64_t count = elements[3];
    uint64_t j = 0;
    uint64_t i = 0;
    if (count) {
        char* src = (char*)(elements + 4);
        do {
            Struct_1413e50f0_end* end = (Struct_1413e50f0_end*)elements[1];
            if ((char*)elements[2] == (char*)end) {
                std_vector_Emplace_reallocate_e38c0(elements, end, src);
            } else {
                bnet_ServerAddress_assign_83fd0(end, src);
                bnet_HttpConnection_ctor(&end->connection, src + 0x448);
                elements[1] += 0x680;
            }
            count = elements[3];
            ++i;
            src += 0x680;
        } while (i < count);
    }

    if (count) {
        char* p = (char*)(elements + 4);
        do {
            bnet_HttpConnection_dtor(p + 0x448);
            bnet_ServerAddress_dtor(p);
            ++j;
            p += 0x680;
        } while (j < (uint64_t)elements[3]);
    }

    std_vector_push_back_e5350(elements, (__int64)server);
    elements[3] = (elements[1] - *elements) / 0x680;
}
