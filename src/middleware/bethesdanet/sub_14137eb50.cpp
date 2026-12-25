// name: bnet::FixedVector<bnet::Messages::Message>::resize  // src: GUESS (confidence: high) (FixedVector<Elem0x18C0, 2>::resize)
// sub_14137eb50: FixedVector<Elem0x18C0, 2>::resize
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char* bnet_Messages_Message_Message_Move(char* a1, char* a2);  // 14137c780
extern "C" void bnet_Messages_Message_dtor(char* a1) noexcept;  // 14137d220

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" void BSTArray_Resize_7c050(void* a1, size_t a2, void* a3);  // 14137c050
extern "C" void std_vector_Reallocate_7e790(void* a1, size_t a2);  // 14137e790
extern "C" __declspec(noreturn) void std_vector_Xlen_7e9a0();
extern "C" void std_vector_Emplace_reallocate_7be50(void* a1, void* a2, void* a3);  // 14137be50
extern "C" void* bnet_Messages_Message_InitMembers(void* a1);  // 14137cbe0

namespace {
struct Elem {
    char pad[0x18c0];
};

struct FixedVec {
    Elem* first;
    Elem* last;
    Elem* end;
    size_t count;
    Elem storage[2];
};
}  // namespace

extern "C" void sub_14137eb50(FixedVec* self, size_t newSize) {
    if (self->first != self->last) {
        BSTArray_Resize_7c050(self, newSize, self);
        self->count = self->last - self->first;
        return;
    }

    size_t cur = self->count;
    if (newSize <= cur) {
        for (size_t i = newSize; i < self->count; ++i) {
            bnet_Messages_Message_dtor(reinterpret_cast<char*>(&self->storage[i]));
        }
    } else if (newSize <= 2) {
        if (cur < newSize) {
            Elem* p = &self->storage[cur];
            size_t rem = newSize - cur;
            do {
                memset(p, 0, sizeof(Elem));
                bnet_Messages_Message_InitMembers(p);
                ++p;
                --rem;
            } while (rem != 0);
        }
    } else {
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

        if (newSize > static_cast<size_t>(self->end - self->first)) {
            if (newSize > 0xA57EB50295FADULL) {
                std_vector_Xlen_7e9a0();
            }
            std_vector_Reallocate_7e790(self, newSize);
        }

        size_t n = self->count;
        size_t j = 0;
        size_t i = 0;
        if (n != 0) {
            Elem* src = self->storage;
            do {
                Elem* last = self->last;
                if (self->end != last) {
                    bnet_Messages_Message_Message_Move(reinterpret_cast<char*>(last), reinterpret_cast<char*>(src));
                    ++self->last;
                } else {
                    std_vector_Emplace_reallocate_7be50(self, last, src);
                }
                n = self->count;
                ++i;
                ++src;
            } while (i < n);
        }

        if (n != 0) {
            Elem* src = self->storage;
            do {
                bnet_Messages_Message_dtor(reinterpret_cast<char*>(src));
                ++j;
                ++src;
            } while (j < self->count);
        }

        BSTArray_Resize_7c050(self, newSize, self);
        newSize = self->last - self->first;
    }

    self->count = newSize;
}
