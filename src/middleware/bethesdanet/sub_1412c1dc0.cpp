// name: std::vector<0x60>::assign  // src: GUESS (confidence: high) (Assigns a range of 0x60-byte elements to a vector container, reallocating via global callbacks if capacity is exceeded)
// Assigns a range of 0x60-byte elements to a vector container, reallocating via global callbacks if capacity is exceeded.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c1dc0_first_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c1dc0_first_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_1412c1dc0_first_el) == 0x60, "Struct_1412c1dc0_first_el layout");
}

extern "C" void* (*DAT_143356368)(uint64_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" void* std_Copy_unchecked(void* first, void* last, void* to);  // 1412649a0
extern "C" void* std_vector_Ucopy_688d0(void* self, void* first, void* last, void* to);  // 1412688d0
extern "C" __declspec(noreturn) void std_vector_Xlen_74180(void);

namespace {
struct Elem96 {
    char pad[0x60];
};
struct Vec96 {
    Elem96* first;
    Elem96* last;
    Elem96* end;
};
}

extern "C" void* sub_1412c1dc0(Vec96* dest /* src: GUESS (medium) */, Elem96* source /* src: GUESS (medium) */, Elem96* sourceEnd /* src: GUESS (medium) */) {
    uint64_t count = sourceEnd - source;
    Elem96* first = dest->first;
    uint64_t size = dest->last - first;
    uint64_t cap = dest->end - first;

    if (count > cap) {
        if (count > 0x2AAAAAAAAAAAAAAULL) {
            std_vector_Xlen_74180();
        }
        uint64_t half = cap >> 1;
        uint64_t new_cap;
        if (cap <= 0x2AAAAAAAAAAAAAAULL - half) {
            new_cap = half + cap;
            if (new_cap < count) {
                new_cap = count;
            }
        } else {
            new_cap = count;
        }

        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
        dest->first = nullptr;
        dest->last = nullptr;
        dest->end = nullptr;

        if (new_cap != 0) {
            if (new_cap > 0x2AAAAAAAAAAAAAAULL) {
                std_vector_Xlen_74180();
            }
            uint64_t bytes = new_cap * 0x60;
            Elem96* mem = (Elem96*)g_bnet_ModDetails_dtor_pItem(bytes);
            dest->first = mem;
            dest->last = mem;
            dest->end = (Elem96*)((char*)dest->first + bytes);
        }

        void* res = std_vector_Ucopy_688d0(dest, source, sourceEnd, dest->first);
        dest->last = (Elem96*)res;
        return res;
    }

    if (count <= size) {
        Elem96* new_last = (Elem96*)((Struct_1412c1dc0_first_el*)first)[count].unk00;
        void* res = std_Copy_unchecked(source, sourceEnd, first);
        dest->last = new_last;
        return res;
    } else {
        Elem96* mid = (Elem96*)((Struct_1412c1dc0_first_el*)source)[size].unk00;
        std_Copy_unchecked(source, mid, first);
        void* res = std_vector_Ucopy_688d0(dest, mid, sourceEnd, dest->last);
        dest->last = (Elem96*)res;
        return res;
    }
}
