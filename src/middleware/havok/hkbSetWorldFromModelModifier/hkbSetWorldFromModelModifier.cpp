// hkbSetWorldFromModelModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbSetWorldFromModelModifier.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbSetWorldFromModelModifier.h"
#include "msvc_std.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140b18e50_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b18e50_base {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b18e50_base) == 0x16, "Struct_140b18e50_base layout");
}
// sub_140b18e50  name: hkbSetWorldFromModelModifier::modify  // src: LE_MAP (?modify@hkbSetWorldFromModelModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbSetWorldFromModelModifier)
// sub_140b18e50: conditionally copies two 16-byte fields (+0x50, +0x60) into a relative offset target
void hkbSetWorldFromModelModifier::modify_140b18e50(void* context, void* output__p) {
    SKD_FN(140b18e50);
    const hkbSetWorldFromModelModifier* self = this;
    msvc::String* output = (msvc::String*)output__p;
    (void)context;
    if (((const char*)self)[0x70]) {
        Struct_140b18e50_base* base = (Struct_140b18e50_base*)output->heapChars;
        *(__m128*)((char*)base + base->worldFromModelOffset) = *(__m128*)&self->translation;
    }
    if (((const char*)self)[0x71]) {
        Struct_140b18e50_base* base = (Struct_140b18e50_base*)output->heapChars;
        *(__m128*)((char*)base + base->worldFromModelOffset + 0x10) = *(__m128*)&self->rotation;
    }
}
