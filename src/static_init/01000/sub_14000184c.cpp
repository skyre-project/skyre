// name: XAPOBaseWaveHlpNameSpace::CompareMemoryOffset  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::CompareMemoryOffset, exact hash of the masked bytes, unique on both sides)
// sub_14000184c -- bool compare of two buffers from offset `off`:
// return memcmp(a + off, b + off, n - off) == 0. Args are 64-bit (SUB R8,R9 / ADD RDX,R9 / ADD RCX,R9).
// VA 0x14000184c, size 32.
#include <string.h>

extern "C" bool sub_14000184c(const char* a, const char* b, size_t n, size_t off) {
  return memcmp(a + off, b + off, n - off) == 0;
}
