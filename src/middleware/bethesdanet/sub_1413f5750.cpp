// name: std::vector<0x60>::_Emplace_reallocate_1413f5750  // src: GUESS (confidence: high) (std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x60))
// sub_1413f5750: std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x60)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f5750_new_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413f5750_new_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x8];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk29[0x8];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x8];           // 31  src: SHAPE (embedded object: address only)
    unsigned char unk39[0x8];           // 39  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x7];           // 41  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x1];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x7];           // 49  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x1];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk51[0x7];           // 51  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x1];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk59[0x4];           // 59  src: SHAPE (embedded object: address only)
    unsigned char unk5D[0x2];           // 5D  src: SHAPE (embedded object: address only)
    unsigned char unk5F;                // 5F
};
static_assert(sizeof(Struct_1413f5750_new_elem) == 0x60, "Struct_1413f5750_new_elem layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" __declspec(noreturn) void std_vector_Xlen_04240();
extern "C" void UninitializedMove(void* first, void* last, void* dest, void* alloc);  // 1413f8850
extern "C" void std_Destroy_range_0x60_f43f0(void* a1, void* last);  // 1413f43f0
extern "C" void DestroyRange_028e0(void* alloc, void* first, void* last);  // 1414028e0
extern "C" void sub_1414046b0(char* a, char* b);

namespace {
struct Elem60 {
    char pad[0x60];
};

struct Vec60 {
    Elem60* first;
    Elem60* last;
    Elem60* end;
};
}

extern "C" Elem60* sub_1413f5750(Vec60* alloc /* src: GUESS (medium) */, Elem60* place /* src: GUESS (high) */) {
    intptr_t idx = place - alloc->first;
    intptr_t old_size = alloc->last - alloc->first;
    if (old_size == 0x2AAAAAAAAAAAAAALL) {
        std_vector_Xlen_04240();
    }
    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = alloc->end - alloc->first;
    size_t new_cap;
    if (old_cap <= 0x2AAAAAAAAAAAAAAULL - (old_cap >> 1)) {
        new_cap = old_cap + (old_cap >> 1);
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    size_t alloc_bytes = new_cap * sizeof(Elem60);
    Elem60* new_vec = (Elem60*)g_bnet_ModDetails_dtor_pItem(alloc_bytes);
    Elem60* new_elem = new_vec + idx;
    Elem60* next_elem = new_elem + 1;

    Elem60* destroy_start = new_elem;
    try {
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk21 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk29 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk31 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk39 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk41 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk49 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk51 = 0;
        *(uint32_t*)((Struct_1413f5750_new_elem*)new_elem)->unk59 = 0;
        *(uint16_t*)((Struct_1413f5750_new_elem*)new_elem)->unk5D = 0;
        ((Struct_1413f5750_new_elem*)new_elem)->unk5F = 0;

        ((Struct_1413f5750_new_elem*)new_elem)->unk00 = 0;
        ((Struct_1413f5750_new_elem*)new_elem)->unk08 = 0;
        ((Struct_1413f5750_new_elem*)new_elem)->unk10 = 0;
        ((Struct_1413f5750_new_elem*)new_elem)->unk18 = 0;
        ((Struct_1413f5750_new_elem*)new_elem)->unk20 = 0;
        ((Struct_1413f5750_new_elem*)new_elem)->unk08 = ((Struct_1413f5750_new_elem*)new_elem)->unk00;

        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk48 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk50 = 0;
        *(uint64_t*)((Struct_1413f5750_new_elem*)new_elem)->unk58 = 0;

        Elem60* old_last = alloc->last;
        Elem60* old_first = alloc->first;
        if (place == old_last) {
            UninitializedMove(old_first, old_last, new_vec, alloc);
        } else {
            UninitializedMove(old_first, place, new_vec, alloc);
            destroy_start = new_vec;
            UninitializedMove(place, alloc->last, next_elem, alloc);
        }
    } catch (...) {
        DestroyRange_028e0(alloc, destroy_start, next_elem);
        sub_1414046b0((char*)alloc, (char*)new_vec);
        throw;
    }

    if (alloc->first) {
        std_Destroy_range_0x60_f43f0(alloc->first, alloc->last);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(alloc->first);
            }
        }
    }

    alloc->first = new_vec;
    alloc->last = new_vec + new_size;
    alloc->end = (Elem60*)((char*)new_vec + alloc_bytes);
    return alloc->first + idx;
}
