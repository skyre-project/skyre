// name: std::vector<0x5618>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector::_Emplace_reallocate for 0x5618-byte element))
// Reconstructs sub_1414508d0 (std::vector::_Emplace_reallocate for 0x5618-byte element)
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414508d0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414508d0_elem {
    unsigned char _pad_0[0x5618];
    unsigned char unk5618[0x8];  // 5618  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414508d0_elem) == 0x5620, "Struct_1414508d0_elem layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void std_vector_Xlen_56480();  // 141456480
extern "C" void bnet_Catalog_Bundle_ctor(void* a1);  // 1412a1310
extern "C" void unknown_move_constructor(void* self, __int64 other);  // 141452890
extern "C" long long std_vector_Change_array_555f0(char* self, char* items, long long size, long long capacity);  // 1414555f0
extern "C" void sub_141456740(char* a, char* b);

extern "C" __int64 sub_1414508d0(__int64* items /* src: GUESS (medium) */, __int64 position /* src: GUESS (medium) */) {
    __int64 first = items[0];
    __int64 idx = (position - first) / 0x5618;
    __int64 old_size = (items[1] - first) / 0x5618;
    if (old_size == 0x2F9377972F1C8LL) {
        std_vector_Xlen_56480();
    }
    unsigned __int64 new_size = old_size + 1;
    unsigned __int64 old_cap = (items[2] - first) / 0x5618;
    unsigned __int64 half = old_cap >> 1;
    unsigned __int64 new_cap;
    if (old_cap <= 0x2F9377972F1C8ULL - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * 0x5618);
    __int64 byte_off = idx * 0x5618;
    Struct_1414508d0_elem* elem = (Struct_1414508d0_elem*)(new_vec + byte_off);
    char* elem_end = (char*)&elem->unk5618;
    char* destroy_start = (char*)elem;

    try {
        memset(elem, 0, 0x5618);
        bnet_Catalog_Bundle_ctor(elem);
        destroy_start = (char*)elem;

        __int64 last = items[1];
        if (position == last) {
            __int64 cur = items[0];
            if (cur != last) {
                __int64 diff = (__int64)new_vec - cur;
                do {
                    unknown_move_constructor((void*)(diff + cur), cur);
                    cur += 0x5618;
                } while (cur != last);
            }
        } else {
            __int64 cur = items[0];
            if (cur != position) {
                __int64 diff = (__int64)new_vec - cur;
                do {
                    unknown_move_constructor((void*)(diff + cur), cur);
                    cur += 0x5618;
                } while (cur != position);
                last = items[1];
            }
            destroy_start = new_vec;
            if (position != last) {
                __int64 diff = (__int64)new_vec + byte_off - position + 0x5618;
                do {
                    unknown_move_constructor((void*)(diff + position), position);
                    position += 0x5618;
                } while (position != last);
            }
        }
    } catch (...) {
        sub_141456740(destroy_start, elem_end);
        throw;
    }

    std_vector_Change_array_555f0((char*)items, new_vec, new_size, new_cap);
    return items[0] + byte_off;
}
