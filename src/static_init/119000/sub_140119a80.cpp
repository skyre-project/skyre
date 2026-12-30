// name: ReleaseChildRef  // src: GUESS (confidence: low) (reads child at self+0x38, calls its virtual slot 0x20 with a self-check flag, then nulls the pointer)
// sub_140119a80: if (this->child) { result = child->vf20(child, child != this); this->child = 0; } return result;

namespace {
// Struct_140119a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119a80_self {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119a80_self) == 0x40, "Struct_140119a80_self layout");
}
extern "C" long long sub_140119a80(Struct_140119a80_self* self, long long a2) {
  char* v = self->target;
  long long result;
  if (v) {
    bool b = (v != (char*)self);
    result = (*(long long (**)(void*, bool))(*(char**)v + 0x20))(v, b);
    self->target = 0;
  }
  return result;
}
