// name: RelocateRecordRange  // src: GUESS (confidence: medium) (copies 0x58-byte records to a3 then zeroes the sources; finalizes via sub_14013c6e0 and returns outp)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stddef.h>

namespace {
// Struct_14013dd30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013dd30_a1 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14013dd30_a1) == 0x10, "Struct_14013dd30_a1 layout");
}
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
// Relocates 0x58-byte records [a1,srcEnd) to dstBegin (zeroing sources), then finalizes via sub_14013c6e0; returns end of output.
extern "C" char* sub_14013dd30(Struct_14013dd30_a1* begin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* dstBegin /* src: GUESS (medium) */) {
  if ((char*)begin != srcEnd) {
    char* unk0C = (char*)&begin->unk0C;
    ptrdiff_t distance = dstBegin - (char*)begin;
    do {
      int header = *(int*)(unk0C - 0xC);
      unk0C += 0x58;
      *(int*)dstBegin = header;
      dstBegin += 0x58;
      float secondY = *(float*)(unk0C - 0x58);
      float firstX = *(float*)(unk0C - 0x5C);
      float thirdZ = *(float*)(unk0C - 0x54);
      *(int*)(unk0C + distance - 0x60) = *(int*)(unk0C - 0x60);
      *(float*)(unk0C + distance - 0x5C) = firstX;
      *(float*)(unk0C + distance - 0x58) = secondY;
      *(float*)(unk0C + distance - 0x54) = thirdZ;
      float scaleZ = *(float*)(unk0C - 0x44);
      float scaleY = *(float*)(unk0C - 0x48);
      float scaleX = *(float*)(unk0C - 0x4C);
      *(int*)(unk0C + distance - 0x50) = *(int*)(unk0C - 0x50);
      *(float*)(unk0C + distance - 0x4C) = scaleX;
      *(float*)(unk0C + distance - 0x48) = scaleY;
      *(float*)(unk0C + distance - 0x44) = scaleZ;
      *(int*)(unk0C + distance - 0x40) = *(int*)(unk0C - 0x40);
      *(long long*)(unk0C + distance - 0x3C) = 0;
      *(long long*)(unk0C + distance - 0x34) = 0;
      *(long long*)(unk0C + distance - 0x2C) = 0;
      *(long long*)(unk0C + distance - 0x3C) = *(long long*)(unk0C - 0x3C);
      *(long long*)(unk0C + distance - 0x34) = *(long long*)(unk0C - 0x34);
      *(long long*)(unk0C + distance - 0x2C) = *(long long*)(unk0C - 0x2C);
      *(long long*)(unk0C - 0x3C) = 0;
      *(long long*)(unk0C - 0x34) = 0;
      *(long long*)(unk0C - 0x2C) = 0;
      *(char*)(unk0C + distance - 0x24) = *(char*)(unk0C - 0x24);
      *(long long*)(unk0C + distance - 0x1C) = *(long long*)(unk0C - 0x1C);
      *(int*)(unk0C + distance - 0x14) = *(int*)(unk0C - 0x14);
    } while (unk0C - 0xC != srcEnd);
  }
  UI_MarkdownText_DestroyRecordRange(dstBegin, dstBegin);
  return dstBegin;
}
