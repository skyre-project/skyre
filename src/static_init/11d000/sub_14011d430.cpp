// name: DestroyArrayElements  // src: GUESS (confidence: medium) (loops over 0xF8-byte elements from first to last, calling one per-element function, like a destructo)
// Iterates 0xF8-byte records in [first, last) calling sub_1415bfad0 on each.
#include "types/NamedObjectRecord.h"
extern "C" void MarketplaceContentCollection_dtor_bfad0(NamedObjectRecord* self) noexcept;  // 1415bfad0

extern "C" void sub_14011d430(void*, char* first, char* last) {
  if (first != last) {
    NamedObjectRecord* p = (NamedObjectRecord*)first;  // src: GUESS (confidence: low) (read off the code: p -> NamedObjectRecord)
    do {
      MarketplaceContentCollection_dtor_bfad0(p);
      p += 1;
    } while ((char*)p != last);
  }
}
