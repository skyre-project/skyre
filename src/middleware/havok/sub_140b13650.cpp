// name: hkbModifierList::getChildren  // src: LE_MAP (?getChildren@hkbModifierList@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbModifierList)
// sub_140b13650: flag-gated grow-and-copy of a pointer array into an ArrData's 16-byte-stride buffer.
#include "types/hkbModifierList.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b13650_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b13650_data_el {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b13650_data_el) == 0x10, "Struct_140b13650_data_el layout");
}

struct ArrData {
    Struct_140b13650_data_el* data;
    int size;
    unsigned capFlags;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

extern "C" void sub_140b13650(hkbModifierList* self, char flags, ArrData** outArr /* src: GUESS (high) */) {
    if ((flags & 2) == 0 && ((char)self->enable != 0 || (flags & 1) == 0)) {
        ArrData* d = *outArr;
        int n = self->modifiers.size;
        int cap = d->capFlags & 0x3fffffff;
        if (cap < n) {
            int t = 2 * cap;
            int m = n;
            if (n < t) m = t;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, d, m, 0x10);
        }
        d->size = n;
        int i = 0;
        if (n > 0) {
            do {
                ArrData* cur = *outArr;
                void** src = (void**)self->modifiers.data;
                unsigned long long v = (unsigned long long)src[i];
                cur->data[i].unk00 = v;
                i++;
            } while (i < n);
        }
    }
}
