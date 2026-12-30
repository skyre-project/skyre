// name: DestructRange  // src: GUESS (confidence: medium) (loops over 0xF8-byte elements from a1 to a2, calling a per-element teardown, a destructor-array patt)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_1415bf9b0.h"
extern "C" void MarketplaceContentCollection_dtor_bfad0(Struct_1415bf9b0* self) noexcept;  // 1415bfad0

extern "C" void sub_14011e100(char* rangeBegin /* src: GUESS (high) */, char* rangeEnd /* src: GUESS (high) */) {
  if (rangeBegin != rangeEnd) {
    Struct_1415bf9b0* cursor = (Struct_1415bf9b0*)rangeBegin;  // src: GUESS (confidence: low) (read off the code: v3 -> Struct_1415bf9b0)
    do {
      MarketplaceContentCollection_dtor_bfad0(cursor);
      cursor += 1;
    } while (cursor != (Struct_1415bf9b0*)rangeEnd);
  }
}
