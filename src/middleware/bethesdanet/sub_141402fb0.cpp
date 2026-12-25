// name: std::vector<0x68>::_Reallocate  // src: GUESS (confidence: high) (BNet vector reallocation for 0x68-byte elements)
// Reconstructs sub_141402fb0: BNet vector reallocation for 0x68-byte elements
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem68 {
    char data[0x68];
};

struct Guard {
    void* p;
    ~Guard() {}
};
}  // namespace

extern "C" Elem68* sub_141402fb0(Elem68** a1, long long a2) {
    Guard g;
    long long count = a1[1] - a1[0];
    size_t bytes = a2 * sizeof(Elem68);
    Elem68* new_buf = (Elem68*)g_bnet_ModDetails_dtor_pItem(bytes);
    g.p = new_buf;

    Elem68* end = a1[1];
    Elem68* cur = a1[0];
    if (cur != end) {
        ptrdiff_t diff = (char*)new_buf - (char*)cur;
        do {
            *(Elem68*)((char*)cur + diff) = *cur;
            ++cur;
        } while (cur != end);
    }

    if (a1[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr(a1[0]);
    }

    a1[0] = new_buf;
    a1[1] = new_buf + count;
    Elem68* new_cap = (Elem68*)((char*)new_buf + bytes);
    a1[2] = new_cap;
    return new_cap;
}
