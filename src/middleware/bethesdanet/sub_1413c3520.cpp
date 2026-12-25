// name: bnet::FixedVector<0xA8,4>::resize  // src: GUESS (confidence: high) (resizes a FixedVector<Elem0xA8, 4>, migrating inline storage to heap when count > 4)
// sub_1413c3520: resizes a FixedVector<Elem0xA8, 4>, migrating inline storage to heap when count > 4.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void std_vector_Record_Emplace_reallocate(void* vec, void* pos, void* val);  // 1413c0540
extern "C" void bnet_Vector_Item_Resize(void* vec, size_t count, void* self);  // 1413c19d0
extern "C" void* bnet_Account_ExternalAccount_ExternalAccount_Move(char* a1, char* a2);  // 1413c1f20
extern "C" void std_vector_dtor_c23e0(char* p);  // 1413c23e0
extern "C" void std_vector_0xA8_Reallocate(void* vec, size_t cap);  // 1413c3420
extern "C" __declspec(noreturn) void std_vector_Xlen_c34e0();

extern "C" unsigned int DAT_1420d5024;

namespace {

struct ElemA8 {
    uint64_t f00;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint8_t f20;
    uint8_t pad21[0x27];
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint64_t f60;
    uint8_t f68;
    uint8_t pad69[0x3F];
};

struct FixedVecA8 {
    ElemA8* first;
    ElemA8* last;
    ElemA8* end;
    size_t fixedSize;
    ElemA8 inlineBuf[4];
};

}  // namespace

extern "C" void sub_1413c3520(FixedVecA8* self, size_t newSize) {
    if (self->first != self->last) {
        bnet_Vector_Item_Resize(self, newSize, self);
        self->fixedSize = self->last - self->first;
        return;
    }

    size_t curSize = self->fixedSize;
    if (newSize > curSize) {
        if (newSize > 4) {
            if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_BSPlatform_BNet_FillContentInfo_index)))) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        reinterpret_cast<void*>(3),
                        "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
                }
                if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        reinterpret_cast<void*>(3),
                        "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
                }
            }

            size_t cap = self->end - self->first;
            if (newSize > cap) {
                if (newSize > 0x186186186186186ULL) {
                    std_vector_Xlen_c34e0();
                }
                std_vector_0xA8_Reallocate(self, newSize);
            }

            size_t count = self->fixedSize;
            size_t i = 0;
            size_t j = 0;
            if (count != 0) {
                ElemA8* src = self->inlineBuf;
                do {
                    ElemA8* last = self->last;
                    if (self->end != last) {
                        bnet_Account_ExternalAccount_ExternalAccount_Move(reinterpret_cast<char*>(last), reinterpret_cast<char*>(src));
                        ++self->last;
                    } else {
                        std_vector_Record_Emplace_reallocate(self, last, src);
                    }
                    count = self->fixedSize;
                    ++j;
                    ++src;
                } while (j < count);

                if (count != 0) {
                    ElemA8* dtorPtr = self->inlineBuf;
                    do {
                        std_vector_dtor_c23e0(reinterpret_cast<char*>(dtorPtr));
                        ++i;
                        ++dtorPtr;
                    } while (i < self->fixedSize);
                }
            }

            bnet_Vector_Item_Resize(self, newSize, self);
            newSize = self->last - self->first;
        } else {
            if (curSize < newSize) {
                char* p = reinterpret_cast<char*>(&self->inlineBuf[curSize]) + 0x60;
                size_t rem = newSize - curSize;
                do {
                    memset(p - 0x3F, 0, 0x87);
                    *reinterpret_cast<uint64_t*>(p - 0x60) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x58) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x50) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x48) = 0;
                    *reinterpret_cast<uint8_t*>(p - 0x40) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x58) = *reinterpret_cast<uint64_t*>(p - 0x60);
                    *reinterpret_cast<uint64_t*>(p - 0x18) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x10) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x08) = 0;
                    *reinterpret_cast<uint64_t*>(p) = 0;
                    *reinterpret_cast<uint8_t*>(p + 0x08) = 0;
                    *reinterpret_cast<uint64_t*>(p - 0x10) = *reinterpret_cast<uint64_t*>(p - 0x18);
                    p += sizeof(ElemA8);
                    --rem;
                } while (rem != 0);
            }
        }
        self->fixedSize = newSize;
    } else {
        size_t i = newSize;
        if (newSize < curSize) {
            ElemA8* dtorPtr = &self->inlineBuf[newSize];
            do {
                std_vector_dtor_c23e0(reinterpret_cast<char*>(dtorPtr));
                ++i;
                ++dtorPtr;
            } while (i < self->fixedSize);
        }
        self->fixedSize = newSize;
    }
}
