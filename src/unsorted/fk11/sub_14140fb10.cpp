// name: bnet::FixedVector<T970,1>::EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector-style grow-and-relocate for 0x970-byte elements, default-constructs new element at offse)
// sub_14140fb10: std::vector<Elem0x970>::_Emplace_reallocate (default-constructed element)
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* std_Uninitialized_move_0x970(void* self, void* source, void* dest);  // 1414103a0
extern "C" void* bnet_Messages_MessagePart_ctor(void* self);  // 141410540
extern "C" void std_vector_Change_array_11c80(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 141411c80
extern "C" __declspec(noreturn) void std_vector_Xlen_12200();
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);  // 1415a97f8

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem {
    char pad[0x970];
    __forceinline Elem() {
        bnet_Messages_MessagePart_ctor(this);
    }
    __forceinline ~Elem() {}
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};
}  // namespace

extern "C" Elem* sub_14140fb10(Vec* self, Elem* wherePtr) {
    Elem* first = self->first;
    ptrdiff_t off = wherePtr - first;
    ptrdiff_t oldSize = self->last - first;

    if (oldSize == 0x1B2036406C80D9LL) {
        std_vector_Xlen_12200();
    }

    size_t newSize = oldSize + 1;
    size_t oldCap = self->end - first;
    size_t halfCap = oldCap >> 1;
    size_t newCap;

    if (oldCap > 0x1B2036406C80D9ULL - halfCap) {
        newCap = newSize;
    } else {
        newCap = oldCap + halfCap;
        if (newCap < newSize) {
            newCap = newSize;
        }
    }

    Elem* newVec = static_cast<Elem*>(g_bnet_ModDetails_dtor_pItem(newCap * sizeof(Elem)));
    Elem* constructedFirst = newVec + off;
    Elem* constructedLast = constructedFirst + 1;

    try {
        crt_memset(constructedFirst, 0, sizeof(Elem));
        ::new (static_cast<void*>(constructedFirst)) Elem();

        Elem* curLast = self->last;
        Elem* curFirst = self->first;
        Elem* dest = newVec;
        if (wherePtr != curLast) {
            std_Uninitialized_move_0x970(curFirst, wherePtr, newVec);
            constructedFirst = newVec;
            dest = constructedLast;
            curLast = self->last;
            curFirst = wherePtr;
        }
        std_Uninitialized_move_0x970(curFirst, curLast, dest);
    } catch (...) {
        std_vector_Change_array_11c80(self, constructedFirst, reinterpret_cast<long long>(constructedLast), 0);
        g_bnet_ModDetails_dtor_ptr(newVec);
        throw;
    }

    std_vector_Change_array_11c80(self, newVec, newSize, newCap);
    return self->first + off;
}
