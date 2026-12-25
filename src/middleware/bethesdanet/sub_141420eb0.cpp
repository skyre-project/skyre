// name: bnet::FixedVector<unsigned char,512>::resize  // src: GUESS (confidence: high) (FixedVector<uint8_t, 512>::resize)
// FixedVector<uint8_t, 512>::resize
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned long long std_vector_Emplace_reallocate_ee7d0(unsigned long long* a1, unsigned long long a2, unsigned char* a3);  // 1412ee7d0
extern "C" size_t std_vector_unsigned_char_resize(char** a1, size_t a2, void* a3);  // 1412ee950
extern "C" long long std_vector_unsigned_char_reserve(long long* a1, long long a2);  // 1412f0d80
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();

namespace {
struct FixedVecByte {
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
    uint64_t count;
    uint8_t storage[512];
};
}  // namespace

extern "C" void sub_141420eb0(FixedVecByte* self, size_t newSize) {
    if (self->first != self->last) {
        std_vector_unsigned_char_resize((char**)self, newSize, self);
        self->count = self->last - self->first;
        return;
    }

    uint64_t curCount = self->count;
    if (newSize <= curCount) {
        self->count = newSize;
        return;
    }

    if (newSize <= 0x200) {
        if (curCount < newSize) {
            uint8_t* p = &self->storage[curCount];
            size_t rem = newSize - curCount;
            do {
                ::new ((void*)p) uint8_t();
                ++p;
                --rem;
            } while (rem != 0);
        }
        self->count = newSize;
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

    if (newSize > (size_t)(self->end - self->first)) {
        if (newSize > 0x7FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_f0e40();
        }
        std_vector_unsigned_char_reserve((long long*)self, newSize);
    }

    if (self->count > 0) {
        uint64_t i = 0;
        do {
            uint8_t* dst = self->last;
            uint8_t* src = &self->storage[i];
            if (self->end == dst) {
                std_vector_Emplace_reallocate_ee7d0((unsigned long long*)self, (unsigned long long)dst, src);
            } else {
                *dst = *src;
                self->last += 1;
            }
            ++i;
        } while (i < self->count);
    }

    std_vector_unsigned_char_resize((char**)self, newSize, self);
    self->count = self->last - self->first;
}
