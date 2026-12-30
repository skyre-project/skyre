// name: std::vector<0x59A8>::_Emplace_reallocate  // src: GUESS (confidence: high) (vector::_Emplace_reallocate (element size 0x59A8))
// Reconstructed sub_1413f6210 - vector::_Emplace_reallocate (element size 0x59A8)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);

extern "C" __declspec(noreturn) void std_vector_Xlen_04300(void);
extern "C" char* bnet_Mods_BundleInfo_ctor(char* self);  // 141353c00
extern "C" char* move_constructor_fa590(char* self, char* other);  // 1413fa590
extern "C" __int64 std_vector_Change_array_02460(__int64* vector, __int64 items, __int64 size, __int64 capacity);  // 141402460
extern "C" void sub_141404710(char* a, char* b);

namespace {
struct Elem59A8 {
    char pad[0x59A8];
};
}

extern "C" Elem59A8* sub_1413f6210(Elem59A8** vector /* src: GUESS (medium) */, Elem59A8* other /* src: GUESS (medium) */) {
    Elem59A8* first = vector[0];
    ptrdiff_t idx = other - first;
    ptrdiff_t old_size = vector[1] - first;
    if (old_size == 0x2DAF83CAD1B09LL)
        std_vector_Xlen_04300();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = vector[2] - first;
    size_t new_cap;
    if (old_cap <= 0x2DAF83CAD1B09ULL - (old_cap >> 1)) {
        new_cap = old_cap + (old_cap >> 1);
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem59A8* new_vec = (Elem59A8*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem59A8));
    Elem59A8* constructed_first = new_vec + idx;
    Elem59A8* constructed_last = constructed_first + 1;

    try {
        memset(constructed_first, 0, sizeof(Elem59A8));
        bnet_Mods_BundleInfo_ctor((char*)constructed_first);

        Elem59A8* old_last = vector[1];
        if (other == old_last) {
            Elem59A8* cur = vector[0];
            if (cur != old_last) {
                ptrdiff_t diff = (char*)new_vec - (char*)cur;
                do {
                    move_constructor_fa590((char*)cur + diff, (char*)cur);
                    ++cur;
                } while (cur != old_last);
            }
        } else {
            Elem59A8* cur = vector[0];
            if (cur != other) {
                ptrdiff_t diff = (char*)new_vec - (char*)cur;
                do {
                    move_constructor_fa590((char*)cur + diff, (char*)cur);
                    ++cur;
                } while (cur != other);
                old_last = vector[1];
            }
            constructed_first = new_vec;
            if (other != old_last) {
                ptrdiff_t diff = (char*)constructed_last - (char*)other;
                do {
                    move_constructor_fa590((char*)other + diff, (char*)other);
                    ++other;
                } while (other != old_last);
            }
        }
    } catch (...) {
        sub_141404710((char*)vector, (char*)new_vec);
        throw;
    }

    std_vector_Change_array_02460((__int64*)vector, (__int64)new_vec, new_size, new_cap);
    return vector[0] + idx;
}
