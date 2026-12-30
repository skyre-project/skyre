// name: BSResource::ResourceNode::~ResourceNode  // src: GUESS (confidence: low) (frees owned child at +8 with sized delete 0x18, then tail-calls a base destructor and returns self)
// sub_140542ce0: if this->+8 is non-null, call sub_140544790(p) and sub_1415a743c(p, 0x18); then tail-call sub_140eb1100(this).

// Opaque_140542ce0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140542ce0_child;

namespace {
// Struct_140542ce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140542ce0_self {
    unsigned char _pad_0[0x8];
    void* array;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140542ce0_self) == 0x10, "Struct_140542ce0_self layout");
}
extern "C" void* BSTSmallArray_Clear_44790(void*);  // 140544790
#include "types/_nested.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_140542ce0(Struct_140542ce0_self* self /* src: GUESS (high) */) {
    Opaque_140542ce0_child* child = (Opaque_140542ce0_child*)self->array;  // src: GUESS (medium)
    if (child) {
        BSTSmallArray_Clear_44790(child);
        operator_delete_sized(child, 0x18);
    }
    return ((void* (*)(void*))BSFixedString_Release)(self);
}
