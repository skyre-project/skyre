#include "global_names.h"
// name: hkClassEnum::getSignature  // src: FO4_PDB (hkClassEnum::getSignature, callerprop (fixpoint) sim 0.73)
// sub_140ab7620: init hkCrc32StreamWriter-style local (vtbl, 0x1ffff, ~0u), call sub_140ab7660(a1,&obj), return sub_140ab2590(&obj)

namespace {
// Struct_140ab7620_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab7620_obj {
    unsigned char _pad_0[0x8];
    int memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int crc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab7620_obj) == 0x14, "Struct_140ab7620_obj layout");
}
extern "C" unsigned int sub_140ab2590(char* a);
extern "C" void hkClassEnum_writeSignature(void* self, char* obj);  // 140ab7660
extern "C" char DAT_1419bf5a8[];

struct Opaque_140ab7620_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_140ab7620(Opaque_140ab7620_a1* klass /* src: GUESS (medium) */) {
    char obj[0x18];
    *(void**)(obj) = hkCrc32StreamWriter_vftable;
    ((Struct_140ab7620_obj*)obj)->memSizeAndFlags = 0x1ffff;
    ((Struct_140ab7620_obj*)obj)->crc = 0xffffffffu;
    hkClassEnum_writeSignature(klass, obj);
    return sub_140ab2590(obj);
}
