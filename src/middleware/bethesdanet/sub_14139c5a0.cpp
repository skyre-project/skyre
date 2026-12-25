// name: bnet::FixedVector<0x20,8>::push_back  // src: GUESS (confidence: high) (bnet::FixedVector<Elem32, 8>::push_back(Elem32&&))
// sub_14139c5a0: bnet::FixedVector<Elem32, 8>::push_back(Elem32&&)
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
    uint64_t size;
    Elem fixed[8];
};
}  // namespace

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_0x20_Emplace_reallocate_8e210(Vec* a1, char* a2, Elem* a3);  // 14138e210
extern "C" void bnet_SmallVector_DestroyInline30_93de0(char* a1);  // 141393de0
extern "C" char* std_vector_0x20_Reallocate(char** a1, unsigned long long a2);  // 14139b550
extern "C" __declspec(noreturn) void std_vector_Xlen_9b870(void);

namespace {
__forceinline void vec_emplace_back_move(Vec* v, Elem* src) {
    Elem* last = v->last;
    if (v->end == last) {
        std_vector_0x20_Emplace_reallocate_8e210(v, (char*)last, src);
    } else {
        last->w0 = src->w0;
        last->w1 = src->w1;
        last->w2 = src->w2;
        last->w3 = src->w3;
        src->w2 = 0;
        src->w3 = 0;
        v->last = last + 1;
    }
}
}  // namespace

extern "C" void sub_14139c5a0(Vec* self, Elem* val) {
    Elem* last = self->last;
    if (self->first != last) {
        if (self->end == last) {
            std_vector_0x20_Emplace_reallocate_8e210(self, (char*)last, val);
            self->size = self->last - self->first;
        } else {
            last->w0 = val->w0;
            last->w1 = val->w1;
            last->w2 = val->w2;
            last->w3 = val->w3;
            val->w2 = 0;
            val->w3 = 0;
            self->last += 1;
            self->size = self->last - self->first;
        }
        return;
    }

    uint64_t newSize = self->size + 1;
    if (newSize > 8) {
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

        if (newSize > (uint64_t)(self->end - self->first)) {
            if (newSize > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlen_9b870();
            std_vector_0x20_Reallocate((char**)self, newSize);
        }

        for (uint64_t i = 0; i < self->size; ++i) {
            vec_emplace_back_move(self, &self->fixed[i]);
        }
        bnet_SmallVector_DestroyInline30_93de0((char*)self);
        vec_emplace_back_move(self, val);
        self->size = self->last - self->first;
    } else {
        Elem* slot = (Elem*)((char*)self + (newSize << 5));
        slot->w0 = val->w0;
        slot->w1 = val->w1;
        slot->w2 = val->w2;
        slot->w3 = val->w3;
        val->w2 = 0;
        val->w3 = 0;
        ++self->size;
    }
}
