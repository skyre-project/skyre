// name: fk11_IsNullOrFlagged1D0  // src: GUESS (confidence: low) (double-dereferences handle, returns true if null or byte at +0x1D0 is set; owning class unknown)
// Checks whether the double-dereferenced pointer is null or has the byte flag at +0x1D0 set.
#include <stdint.h>

extern "C" bool sub_14147b3c0(char*** handle /* src: GUESS (high) */) {
    char* p = **handle;
    if (!p || p[0x1d0])
        return true;
    return false;
}
