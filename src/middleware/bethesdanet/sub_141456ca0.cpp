// name: bnet::FixedVector<0x60,8>::emplace_back  // src: GUESS (confidence: high) (FixedVector<T, 8> push_back / grow for 0x60-byte element)
// Reconstruct sub_141456ca0: FixedVector<T, 8> push_back / grow for 0x60-byte element
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141456ca0_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141456ca0_a1_el {
    unsigned char begin[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_141456ca0_a1_el) == 0x60, "Struct_141456ca0_a1_el layout");
}

namespace {
// Struct_141456ca0_endPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141456ca0_endPtr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_141456ca0_endPtr) == 0x20, "Struct_141456ca0_endPtr layout");
}

namespace {
// Struct_141456ca0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141456ca0_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long optionalValue;           // 50  src: GUESS (low)
    unsigned char hasOptional;                // 58  src: GUESS (medium)
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_141456ca0_dst) == 0x60, "Struct_141456ca0_dst layout");
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* FixedString_FixedString_Move_4aca0(void* self, void* other);  // 14144aca0
extern "C" __int64 std_vector_Emplace_reallocate_516e0(__int64* self, __int64 place, __int64 value);  // 1414516e0
extern "C" long long std_vector_emplace_back_52400(long long* self);  // 141452400
extern "C" void bnet_FixedVector_0x60_Destroy_Inline40(void* base);  // 141453d50
extern "C" char* std_vector_Reallocate_55dd0(char** allocator, long long capacity);  // 141455dd0
extern "C" __declspec(noreturn) void std_vector_Xlen_564c0();

extern "C" __int64 sub_141456ca0(Struct_141456ca0_a1_el* allocator /* src: GUESS (medium) */) {
    if (*(long long*)&allocator->begin != ((__int64*)allocator)[1]) {
        std_vector_emplace_back_52400((__int64*)allocator);
        ((__int64*)allocator)[3] = (((__int64*)allocator)[1] - *(long long*)&allocator->begin) / 0x60;
        return ((__int64*)allocator)[1] - 0x60;
    }

    uint64_t newSize = (uint64_t)((__int64*)allocator)[3] + 1;
    if (newSize <= 8) {
        Struct_141456ca0_endPtr* endPtr = (Struct_141456ca0_endPtr*)allocator[newSize].begin;
        memset((char*)endPtr - 0x38, 0, 0x58);
        _ReadWriteBarrier();
        char* elem = (char*)endPtr - 0x40;
        *(uint64_t*)((char*)endPtr - 0x40) = 0;
        *(uint64_t*)((char*)endPtr - 0x38) = 0;
        *(uint16_t*)((char*)endPtr - 0x30) = 0;
        *(uint64_t*)((char*)endPtr - 0x28) = 0;
        *(uint64_t*)((char*)endPtr - 0x20) = 0;
        *(uint64_t*)((char*)endPtr - 0x18) = 0;
        *(uint64_t*)((char*)endPtr - 0x10) = 0;
        *(uint8_t*)((char*)endPtr - 0x08) = 0;
        _ReadWriteBarrier();
        *(uint64_t*)((char*)endPtr - 0x20) = *(uint64_t*)((char*)endPtr - 0x28);
        endPtr->unk08 = 0;
        endPtr->unk18 = 0;
        ++((__int64*)allocator)[3];
        return (__int64)elem;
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

    uint64_t cap = (((__int64*)allocator)[2] - *(long long*)&allocator->begin) / 0x60;
    if (newSize > cap) {
        if (newSize > 0x2AAAAAAAAAAAAAALL) {
            std_vector_Xlen_564c0();
        }
        std_vector_Reallocate_55dd0((char**)allocator, newSize);
    }

    uint64_t i = 0;
    if ((uint64_t)((__int64*)allocator)[3] > 0) {
        uint8_t* p = (uint8_t*)allocator + 0x78;
        do {
            Struct_141456ca0_dst* dst = (Struct_141456ca0_dst*)((__int64*)allocator)[1];
            uint8_t* src = p - 0x58;
            if (((__int64*)allocator)[2] == (__int64)dst) {
                std_vector_Emplace_reallocate_516e0((__int64*)allocator, (__int64)dst, (__int64)src);
            } else {
                dst->unk00 = *(uint64_t*)src;
                dst->unk08 = *(uint64_t*)(p - 0x50);
                dst->unk10 = *(uint8_t*)(p - 0x48);
                dst->unk11 = *(uint8_t*)(p - 0x47);
                dst->unk14 = *(uint32_t*)(p - 0x44);
                FixedString_FixedString_Move_4aca0(&dst->unk18, p - 0x40);
                dst->unk48 = *(uint64_t*)(p - 0x10);
                dst->hasOptional = *p;
                if (*p != 0) {
                    dst->optionalValue = *(uint64_t*)(p - 0x08);
                    *p = 0;
                }
                ((__int64*)allocator)[1] += 0x60;
            }
            ++i;
            p += 0x60;
        } while (i < (uint64_t)((__int64*)allocator)[3]);
    }

    bnet_FixedVector_0x60_Destroy_Inline40(allocator);
    std_vector_emplace_back_52400((__int64*)allocator);
    ((__int64*)allocator)[3] = (((__int64*)allocator)[1] - *(long long*)&allocator->begin) / 0x60;
    return ((__int64*)allocator)[1] - 0x60;
}
