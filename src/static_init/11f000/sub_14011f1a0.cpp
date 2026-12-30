// name: uninitialized_copy_0xF8_records  // src: GUESS (confidence: medium) (loops over 0xF8-byte records in [a2,a3, copying each to a4 via sub_14011e180, like std::uninitialize)
// sub_14011f1a0: for each 0xF8-byte record in [a2,a3), call sub_14011e180(dst, src) and advance dst.
extern "C" char* sub_14011e180(char* self, const char* src);

extern "C" char* sub_14011f1a0(char* allocator /* src: GUESS (medium) */, const char* srcBegin /* src: GUESS (medium) */, const char* srcEnd /* src: GUESS (medium) */, char* dstBegin /* src: GUESS (medium) */) {
  char* result;
  try {
    for (const char* i = srcBegin; i != srcEnd; i += 0xF8) {
      result = sub_14011e180(dstBegin, i);
      dstBegin += 0xF8;
    }
  } catch (...) {
    throw;
  }
  return result;
}
