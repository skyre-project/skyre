// name: CopyElements68Bytes  // src: GUESS (confidence: low) (element-wise copy loop over 0x68-byte structs from [src,end to dst, no class context)
// sub_141404140: copy range of 0x68-byte elements from [src, end) to dst
#include <stdint.h>

namespace {
struct Elem68 {
    uint64_t d[13];
};
}

extern "C" void sub_141404140(void* context /* src: GUESS (low) */, Elem68* src, Elem68* end, Elem68* dst) {
    (void)context;
    for (; src != end; ++src, ++dst) {
        *dst = *src;
    }
}
