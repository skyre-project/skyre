// name: FixedVector::Resize  // src: GUESS (confidence: high) (source header comment names it FixedVector<uint8_t,16>::resize; inline buffer fills, heap growth, an)
// FixedVector<uint8_t, 16>::resize(size_t)
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412f0e80_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0e80_elem {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1412f0e80_elem) == 0x8, "Struct_1412f0e80_elem layout");
}

extern "C" int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char* std_vector_Emplace_reallocate_ee7d0(void* a1, void* a2, const char* a3);  // 1412ee7d0
extern "C" unsigned long long std_vector_unsigned_char_resize(void* a1, unsigned long long a2);  // 1412ee950
extern "C" long long std_vector_unsigned_char_reserve(void* a1, long long a2);  // 1412f0d80
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();

namespace {
struct FixedVec16 {
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
    size_t size;
    uint8_t buf[16];
};
}

extern "C" void sub_1412f0e80(FixedVec16* self, size_t newSize) {
    if (self->first != self->last) {
        std_vector_unsigned_char_resize(self, newSize);
        self->size = self->last - self->first;
        return;
    }

    size_t curSize = self->size;
    if (newSize <= curSize) {
        self->size = newSize;
        return;
    }

    if (newSize <= 0x10) {
        if (curSize < newSize) {
            uint8_t* p = self->buf + curSize;
            size_t count = newSize - curSize;
            do {
                if (p)
                    *p = 0;
                ++p;
                --count;
            } while (count);
        }
        self->size = newSize;
        return;
    }

    if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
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
        if (newSize > 0x7FFFFFFFFFFFFFFFull)
            std_vector_Xlen_f0e40();
        std_vector_unsigned_char_reserve(self, newSize);
    }

    if (self->size > 0) {
        for (size_t i = 0; i < self->size; ++i) {
            Struct_1412f0e80_elem* elem = (Struct_1412f0e80_elem*)&self->buf[i];
            uint8_t* dst = self->last;
            if (self->end != dst) {
                *dst = elem->unk00;
                ++self->last;
            } else {
                std_vector_Emplace_reallocate_ee7d0(self, dst, (const char*)elem);
            }
        }
    }

    std_vector_unsigned_char_resize(self, newSize);
    self->size = self->last - self->first;
}
