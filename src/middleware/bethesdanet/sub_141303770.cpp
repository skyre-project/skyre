// name: move constructor  // src: GUESS (confidence: medium) (the base part of a request result with a callback; sub_1414252e0, the derived class's move constructor, has the same steps)
// sub_141303770: move constructor of the base of a library object (vtable 141ae7ae8) with a functional, a message and a flag:
// the functional and the message are moved (`other`'s are left empty), the rest is copied. Returns `self`.
#include "bnet_b_fixed_string_move.h"
#include "bnet_functional_move.h"

namespace {
// Struct_141303770_object: src: SHAPE
struct Struct_141303770_object {
    const void* vtbl;                    // 000
    bnet::OwnedPointer callable;         // 008  bnet_std::Functional  // src: GUESS (high)
    unsigned char callableBuffer[0x60];  // 018
    unsigned long long unk078;           // 078
    unsigned long long unk080;           // 080  not moved
    unsigned long long unk088;           // 088
    bnet::FixedString<512> message;      // 090  // src: GUESS (low)
    unsigned long long unk2B0;           // 2B0
    bool unk2B8;                         // 2B8
};
static_assert(offsetof(Struct_141303770_object, unk078) == 0x78 && offsetof(Struct_141303770_object, message) == 0x90 &&
                  offsetof(Struct_141303770_object, unk2B0) == 0x2B0 && offsetof(Struct_141303770_object, unk2B8) == 0x2B8,
              "Struct_141303770_object layout");
}  // namespace

extern "C" const void* vtbl_141ae7ae8[];

extern "C" bnet::OwnedPointer* bnet_std_Functional_assign_04030(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 141304030: move assignment
extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length);  // 1413049c0: FixedString::Append

extern "C" Struct_141303770_object* sub_141303770(Struct_141303770_object* self /* src: GUESS (high) */, Struct_141303770_object* other /* src: GUESS (high) */) {
    self->vtbl = vtbl_141ae7ae8;
    self->callable.object = nullptr;
    self->callable.deleter = nullptr;
    bnet::MoveFunctional(&self->callable, &other->callable, bnet_std_Functional_assign_04030);
    self->unk078 = other->unk078;
    self->unk088 = other->unk088;
    bnet::MoveConstruct(&self->message, &other->message, FixedString_512_Append);
    self->unk2B0 = other->unk2B0;
    self->unk2B8 = other->unk2B8;
    return self;
}
