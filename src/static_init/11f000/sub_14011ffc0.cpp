// name: CopyRecordRange  // src: GUESS (confidence: medium) (loops 0xF8-byte stride from a1 to a2, copying each record into a3 via sub_14011e180 and returning ad)
// Copies 0xF8-byte records from [begin,end) into dst via sub_14011e180; returns advanced dst.
#include <windows.h>
extern "C" char* sub_14011e180(char* self, const char* src);
extern "C" char* sub_14011ffc0(char* srcBegin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* dstBegin /* src: GUESS (medium) */) {
  try {
    for (char* i = srcBegin; i != srcEnd; i += 0xf8) {
      sub_14011e180(dstBegin, i);
      dstBegin += 0xf8;
    }
  } catch (...) {
    throw;
  }
  return dstBegin;
}
