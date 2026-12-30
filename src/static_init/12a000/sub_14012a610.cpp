// name: ReleaseHeldObject  // src: GUESS (confidence: low) (frees member at +0x38 via vtable slot +0x20 with delete-style flag, returns self)
// sub_14012a610: if this->+0x38 is set, call its vfunc[+0x20](obj, obj!=this), null the slot, return this.

namespace {
// Struct_14012a610_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a610_p {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a610_p) == 0x40, "Struct_14012a610_p layout");
}
extern "C" void* sub_14012a610(void* self) {
  Struct_14012a610_p* p = (Struct_14012a610_p*)self;
  void* obj = p->target;
  if (obj) {
    (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
    p->target = nullptr;
  }
  return self;
}
