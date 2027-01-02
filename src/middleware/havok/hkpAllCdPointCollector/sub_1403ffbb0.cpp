// name: NiPointer::~NiPointer_1403ffbb0  // src: GUESS (confidence: high) (drops the counted reference)
// Release a refcounted object held in *a1: atomic decrement at +8; if it hits zero, call vtable slot +8.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void sub_1403ffbb0(void** holder /* src: GUESS (medium) */) noexcept {
    NiRefObject* p = (NiRefObject*)*holder;
    if (p) {
        long r = _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1);
        if (r == 1) {
            p->DeleteThis();
        }
    }
}
