// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a3 elements at index a2 via memmove-style helper, decrements count at +0x10, returns old cou)

namespace {
// Struct_14014c910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014c910_self {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14014c910_self) == 0x18, "Struct_14014c910_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Remove a_count elements at index dstIdx from a 16-byte-element array (helper at +0x10).
extern "C" long long sub_14014c910(Struct_14014c910_self* self, int dstIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
  unsigned int cnt = (unsigned int)self->count;
  char* base = self->entries;
  if (removeCount == (int)cnt) {
    if (base)
      self->count = 0;
    return cnt;
  }
  BSTArrayBase_MoveItems((char*)&self->count, base, dstIdx, dstIdx + removeCount, (int)cnt - dstIdx - removeCount, 0x10);
  self->count -= removeCount;
  return cnt;
}
