// name: NiHeapPointer::~NiHeapPointer_140f53190  // src: GUESS (confidence: medium) (gives the held block back to the global NiAllocator (sub_140eaca30))
// sub_140f53190: loads *a1 and forwards it to sub_140eaca30 inside an EH scope.
#include "skd_ints.h"

extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140f53190(s64* valuePtr /* src: GUESS (low) */) {
    try {
        crt_NiFree((char*)(*valuePtr));
    } catch (...) {
        throw;
    }
}
