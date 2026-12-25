// name: std::vector<0x10>::resize  // src: GUESS (confidence: high) (resize vector of 16-byte elements with custom allocator at DAT_143356368/DAT_143356370)
// sub_141359360: resize vector of 16-byte elements with custom allocator at DAT_143356368/DAT_143356370
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_vector_Xlen_5aef0();
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" void sub_141359360(Elem16** self, size_t new_size) {
    Elem16* last = self[1];
    Elem16* first = self[0];
    size_t old_size = last - first;
    size_t old_cap = self[2] - first;

    if (new_size > old_cap) {
        if (new_size > 0xFFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_5aef0();
        }
        size_t half = old_cap >> 1;
        size_t new_cap;
        if (old_cap <= 0xFFFFFFFFFFFFFFFULL - half) {
            new_cap = old_cap + half;
            if (new_cap < new_size)
                new_cap = new_size;
        } else {
            new_cap = new_size;
        }

        size_t byte_cap = new_cap << 4;
        Elem16* new_buf = (Elem16*)g_bnet_ModDetails_dtor_pItem(byte_cap);

        Elem16* p = new_buf + old_size;
        size_t count = new_size - old_size;
        if (count != 0) {
            do {
                p->a = 0;
                p->b = 0;
                ++p;
                --count;
            } while (count != 0);
        }

        Elem16* src_end = self[1];
        Elem16* src = self[0];
        if (src != src_end) {
            ptrdiff_t diff = (char*)new_buf - (char*)src;
            do {
                _mm_storeu_si128((__m128i*)((char*)src + diff), _mm_loadu_si128((const __m128i*)src));
                ++src;
            } while (src != src_end);
        }

        if (self[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(self[0]);
        }

        self[0] = new_buf;
        self[1] = new_buf + new_size;
        self[2] = (Elem16*)((char*)new_buf + byte_cap);
    } else if (new_size > old_size) {
        size_t count = new_size - old_size;
        if (count != 0) {
            do {
                last->a = 0;
                last->b = 0;
                ++last;
                --count;
            } while (count != 0);
        }
        self[1] = last;
    } else if (new_size != old_size) {
        self[1] = first + new_size;
    }
}
