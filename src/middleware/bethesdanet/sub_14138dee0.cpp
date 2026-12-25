// name: std::vector<unsigned short>::assign  // src: GUESS (confidence: high) (std::vector<uint16_t>::assign(const uint16_t* first, const uint16_t* last))
// sub_14138dee0: std::vector<uint16_t>::assign(const uint16_t* first, const uint16_t* last)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* crt_memmove(void* dst, const void* src, size_t count);  // 1415a97f2
extern "C" __declspec(noreturn) void std_vector_Xlen_9b8b0();

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct WVec {
    uint16_t* first;
    uint16_t* last;
    uint16_t* end;
};
}

extern "C" void sub_14138dee0(WVec* self, const uint16_t* first, const uint16_t* last) {
    uint16_t* myfirst = self->first;
    size_t byte_len = (const char*)last - (const char*)first;
    size_t old_size = self->last - myfirst;
    size_t old_cap = self->end - myfirst;
    size_t new_size = last - first;

    if (new_size > old_cap) {
        if (new_size > 0x7FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_9b8b0();
        }
        size_t half = old_cap >> 1;
        size_t new_cap;
        if (old_cap > 0x7FFFFFFFFFFFFFFFULL - half) {
            new_cap = new_size;
        } else {
            new_cap = half + old_cap;
            if (new_cap < new_size) {
                new_cap = new_size;
            }
        }
        if (myfirst) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*dealloc)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (dealloc) {
                    dealloc(myfirst);
                }
            }
        }
        size_t idx = 0;
        self->first = nullptr;
        self->last = nullptr;
        self->end = nullptr;
        if (new_cap != 0) {
            if (new_cap > 0x7FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_9b8b0();
            }
            size_t alloc_bytes = new_cap * 2;
            uint16_t* p = (uint16_t*)g_bnet_ModDetails_dtor_pItem(alloc_bytes);
            self->first = p;
            self->last = p;
            self->end = (uint16_t*)((char*)self->first + alloc_bytes);
        }
        uint16_t* dst = self->first;
        size_t count = (byte_len + 1) >> 1;
        if (first > last) {
            count = 0;
        }
        if (count) {
            do {
                *dst = *first++;
                ++idx;
                ++dst;
            } while (idx != count);
        }
        self->last = dst;
    } else if (new_size <= old_size) {
        uint16_t* new_last = myfirst + new_size;
        crt_memmove(myfirst, first, byte_len);
        self->last = new_last;
    } else {
        crt_memmove(myfirst, first, old_size * 2);
        uint16_t* dst = self->last;
        const uint16_t* mid = first + old_size;
        size_t idx = 0;
        size_t count = ((size_t)((const char*)last - (const char*)mid) + 1) >> 1;
        if (mid > last) {
            count = 0;
        }
        if (count) {
            do {
                *dst = *mid++;
                ++idx;
                ++dst;
            } while (idx != count);
        }
        self->last = dst;
    }
}
