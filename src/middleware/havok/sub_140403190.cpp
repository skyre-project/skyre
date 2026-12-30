// name: NiPointer::~NiPointer_140403190  // src: GUESS (confidence: high) (drops the reference and deletes the object with the last one)
#include <intrin.h>

namespace {
// Struct_140403190_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403190_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140403190_obj) == 0xC, "Struct_140403190_obj layout");
}
// Release ref-counted object held at *refSlot: atomic decrement of +8; if last ref, call vtbl[1](obj).
extern "C" long long sub_140403190(void** refSlot /* src: GUESS (high) */) {
    long long result = 0;
    try {
        Struct_140403190_obj* obj = (Struct_140403190_obj*)*refSlot;
        if (obj) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)result == 1)
                return (*(long long (**)(void*))(*(char**)obj + 8))(obj);
        }
    } catch (...) {
        throw;
    }
    return result;
}
