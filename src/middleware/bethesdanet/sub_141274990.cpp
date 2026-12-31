// name: AlignedBlock_Free_141274990  // src: GUESS (confidence: medium) (frees a block; for a large one the real address stands before it and is checked)
// sub_141274990: cloned from sub_140117850 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141274990: aligned-block base recovery (size>=0x1000 header check) then tail-call sub_1415a743c(base, size)
#include "msvc_std.h"

extern "C" void sub_141274990(void* a1, char* blockBase /* src: GUESS (medium) */, unsigned long long elemCount /* src: GUESS (medium) */) {
    unsigned long long sz = elemCount << 4;
    char* base = blockBase;
    msvc::Deallocate((void*)blockBase, sz);
}
