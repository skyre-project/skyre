// name: std::vector<0xA0>::_Emplace_reallocate  // src: GUESS (confidence: high) (Reallocating single-element default emplacement into a 0xA0-stride vector (std::vector<>::_Emplace_reallocate))
// Reallocating single-element default emplacement into a 0xA0-stride vector (sub_1413f4b50).
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f4b50_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f4b50_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7F];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f4b50_elem) == 0xA8, "Struct_1413f4b50_elem layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" void std_Destroy_range_64f50(void** first, void** last);  // 141264f50
extern "C" __declspec(noreturn) void std_vector_Xlen_741a0();
extern "C" void std_Destroy_range_cbdd0(void* allocator, unsigned long long* first, unsigned long long* last);  // 1412cbdd0
extern "C" void* std_Uninitialized_move_0xA0(char* begin, char* end, char* dst, void* extra);  // 1413f8200
extern "C" void sub_1414045d0(char* a, char* b);

extern "C" char* sub_1413f4b50(char** extra /* src: GUESS (medium) */, char* place /* src: GUESS (high) */) {
    ptrdiff_t idx = (place - extra[0]) / 0xA0;
    ptrdiff_t old_size = (extra[1] - extra[0]) / 0xA0;
    if (old_size == 0x199999999999999LL)
        std_vector_Xlen_741a0();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = (extra[2] - extra[0]) / 0xA0;
    size_t new_cap;
    if (old_cap <= 0x199999999999999ULL - (old_cap >> 1)) {
        new_cap = old_cap + (old_cap >> 1);
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    size_t cap_bytes = new_cap * 0xA0;
    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(cap_bytes);
    size_t off_bytes = (size_t)idx * 0xA0;
    Struct_1413f4b50_elem* elem = (Struct_1413f4b50_elem*)(new_vec + off_bytes);
    char* after_elem = (char*)&elem->unkA0;
    char* destroy_start = (char*)elem;

    try {
        elem->unk00 = 0;
        elem->unk08 = 0;
        elem->unk10 = 0;
        elem->unk18 = 0;
        elem->unk20 = 0;
        _ReadWriteBarrier();
        elem->unk08 = elem->unk00;

        char* old_end = extra[1];
        char* old_begin = extra[0];
        if (place == old_end) {
            std_Uninitialized_move_0xA0(old_begin, old_end, new_vec, extra);
        } else {
            std_Uninitialized_move_0xA0(old_begin, place, new_vec, extra);
            destroy_start = new_vec;
            std_Uninitialized_move_0xA0(place, extra[1], after_elem, extra);
        }
    } catch (...) {
        std_Destroy_range_cbdd0(extra, (unsigned long long*)destroy_start, (unsigned long long*)after_elem);
        sub_1414045d0((char*)extra, new_vec);
        throw;
    }

    if (extra[0]) {
        std_Destroy_range_64f50((void**)extra[0], (void**)extra[1]);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(extra[0]);
    }

    extra[0] = new_vec;
    extra[1] = new_vec + new_size * 0xA0;
    extra[2] = new_vec + cap_bytes;
    return extra[0] + off_bytes;
}
