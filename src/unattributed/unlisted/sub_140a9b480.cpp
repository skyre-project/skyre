// name: zlib_default_zalloc  // src: GUESS (confidence: high) (zlib default zalloc: malloc(items * size))
// sub_140a9b480 -- zlib default zalloc: malloc(items * size).
#include <stdlib.h>
extern "C" void* sub_140a9b480(void* opaque, unsigned items, unsigned size) {
    (void)opaque;
    return malloc((unsigned)(size * items));
}
