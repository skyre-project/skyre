// name: NiPointer::~NiPointer_1402f84d0  // src: GUESS (confidence: high) (drops the reference and deletes the object with the last one)
#include "types/NiRefObject.h"
#include <intrin.h>

// Smart-pointer release: decrement refcount at +8 of *arr; on last ref call vtable[1].
extern "C" void sub_1402f84d0(char** arr /* src: GUESS (low) */) noexcept {
    NiRefObject* p = (NiRefObject*)*arr;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            p->DeleteThis();
        }
    }
}
