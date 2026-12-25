// name: hkStringBuf::chompStart  // src: FO4_PDB (hkStringBuf::chompStart, Diaphora partial match (Local affinity, ratio 0.888), agrees with candidate rank 1)
// sub_140aae1c0: shifts buffer contents left by min(count, size - 1) bytes and updates size
#include <stdint.h>

namespace {
struct Buffer {
    char* data;
    int size;
};
}

extern "C" void sub_140aae1c0(Buffer* buf, int count) {
    int size = buf->size;
    int shift = size - 1;
    if (count < shift)
        shift = count;
    if (shift > 0) {
        int newSize = size - shift;
        buf->size = newSize;
        char* dst = buf->data;
        char* src = dst + shift;
        for (int i = 0; i < newSize; ++i) {
            dst[i] = src[i];
        }
    }
}
