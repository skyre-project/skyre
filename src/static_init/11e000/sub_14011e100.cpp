// name: DestructRange  // src: GUESS (confidence: medium) (loops over 0xF8-byte elements from a1 to a2, calling a per-element teardown, a destructor-array patt)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/NamedObjectRecord.h"
extern "C" void MarketplaceContentCollection_dtor_bfad0(NamedObjectRecord* self) noexcept;  // 1415bfad0

extern "C" void sub_14011e100(char* rangeBegin /* src: GUESS (high) */, char* rangeEnd /* src: GUESS (high) */) {
  if (rangeBegin != rangeEnd) {
    NamedObjectRecord* cursor = (NamedObjectRecord*)rangeBegin;  // src: GUESS (confidence: low) (read off the code: v3 -> NamedObjectRecord)
    do {
      MarketplaceContentCollection_dtor_bfad0(cursor);
      cursor += 1;
    } while (cursor != (NamedObjectRecord*)rangeEnd);
  }
}
