// name: BSTArray_0x218::_Emplace_reallocate  // src: GUESS (confidence: medium) (STL-style emplace-with-reallocation on 0x218-byte elements; growth by 1.5x, copy-construct then relo)
// sub_141344e00: vector<Elem_0x218>::_Emplace_reallocate
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_EventRecord218_EventRecord218_Move(void* dest, void* a2);  // 141345580
extern "C" void std_vector_Change_array_489c0(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 1413489c0
extern "C" __declspec(noreturn) void std_vector_Xlen_48ea0();

namespace {

struct Elem {
    char data[0x218];
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

__forceinline void UMove(Elem* first, Elem* last, Elem* dest) {
    for (; first != last; ++dest, ++first) {
        bnet_EventRecord218_EventRecord218_Move(dest, first);
    }
}

}  // namespace

extern "C" Elem* sub_141344e00(Vec* self, Elem* whereptr, Elem* val) {
    const size_t whereoff = static_cast<size_t>(whereptr - self->first);
    const size_t oldsize = static_cast<size_t>(self->last - self->first);
    const size_t maxsize = 0x7A44C6AFC2DD9CULL;

    if (oldsize == maxsize) {
        std_vector_Xlen_48ea0();
    }

    const size_t newsize = oldsize + 1;
    const size_t oldcap = static_cast<size_t>(self->end - self->first);
    size_t newcap;
    if (oldcap > maxsize - (oldcap >> 1)) {
        newcap = newsize;
    } else {
        newcap = oldcap + (oldcap >> 1);
        if (newcap < newsize) {
            newcap = newsize;
        }
    }

    Elem* newvec = static_cast<Elem*>(g_bnet_ModDetails_dtor_pItem(newcap * sizeof(Elem)));
    try {
        bnet_EventRecord218_EventRecord218_Move(newvec + whereoff, val);
        if (whereptr == self->last) {
            UMove(self->first, self->last, newvec);
        } else {
            UMove(self->first, whereptr, newvec);
            UMove(whereptr, self->last, newvec + whereoff + 1);
        }
    } catch (...) {
        std_vector_Change_array_489c0(self, newvec, 0, newcap);
        throw;
    }

    std_vector_Change_array_489c0(
        self,
        newvec,
        newsize,
        newcap);
    return self->first + whereoff;
}
