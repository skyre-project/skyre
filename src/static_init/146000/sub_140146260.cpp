// name: TESFile::ReadUInt32  // src: GUESS (confidence: medium) (calls TESFile::ReadData for 4 bytes, then byte-swaps when the big-endian flag is set)
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
// sub_140146260 -- TESFile read of one 32-bit value into *out (sub_1401cdd10, 4 bytes); byte-swapped in place when the
// file is flagged big-endian (file+0x2E9).
extern "C" long long TESFile_ReadData(TESFile*, void*, unsigned);  // 1401cdd10

extern "C" long long sub_140146260(TESFile* self, unsigned* out) {
  s64 r = TESFile_ReadData(self, out, 4);
  if (*(char*)&self->isBigEndian) *out = _byteswap_ulong(*out);
  return r;
}
