// name: hkClassEnum::getValueOfName  // src: HAVOK_SDK (called from a matched function 0.732; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkClassEnum::getValueOfName(char const *,int *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab74c0: scan 16-byte entries (count at +0x10, array at +0x8); on first entry where sub_140aa5930(a2, entry+8)==0, store entry dword to *a3 and return 0; else return 1.
#include "types/hkClassEnum.h"

namespace {
// Struct_140ab74c0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab74c0_data {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ab74c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab74c0_data_el {
    int enumValue;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140ab74c0_data_el) == 0x10, "Struct_140ab74c0_data_el layout");
}
extern "C" int hkString_strCasecmp(void* a, void* b);  // 140aa5930

struct Opaque_140ab74c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ab74c0(hkClassEnum* self, Opaque_140ab74c0_a2* name, int* value) {
    int index = 0;
    if (self->items.size <= 0)
        return 1;
    long long i = 0;
    while (hkString_strCasecmp(name, ((Struct_140ab74c0_data*)((char*)self->items.data + i))->name)) {
        if (++index >= self->items.size)
            return 1;
        i += 0x10;
    }
    *value = ((Struct_140ab74c0_data_el*)self->items.data)[index].enumValue;
    return 0;
}
