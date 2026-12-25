// name: ReadBoundedUInt32  // src: GUESS (confidence: low) (checks availableSize against requiredSize, calls a read helper into a 32-bit out-param, returns 0 on)
// sub_14159bb20: bounded 32-bit out-param read; returns 0 if a5 < a3 or the callee fails, else the out value
#include "types/_A0x5fbdcd4e__ZLibCompression.h"
#include "skd_ints.h"

// Opaque_14159bb20_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159bb20_src;
extern "C" int ZlibUncompress(void* stream, void* out, void* src, int size);  // 1415b9350

extern "C" unsigned int sub_14159bb20(_A0x5fbdcd4e__ZLibCompression* self /* src: GUESS (low) */, Opaque_14159bb20_src* src /* src: GUESS (medium) */, u64 requiredSize /* src: GUESS (medium) */, void* stream /* src: GUESS (low) */, u64 availableSize /* src: GUESS (medium) */) {
    (void)((void*)self);
    if (availableSize < requiredSize)
        return 0;
    unsigned int value = availableSize;  // src: GUESS (high)
    int status = ZlibUncompress(stream, &value, src, requiredSize);  // src: GUESS (medium)
    if (status)
        return 0;
    return value;  // src: GUESS (low)
}
