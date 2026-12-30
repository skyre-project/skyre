// name: NiPointer::~NiPointer_1402f84d0  // src: GUESS (confidence: high) (drops the reference and deletes the object with the last one)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1402f84d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f84d0_p {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1402f84d0_p) == 0xC, "Struct_1402f84d0_p layout");
}
// Smart-pointer release: decrement refcount at +8 of *arr; on last ref call vtable[1].
extern "C" void sub_1402f84d0(char** arr /* src: GUESS (low) */) {
    try {
        Struct_1402f84d0_p* p = (Struct_1402f84d0_p*)*arr;
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
