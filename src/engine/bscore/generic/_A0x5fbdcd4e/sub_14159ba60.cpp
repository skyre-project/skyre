// name: SafeDecodeToBuffer  // src: GUESS (confidence: low) (bounds-checks a5 against a3, then forwards to sub_1415b9280 and returns the output count or 0 on err)
// sub_14159ba60: bounds-checked wrapper around sub_1415b9280
#include "types/_A0x5fbdcd4e__ZLibCompression.h"
#include <stdint.h>
#include "skd_ints.h"

// Opaque_14159ba60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ba60_a2;

// Opaque_14159ba60_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ba60_a4;

extern "C" int CompressZlibBlock(void* a1, void* a2, void* a3, int a4, unsigned int a5);  // 1415b9280

extern "C" unsigned int sub_14159ba60(_A0x5fbdcd4e__ZLibCompression* self, Opaque_14159ba60_a2* a2, u64 a3, Opaque_14159ba60_a4* a4, u64 outSize /* src: GUESS (medium) */) {
    (void)((void*)self);
    if (outSize < a3)
        return 0;

    int* out = (int*)&outSize;
    *out = outSize;
    int err = CompressZlibBlock(a4, out, a2, a3, 1u);
    unsigned int res = *out;
    if (err != 0)
        res = 0;
    return res;
}
