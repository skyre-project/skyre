// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes {data,size,cap} vector, reallocates via callee, zero-fills new 0x20-byte elements)
#include "skd_ints.h"

namespace {
// Struct_140e5fb20_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5fb20_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140e5fb20_unk00_el) == 0x20, "Struct_140e5fb20_unk00_el layout");
}

namespace {
// Struct_140e5fb20_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5fb20_elem {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140e5fb20_elem) == 0x20, "Struct_140e5fb20_elem layout");
}

namespace {
// Struct_140e5fb20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5fb20_self {
    Struct_140e5fb20_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5fb20_self) == 0x18, "Struct_140e5fb20_self layout");
}
extern "C" void GArrayDataBase_Reserve_5f520(void* self, void* self2, unsigned long long newcap);  // 140e5f520

// sub_140e5fb20: resize a 0x20-byte-element vector {data,size,cap}, zero-filling new elements.
extern "C" void sub_140e5fb20(Struct_140e5fb20_self* self, unsigned long long newSize /* src: GUESS (high) */) {
    unsigned long long oldSize = self->size;  // src: GUESS (medium)
    unsigned long long cap = self->capacity;  // src: GUESS (medium)
    if (newSize >= oldSize) {
        if (newSize >= cap) {
            unsigned long long grownCap = newSize + (newSize >> 2);  // src: GUESS (medium)
            GArrayDataBase_Reserve_5f520(self, self, grownCap);
        }
    } else if (newSize < (cap >> 1)) {
        GArrayDataBase_Reserve_5f520(self, self, newSize);
    }
    self->size = newSize;
    if (newSize > oldSize) {
        Struct_140e5fb20_elem* elem = (Struct_140e5fb20_elem*)(self->entries)[oldSize].unk00;  // src: GUESS (medium)
        for (u64 remaining = newSize - oldSize; remaining; --remaining) {  // src: GUESS (high)
            *(unsigned long long*)elem = 0;
            elem->unk08 = 0;
            elem->unk10 = 0;
            elem->unk18 = 0;
            ++elem;
        }
    }
}
