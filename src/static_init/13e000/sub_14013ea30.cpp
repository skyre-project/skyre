// name: DestroyObjectRange  // src: GUESS (confidence: medium) (loops over [begin,end with 0xe8 stride, calling vtable slot 0 with flag 0 destructor, no free)

namespace {
// Struct_14013ea30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013ea30_a1 {
    char* first;                        // 00  src: GUESS (medium)
    char* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013ea30_a1) == 0x10, "Struct_14013ea30_a1 layout");
}
extern "C" __int64 sub_14013ea30(Struct_14013ea30_a1* object /* src: GUESS (low) */) {
  char* unk08 = object->last;
  char* i = object->first;
  __int64 result;
  for (; i != unk08; i += 0xe8)
    result = (*(__int64 (**)(void*, __int64))(*(char**)i))(i, 0);
  return result;
}
