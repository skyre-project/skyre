// name: ResetOwnedSubobject  // src: GUESS (confidence: low) (calls vtbl[4] on the +0x38 member with a self-check bool, then nulls the pointer; no class context)
// sub_140119fc0: if this->+0x38 is non-null, call its vtbl[4](obj, obj != this), then clear +0x38.

namespace {
// Struct_140119fc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119fc0_self {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119fc0_self) == 0x40, "Struct_140119fc0_self layout");
}
extern "C" void sub_140119fc0(Struct_140119fc0_self* self) {
  char* v = self->target;
  if (v) {
    (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
    self->target = 0;
  }
}
