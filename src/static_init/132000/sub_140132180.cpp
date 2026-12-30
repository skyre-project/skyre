// name: ReleaseSubobjectAtOffset38  // src: GUESS (confidence: low) (calls vtable slot 4 on the non-null pointer at +0x38, then zeroes that field; no caller names)
// Calls vtable[4] on the non-null pointer at +0x38 (passing obj != self), then zeroes that field.

namespace {
// Struct_140132180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132180_self {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140132180_self) == 0x40, "Struct_140132180_self layout");
}
extern "C" __int64 sub_140132180(__int64 a1, __int64 a2) {
  Struct_140132180_self* self = (Struct_140132180_self*)a2;
  char* obj = self->target;
  __int64 result;
  if (obj) {
    bool ne = obj != (char*)self;
    result = (*(__int64 (**)(void*, bool))(*(char**)obj + 0x20))(obj, ne);
    self->target = 0;
  }
  return result;
}
