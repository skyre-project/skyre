// name: IsHandleEmpty  // src: GUESS (confidence: medium) (tests all 12 bytes two 32-bit halves plus a third word for zero and returns true only if all are zer)
// sub_140545410: checks if the 12-byte handle/ID struct at rcx is empty (zero)
#include <stdint.h>

extern "C" bool sub_140545410(const uint32_t* handle /* src: GUESS (medium) */) {
    if ((static_cast<uint64_t>(handle[1]) << 32) | handle[0])
        return false;
    if (handle[2] != 0)
        return false;
    return true;
}
