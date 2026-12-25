#include "polymorphic_object.h"
// name: Wrapper::~Wrapper  // src: GUESS (confidence: low) (scalar deleting destructor; releases owned child at +8 via virtual calls, frees self if flag set)
// scalar deleting destructor: release a1->+8 object, optionally free a1 (size 0x10); returns a1

namespace {
// Struct_1415a6d98_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6d98_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415a6d98_child) == 0x8, "Struct_1415a6d98_child layout");
}

namespace {
// Struct_1415a6d98_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6d98_self {
    unsigned char _pad_0[0x8];
    void** unk08;  // 08
};
static_assert(sizeof(Struct_1415a6d98_self) == 0x10, "Struct_1415a6d98_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1415a6d98(Struct_1415a6d98_self* self /* src: GUESS (high) */, char freeSelf /* src: GUESS (medium) */) {
    try {
        Struct_1415a6d98_child* inner = (Struct_1415a6d98_child*)self->unk08;  // src: GUESS (medium)
        Struct_1415a6d98_child* child = (Struct_1415a6d98_child*)((void* (*)(void*))(((void**)inner->unk00)[2]))(inner);  // src: GUESS (low)
        if (child)
            ((PolymorphicObject*)child)->DeletingDtor(1);
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x10);
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
