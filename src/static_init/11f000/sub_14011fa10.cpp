// name: std::uninitialized_copy  // src: GUESS (confidence: medium) (loops over 0x170-byte elements copying each into dest via a per-element copy, returns advanced dest,)
// Copies each 0x170-byte element from [begin,end) via sub_14011e4b0, returns advanced dest.
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0

extern "C" char* sub_14011fa10(const char* begin, const char* end, char* dest) {
  try {
    char* d = dest;
    for (const char* i = begin; i != end; i += 0x170) {
      MarketplaceContent_ctor(d, i);
      d += 0x170;
    }
    return d;
  } catch (...) {
    throw;
  }
}
