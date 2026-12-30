// name: std::vector<0x60>::_Emplace_reallocate_1413f49d0  // src: GUESS (confidence: high) (vector<0x60-byte T>::emplace-insert at position (grow, relocate, free old buffer))
// sub_1413f49d0: vector<0x60-byte T>::emplace-insert at position (grow, relocate, free old buffer)
#include "global_names.h"  // global names
extern "C" void std_vector_Xlen_74180(void);  // 141274180
extern "C" void std_Uninitialized_move_68d20(char* first, char* last, char* dest, void* self);  // 141268d20
extern "C" void sub_141274950(char* a, char* b);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* sub_1413f49d0(char** items /* src: GUESS (medium) */, char* place /* src: GUESS (low) */) {
    long long idx = (long long)(place - items[0]) / 0x60;
    long long sz = (long long)(items[1] - items[0]) / 0x60;
    if (sz == 0x2AAAAAAAAAAAAAALL)
        std_vector_Xlen_74180();
    unsigned long long len = (unsigned long long)sz + 1;
    unsigned long long cap = (long long)(items[2] - items[0]) / 0x60;
    unsigned long long nc;
    if (cap <= 0x2AAAAAAAAAAAAAAull - (cap >> 1)) {
        nc = cap + (cap >> 1);
        if (nc < len)
            nc = len;
    } else {
        nc = len;
    }
    unsigned long long bytes = 0x60ull * nc;
    char* nb = (char*)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(bytes);
    char* saved = nb;
    long long off = 0x60 * idx;
    try {
        *(unsigned long long*)(nb + off + 8) = 0;
        *(char*)(nb + off + 0x10) = 0;
        char* end = items[1];
        char* begin = items[0];
        if (place == end) {
            std_Uninitialized_move_68d20(begin, end, nb, items);
        } else {
            std_Uninitialized_move_68d20(begin, place, nb, items);
            std_Uninitialized_move_68d20(place, items[1], nb + off + 0x60, items);
        }
    } catch (...) {
        sub_141274950((char*)items, saved);
        throw;
    }
    if (items[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(items[0]);
    items[0] = nb;
    items[1] = nb + 0x60 * len;
    items[2] = nb + 0x60 * nc;
    return nb + off;
}
