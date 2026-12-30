// name: bnet::FixedVector<0x20,2>::push_back  // src: GUESS (confidence: high) (BNet FixedVector<Elem, 2>::push_back(Elem&&))
// sub_14139c330: BNet FixedVector<Elem, 2>::push_back(Elem&&)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct Elem {
    uint64_t w0;
    uint64_t w1;
    uint64_t w2;
    uint64_t w3;
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
    uint64_t count;
    Elem fixed[2];
};
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_0x20_Emplace_reallocate_8e210(Vec* self, char* a2, Elem* element);  // 14138e210
extern "C" void bnet_SmallVector_DestroyInline30_93d70(char* self);  // 141393d70
extern "C" char* std_vector_0x20_Reallocate(char** a1, unsigned long long elementCount);  // 14139b550
extern "C" __declspec(noreturn) void std_vector_Xlen_9b870(void);

extern "C" void sub_14139c330(Vec* self /* src: GUESS (medium) */, Elem* source /* src: GUESS (medium) */) {
    Elem* last = self->last;
    if (self->first != last) {
        if (self->end != last) {
            last->w0 = source->w0;
            last->w1 = source->w1;
            last->w2 = source->w2;
            last->w3 = source->w3;
            source->w2 = 0;
            source->w3 = 0;
            self->last += 1;
            self->count = self->last - self->first;
            return;
        }
        std_vector_0x20_Emplace_reallocate_8e210(self, (char*)last, source);
        self->count = self->last - self->first;
        return;
    }

    uint64_t newCount = self->count + 1;
    if (newCount > 2) {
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
        if (newCount > (uint64_t)(self->end - self->first)) {
            if (newCount > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlen_9b870();
            std_vector_0x20_Reallocate((char**)self, newCount);
        }
        for (uint64_t i = 0; i < self->count; ++i) {
            Elem* cur = self->last;
            Elem* src = &self->fixed[i];
            if (self->end == cur) {
                std_vector_0x20_Emplace_reallocate_8e210(self, (char*)cur, src);
            } else {
                cur->w0 = src->w0;
                cur->w1 = src->w1;
                cur->w2 = src->w2;
                cur->w3 = src->w3;
                src->w2 = 0;
                src->w3 = 0;
                self->last += 1;
            }
        }
        bnet_SmallVector_DestroyInline30_93d70((char*)self);
        Elem* cur = self->last;
        if (self->end != cur) {
            cur->w0 = source->w0;
            cur->w1 = source->w1;
            cur->w2 = source->w2;
            cur->w3 = source->w3;
            source->w2 = 0;
            source->w3 = 0;
            self->last += 1;
            self->count = self->last - self->first;
        } else {
            std_vector_0x20_Emplace_reallocate_8e210(self, (char*)cur, source);
            self->count = self->last - self->first;
        }
    } else {
        Elem* dst = (Elem*)((char*)self + newCount * sizeof(Elem));
        dst->w0 = source->w0;
        dst->w1 = source->w1;
        dst->w2 = source->w2;
        dst->w3 = source->w3;
        source->w2 = 0;
        source->w3 = 0;
        self->count += 1;
    }
}
