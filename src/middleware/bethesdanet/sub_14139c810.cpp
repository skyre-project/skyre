// name: bnet::FixedVector<bnet::NotificationSubscribers,16>::push_back  // src: GUESS (confidence: high) (FixedVector<0x130, 16>::push_back)
// FixedVector<0x130, 16>::push_back
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void std_vector_Emplace_reallocate_8e390(void* a1, void* a2, const void* a3);  // 14138e390
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(__int64* a1);  // 141390c40
extern "C" __int64* bnet_SmallVector_assign(__int64* a1, __int64* a2);  // 1413916e0
extern "C" void* std_vector_Reallocate_9b600(long long* a1, long long a2);  // 14139b600
extern "C" __declspec(noreturn) void std_vector_Xlen_9b890();
extern "C" void* std_vector_bnet_NotificationSubscribers_push_back(void* a1, void* a2);  // 14139cb20

namespace {

struct InnerElem {
    __int64 a;
    __int64 b;
    __int64 c;
    __int64 d;
    char rest[0x100];

    __forceinline InnerElem(const InnerElem& o) : a(0), b(0), c(0), d(0) {
        bnet_SmallVector_assign(&a, const_cast<__int64*>(&o.a));
    }
    __forceinline ~InnerElem() {
        bnet_SmallVector_bnet_OwnedPointer_dtor(&a);
    }
};

struct Elem {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint16_t pad;
    uint64_t q1;
    InnerElem inner;

    __forceinline Elem(const Elem& o)
        : w0(o.w0), w1(o.w1), w2(o.w2), q1(o.q1), inner(o.inner) {}
};

struct FixedVec {
    Elem* first;
    Elem* last;
    Elem* end;
    size_t size;
    Elem fixed[16];
};

}  // namespace

extern "C" void sub_14139c810(FixedVec* self, const Elem* val) {
    if (self->first != self->last) {
        std_vector_bnet_NotificationSubscribers_push_back(self, const_cast<Elem*>(val));
        self->size = self->last - self->first;
        return;
    }

    size_t newSize = self->size + 1;
    if (newSize > 16) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
            }
            if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
            }
        }

        if (newSize > (size_t)(self->end - self->first)) {
            if (newSize > 0xD79435E50D7943ULL) {
                std_vector_Xlen_9b890();
            }
            std_vector_Reallocate_9b600((long long*)self, newSize);
        }

        size_t count = self->size;
        size_t i = 0;
        if (count) {
            Elem* src = self->fixed;
            do {
                Elem* dst = self->last;
                if (self->end == dst) {
                    std_vector_Emplace_reallocate_8e390(self, dst, src);
                } else {
                    if (dst) {
                        new (dst) Elem(*src);
                    }
                    self->last += 1;
                }
                count = self->size;
                ++i;
                ++src;
            } while (i < count);
        }

        if (count) {
            Elem* src = self->fixed;
            for (size_t j = 0; j < self->size; ++j, ++src) {
                src->~Elem();
            }
        }

        std_vector_bnet_NotificationSubscribers_push_back(self, const_cast<Elem*>(val));
        self->size = self->last - self->first;
    } else {
        Elem* dst = &self->fixed[newSize - 1];
        if (dst) {
            new (dst) Elem(*val);
        }
        ++self->size;
    }
}
