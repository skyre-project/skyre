// name: CopyConstructRange  // src: GUESS (confidence: medium) (loops 0xF8-byte stride calling copy ctor sub_14011e180 into dst, returns advanced dst)
// Loops over 0xF8-byte records from first to last, copy-constructing each into dst; returns advanced dst.
extern "C" char* sub_14011e180(char* self, const char* src);

extern "C" char* sub_1401201b0(const char* first, const char* last, char* dst) {
  try {
    for (const char* i = first; i != last; i += 0xf8) {
      sub_14011e180(dst, i);
      dst += 0xf8;
    }
  } catch (...) {
    throw;
  }
  return dst;
}
