// name: SaveFormIDPairTable  // src: GUESS (confidence: low) (writes a count via SaveDataEndian, then emits each live 16-byte entry's two halves to the save buffe)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the 16-byte-entry table at DAT_1420766e8 (count from DAT_1420766cc) and calls sub_140639a80 on each live entry's two halves.
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_14014f190_DAT_1420766cc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014f190_DAT_1420766cc {
    unsigned char _pad_0[0x4];
    unsigned int freeCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014f190_DAT_1420766cc) == 0x8, "Struct_14014f190_DAT_1420766cc layout");
}
extern "C" long long BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned m, unsigned flag);  // 140639f00
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* self, unsigned a, unsigned b);  // 140639a80
extern "C" char DAT_1420766cc[];
extern "C" char DAT_1420766e8[];

extern "C" long long sub_14014f190(BGSSaveGameBuffer* self) {
  unsigned pairCount = *(unsigned*)DAT_1420766cc - *(unsigned*)&((Struct_14014f190_DAT_1420766cc*)DAT_1420766cc)->freeCount;
  BGSSaveGameBuffer_SaveDataEndian(self, &pairCount, 4, 4, 0);
  long long result = 0;
  unsigned long long* cursor = 0;
  unsigned long long* end = 0;
  unsigned long long* visitEnd = 0;
  unsigned long long cnt = *(unsigned long long*)DAT_1420766cc;
  unsigned count = (unsigned)cnt;
  unsigned long long base = *(unsigned long long*)DAT_1420766e8;
  if (base) {
    cursor = (unsigned long long*)base;
    end = (unsigned long long*)(base + 16ull * count);
    unsigned char stop = 0;
    do {
      if (cursor >= end)
        break;
      if (cursor[1])
        stop = 1;
      else
        cursor += 2;
    } while (!stop);
    visitEnd = (unsigned long long*)(base + 16ull * count);
  }
  while (cursor != visitEnd) {
    unsigned long long pair = *cursor;
    result = BGSSaveGameBuffer_SaveFormID_39a80(self, (unsigned)(pair >> 32), 0);
    result = BGSSaveGameBuffer_SaveFormID_39a80(self, (unsigned)pair, 0);
    do
      cursor += 2;
    while (cursor < end && !cursor[1]);
  }
  return result;
}
