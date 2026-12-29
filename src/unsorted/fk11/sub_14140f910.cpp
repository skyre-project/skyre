// name: FixedVector968_EmplaceReallocate  // src: GUESS (confidence: medium) (MSVC-style grow-and-relocate for 0x968-byte elements; sole named caller is FixedVector<T968,1>::empl)
// sub_14140f910: std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x968)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long bnet_Messages_MessagePart_MessagePart_MoveMembers(void* dst, void* src);  // 14137ce20
extern "C" void* bnet_Messages_MessagePart_ctor(void* self);  // 141410540
extern "C" void std_vector_Change_array_11bd0(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 141411bd0
extern "C" __declspec(noreturn) void std_vector_Xlen_121e0();
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem968 {
    char pad[0x968];
};

struct Vec968 {
    Elem968* first;
    Elem968* last;
    Elem968* end;
};
}

extern "C" Elem968* sub_14140f910(Vec968* self, Elem968* wherePtr) {
    s64 off = wherePtr - self->first;
    size_t oldSize = self->last - self->first;
    if (oldSize == 0x1B37484AD806CDULL) {
        std_vector_Xlen_121e0();
    }
    size_t newSize = oldSize + 1;
    size_t oldCap = self->end - self->first;
    size_t half = oldCap >> 1;
    size_t newCap;
    if (oldCap <= 0x1B37484AD806CDULL - half) {
        newCap = half + oldCap;
        if (newCap < newSize) {
            newCap = newSize;
        }
    } else {
        newCap = newSize;
    }

    Elem968* newVec = (Elem968*)g_bnet_ModDetails_dtor_pItem(newCap * sizeof(Elem968));
    Elem968* constructedFirst = newVec + off;
    Elem968* constructedLast = constructedFirst + 1;

    try {
        memset(constructedFirst, 0, sizeof(Elem968));
        bnet_Messages_MessagePart_ctor(constructedFirst);
        constructedLast = constructedFirst;

        Elem968* last = self->last;
        if (wherePtr == last) {
            for (Elem968* p = self->first; p != last; ++p) {
                bnet_Messages_MessagePart_MessagePart_MoveMembers(&newVec[p - self->first], p);
            }
        } else {
            Elem968* first = self->first;
            if (first != wherePtr) {
                Elem968* dst = newVec;
                do {
                    bnet_Messages_MessagePart_MessagePart_MoveMembers(dst, first);
                    ++dst;
                    ++first;
                } while (first != wherePtr);
                last = self->last;
            }
            constructedLast = newVec;
            if (wherePtr != last) {
                Elem968* dst = newVec + off + 1;
                do {
                    bnet_Messages_MessagePart_MessagePart_MoveMembers(dst, wherePtr);
                    ++dst;
                    ++wherePtr;
                } while (wherePtr != last);
            }
        }
    } catch (...) {
        g_bnet_ModDetails_dtor_ptr(newVec);
        throw;
    }

    std_vector_Change_array_11bd0(self, newVec, newSize, newCap);
    return self->first + off;
}
