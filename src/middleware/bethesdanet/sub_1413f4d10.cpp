// name: std::vector<0x68>::_Emplace_reallocate  // src: GUESS (confidence: high) (Reallocating single-element default emplacement into a 0x68-stride vector (std::vector<>::_Emplace_reallocate))
// Reallocating single-element default emplacement into a 0x68-stride vector (sub_1413f4d10).
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" void* sub_1414040e0(void* self, char* first, char* last, char* dst);
extern "C" void* sub_141404140(void* self, char* first, char* last, char* dst);
extern "C" __declspec(noreturn) void std_vector_Xlen_041c0();

extern "C" char* sub_1413f4d10(char** items /* src: GUESS (medium) */, char* place /* src: GUESS (medium) */) {
    char* old_begin = items[0];
    ptrdiff_t idx = (place - old_begin) / 0x68;
    ptrdiff_t old_size = (items[1] - old_begin) / 0x68;
    if (old_size == 0x276276276276276LL)
        std_vector_Xlen_041c0();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = (items[2] - old_begin) / 0x68;
    size_t new_cap;
    if (old_cap <= 0x276276276276276ULL - (old_cap >> 1)) {
        new_cap = old_cap + (old_cap >> 1);
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    size_t cap_bytes = new_cap * 0x68;
    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(cap_bytes);
    size_t off_bytes = (size_t)idx * 0x68;

    try {
        uint64_t* elem = (uint64_t*)(new_vec + off_bytes);
        elem[0] = 0;
        elem[1] = 0;
        elem[2] = 0;
        elem[3] = 0;
        elem[4] = 0;
        elem[5] = 0;
        elem[6] = 0;
        elem[7] = 0;
        elem[8] = 0;
        elem[9] = 0;
        elem[10] = 0;
        elem[11] = 0;
        elem[12] = 0;

        char* old_end = items[1];
        char* cur_begin = items[0];
        if (place == old_end) {
            sub_141404140(items, cur_begin, old_end, new_vec);
        } else {
            sub_1414040e0(items, cur_begin, place, new_vec);
            sub_1414040e0(items, place, items[1], new_vec + off_bytes + 0x68);
        }
    } catch (...) {
        throw;
    }

    if (items[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(items[0]);

    items[0] = new_vec;
    items[1] = new_vec + new_size * 0x68;
    items[2] = new_vec + cap_bytes;
    return items[0] + off_bytes;
}
