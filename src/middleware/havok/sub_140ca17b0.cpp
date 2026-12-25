// name: `anonymous namespace'::extractAndAdvance<int>  // src: FO4_PDB (matching code, , hash_exact 1.000)
// sub_140ca17b0: reads a 32-bit number at the position in the data and moves the position past it.
#include <string.h>

extern "C" int sub_140ca17b0(const char* data /* src: GUESS (high) */, int* position /* src: GUESS (high) */) {
    const int at = *position;
    *position = at + 4;
    int value;
    memcpy(&value, data + at, sizeof(value));
    return value;
}
