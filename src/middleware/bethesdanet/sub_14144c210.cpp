// name: bnet::FixedVector<bnet::Catalog::Price>::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserve and move inline 0x380-byte elements into vector storage)
// sub_14144c210: reserve and move inline 0x380-byte elements into vector storage
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14144c210_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14144c210_p {
    unsigned char _pad_0[0xDC];
    unsigned char hasCurrencyInfo;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x2A3];
};
static_assert(sizeof(Struct_14144c210_p) == 0x380, "Struct_14144c210_p layout");
}

namespace {
// Struct_14144c210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144c210_a1 {
    unsigned char _pad_0[0x17C];
    unsigned char unk17C[0x4];  // 17C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144c210_a1) == 0x180, "Struct_14144c210_a1 layout");
}

extern "C" void* std_Destroy_range_0x910(void* self, void* rangeEnd);  // 141264fd0
extern "C" long long std_vector_Reallocate_4c6b0(long long* self, long long capacity);  // 14144c6b0
extern "C" void std_vector_bnet_Catalog_Price_clear(void** items);  // 14144ae60
extern "C" long long move_constructor_fb6b0(char* self, char* other);  // 1413fb6b0
extern "C" char* std_vector_Emplace_reallocate_4a7e0(__int64* list, char* position, char* entry);  // 14144a7e0
extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();
extern "C" void bnet_Catalog_CurrencyInfo_dtor(void* self);  // 14144aef0

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct EHGuard {
    ~EHGuard() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14144c210(Struct_14144c210_a1* list /* src: GUESS (medium) */, uint64_t capacity /* src: GUESS (medium) */) {
    EHGuard guard;
    uint64_t cap = (((long long*)list)[2] - ((long long*)list)[0]) / 0x380;
    if (capacity > cap) {
        if (capacity > 0x49249249249249ULL) {
            std_vector_Xlen_742a0();
        }
        std_vector_Reallocate_4c6b0((long long*)list, capacity);
    }

    uint64_t i = 0;
    uint64_t count = ((long long*)list)[3];
    if (count != 0) {
        char* src = (char*)((long long*)list + 4);
        do {
            char* cur_end = (char*)((long long*)list)[1];
            if ((char*)((long long*)list)[2] == cur_end) {
                std_vector_Emplace_reallocate_4a7e0((__int64*)list, cur_end, src);
            } else {
                move_constructor_fb6b0(cur_end, src);
                ((long long*)list)[1] += 0x380;
            }
            ++i;
            src += 0x380;
            count = ((long long*)list)[3];
        } while (i < count);
    }

    uint64_t j = 0;
    if (count != 0) {
        char* p = (char*)&list->unk17C;
        do {
            std_vector_bnet_Catalog_Price_clear((void**)(p + 0xe4));
            if (((Struct_14144c210_p*)p)->hasCurrencyInfo != 0) {
                bnet_Catalog_CurrencyInfo_dtor(p + 0x4);
                ((Struct_14144c210_p*)p)->hasCurrencyInfo = 0;
            }
            if (*(uint8_t*)p != 0) {
                *(uint8_t*)p = 0;
            }
            if (*(uint8_t*)(p - 0xc) != 0) {
                *(uint8_t*)(p - 0xc) = 0;
            }
            void* buffer = *(void**)(p - 0x3c);
            if (buffer != nullptr) {
                std_Destroy_range_0x910(buffer, *(void**)(p - 0x34));
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(*(void**)(p - 0x3c));
                }
                *(uint64_t*)(p - 0x3c) = 0;
                *(uint64_t*)(p - 0x34) = 0;
                *(uint64_t*)(p - 0x2c) = 0;
            }
            void* scratch = *(void**)(p - 0x134);
            if (scratch != nullptr) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(scratch);
                }
                *(uint64_t*)(p - 0x134) = 0;
                *(uint64_t*)(p - 0x12c) = 0;
                *(uint64_t*)(p - 0x124) = 0;
            }
            ++j;
            p += 0x380;
        } while (j < (uint64_t)((long long*)list)[3]);
    }
}
