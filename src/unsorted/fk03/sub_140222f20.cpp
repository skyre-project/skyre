// name: GetU16ModSeven  // src: GUESS (confidence: medium) (dereferences a uint16_t pointer and returns the value modulo 7; no class context)
// sub_140222f20: returns *number % 7 for a uint16_t pointer
#include <stdint.h>

extern "C" uint16_t sub_140222f20(const uint16_t* number /* src: GUESS (low) */) {
    return *number % 7u;
}
