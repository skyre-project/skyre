// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a3 elements at index a2 via memmove-style helper, decrements count at +0x10, returns old cou)

namespace {
// Struct_14014c910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014c910_self {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14014c910_self) == 0x18, "Struct_14014c910_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Remove a_count elements at index dstIdx from a 16-byte-element array (helper at +0x10).
extern "C" long long sub_14014c910(Struct_14014c910_self* self, int dstIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
  unsigned int cnt = (unsigned int)self->unk10;
  char* base = self->unk00;
  if (removeCount == (int)cnt) {
    if (base)
      self->unk10 = 0;
    return cnt;
  }
  BSTArrayBase_MoveItems((char*)&self->unk10, base, dstIdx, dstIdx + removeCount, (int)cnt - dstIdx - removeCount, 0x10);
  self->unk10 -= removeCount;
  return cnt;
}
