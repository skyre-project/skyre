// name: bnet::FixedVector<bnet::TransferEntry,8>::resize  // src: GUESS (confidence: high) (resizes a FixedVector<0xB0, 8> container)
// sub_141417250: resizes a FixedVector<0xB0, 8> container
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141417250_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141417250_a1 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x18];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141417250_a1) == 0x88, "Struct_141417250_a1 layout");
}

namespace {
// Struct_141417250_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141417250_p {
    unsigned long long first;           // 00  src: GUESS (low)
    unsigned char last;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
    unsigned long long end;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x98];
};
static_assert(sizeof(Struct_141417250_p) == 0xB0, "Struct_141417250_p layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void std_vector_Emplace_reallocate_const_T(void* self, char* place, char* item);  // 141415aa0
extern "C" void std_vector_bnet_TransferEntry_resize(void* entries, size_t size, void* prototype);  // 141415c90
extern "C" void* bnet_TransferEntry_TransferEntry_Move(char* dest, char* source);  // 141416050
extern "C" void bnet_FixedVector_bnet_TransferEntry_Destroy_Inline(char* self);  // 141416a80
extern "C" long long std_vector_bnet_TransferEntry_Reallocate(long long* a1, long long capacity);  // 141417050
extern "C" __declspec(noreturn) void std_vector_Xlen_17110();

extern "C" unsigned int DAT_1420d5024;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct DummyEH {
    ~DummyEH() {}
};
}

extern "C" void sub_141417250(char** models /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */) {
    DummyEH eh;
    if (models[0] != models[1]) {
        std_vector_bnet_TransferEntry_resize(models, size, models);
        models[3] = (char*)((models[1] - models[0]) / 0xB0);
        return;
    }

    size_t curSize = (size_t)models[3];
    if (size > curSize) {
        if (size > 8) {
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
            if (size > (size_t)((models[2] - models[0]) / 0xB0)) {
                if (size > 0x1745D1745D1745DULL) {
                    std_vector_Xlen_17110();
                }
                std_vector_bnet_TransferEntry_Reallocate((long long*)models, size);
            }
            size_t i = 0;
            if (models[3] != nullptr) {
                char* src = (char*)(models + 4);
                do {
                    char* end = models[1];
                    if (models[2] == end) {
                        std_vector_Emplace_reallocate_const_T(models, end, src);
                    } else {
                        bnet_TransferEntry_TransferEntry_Move(end, src);
                        models[1] += 0xB0;
                    }
                    ++i;
                    src += 0xB0;
                } while (i < (size_t)models[3]);
            }
            bnet_FixedVector_bnet_TransferEntry_Destroy_Inline((char*)models);
            std_vector_bnet_TransferEntry_resize(models, size, models);
            models[3] = (char*)((models[1] - models[0]) / 0xB0);
            return;
        }
        if (curSize < size) {
            char* p = (char*)((Struct_141417250_a1*)models)->unk80 + curSize * 0xB0;
            size_t count = size - curSize;
            do {
                memset(p - 0x3F, 0, 0x8F);
                *(uint64_t*)(p - 0x60) = 0;
                *(uint64_t*)(p - 0x58) = 0;
                *(uint64_t*)(p - 0x50) = 0;
                *(uint64_t*)(p - 0x48) = 0;
                *(uint8_t*)(p - 0x40) = 0;
                _ReadWriteBarrier();
                *(uint64_t*)(p - 0x58) = *(uint64_t*)(p - 0x60);
                *(uint64_t*)(p - 0x18) = 0;
                *(uint64_t*)(p - 0x10) = 0;
                *(uint64_t*)(p - 0x08) = 0;
                ((Struct_141417250_p*)p)->first = 0;
                ((Struct_141417250_p*)p)->last = 0;
                _ReadWriteBarrier();
                *(uint64_t*)(p - 0x10) = *(uint64_t*)(p - 0x18);
                p += 0xB0;
                --count;
            } while (count != 0);
        }
    } else {
        size_t i = size;
        if (size < curSize) {
            Struct_141417250_p* p = (Struct_141417250_p*)((char*)((Struct_141417250_a1*)models)->unk68 + size * 0xB0);
            do {
                void* ptr1 = (void*)p->first;
                if (ptr1) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(ptr1);
                    }
                    p->first = 0;
                    *(uint64_t*)&p->last = 0;
                    p->end = 0;
                }
                void* ptr2 = *(void**)((char*)p - 0x48);
                if (ptr2) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(ptr2);
                    }
                    *(uint64_t*)((char*)p - 0x48) = 0;
                    *(uint64_t*)((char*)p - 0x40) = 0;
                    *(uint64_t*)((char*)p - 0x38) = 0;
                }
                ++i;
                ++p;
            } while (i < (size_t)models[3]);
        }
    }
    models[3] = (char*)size;
}
