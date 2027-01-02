// name: NiPointer::~NiPointer_140403190  // src: GUESS (confidence: high) (drops the reference and deletes the object with the last one)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140403190_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403190_p {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140403190_p) == 0xC, "Struct_140403190_p layout");
}
// Smart-pointer release: decrement refcount at +8 of *arr; on last ref call vtable[1].
extern "C" void sub_140403190(char** arr /* src: GUESS (low) */) noexcept {
    Struct_140403190_p* p = (Struct_140403190_p*)*arr;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}
