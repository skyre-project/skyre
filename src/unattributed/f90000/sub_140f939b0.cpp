// name: DestroyCookieArray  // src: GUESS (confidence: medium) (reads count from 8-byte cookie before elements, runs element dtor sub_140f93c50 over 0x14-byte eleme)
#include "counted_array_delete.h"

extern "C" void EmptyFunction_93c50(void* element);  // 140f93c50: the destructor of an element

extern "C" void sub_140f939b0(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x14, EmptyFunction_93c50>(array);
}
