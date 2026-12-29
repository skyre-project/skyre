// name: __WSAFDIsSet  // src: EXE (import thunk: jumps to ordinal 151 of WS2_32.dll, __WSAFDIsSet, through the import table)
// sub_140eac712 - __WSAFDIsSet IAT thunk
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140eac712_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac712_a2;

extern "C" __declspec(dllimport) int __WSAFDIsSet(uintptr_t fd, void* a2);

extern "C" int sub_140eac712(u64 fd, Opaque_140eac712_a2* set /* src: GUESS (medium) */) {
    return __WSAFDIsSet(fd, set);
}
