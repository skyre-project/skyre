// name: GFxValue::ObjectInterface::RemoveElements  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf6f40 -- clamp (start, count) against the container's length (+0x78 of the base at
// obj-0x20; count < 0 means "to the end") and forward to the range operation. False if start is
// out of range.
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140cf6f40_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf6f40_base {
    unsigned char _pad_0[0x78];
    unsigned int length;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140cf6f40_base) == 0x80, "Struct_140cf6f40_base layout");
}
extern "C" void GASArrayObject_RemoveElements(void*, unsigned, unsigned);  // 140d6d290

extern "C" char sub_140cf6f40(void* unused, char* o, unsigned start, int count) {
    Struct_140cf6f40_base* base = (Struct_140cf6f40_base*)(o ? o - 0x20 : 0);
    unsigned len = base->length;
    if (len <= start) return 0;
    if (count < 0) count = len - start;
    if (len - start < (unsigned)count) count = len - start;
    GASArrayObject_RemoveElements(base, start, count);
    return 1;
}
