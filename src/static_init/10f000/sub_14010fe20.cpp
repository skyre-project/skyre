// name: BSStringArray_InitRange  // src: GUESS (confidence: low) (zeroes 16-byte slots from table[index], re-inits each via sub_14010d710 with an empty string)
// locals: src: GUESS (confidence: medium) (named from their use)
// Zero-fills count 16-byte BSStr slots from table[index] and re-inits each via sub_14010d710; returns last result.
#include "global_names.h"  // global names

namespace {
// Struct_14010fe20_v3: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14010fe20_v3 {
    unsigned char _pad_0[0x8];
    unsigned int length;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010fe20_v3) == 0x10, "Struct_14010fe20_v3 layout");
}

namespace {
// Struct_14010fe20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010fe20_a1 {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010fe20_a1) == 0x10, "Struct_14010fe20_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" bool sub_14010fe20(Struct_14010fe20_a1* array /* src: GUESS (medium) */, unsigned startIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
  bool result;
  if (count) {
    try {
      Struct_14010fe20_v3* cursor = (Struct_14010fe20_v3*)(array->entries + ((unsigned long long)startIndex << 4));
      unsigned long long n = count;
      do {
        *(void**)cursor = 0;
        *(unsigned*)&cursor->length = 0;
        result = BSString_Set_0d710((BSStr*)cursor, str_Empty_19, 0);
        ++cursor;
        --n;
      } while (n);
    } catch (...) {
      throw;
    }
  }
  return result;
}
