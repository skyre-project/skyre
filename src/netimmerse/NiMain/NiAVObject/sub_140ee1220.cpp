// name: NiPointer-style release  // src: GUESS (confidence: medium) (atomic refcount decrement, calls vtbl slot 1 at zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ee1220_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee1220_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ee1220_slot) == 0x8, "Struct_140ee1220_slot layout");
}

namespace {
// Struct_140ee1220_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee1220_obj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ee1220_obj) == 0xC, "Struct_140ee1220_obj layout");
}

extern "C" __int64 sub_140ee1220(Struct_140ee1220_slot* slot /* src: GUESS (medium) (pointer to a smart-pointer slot) */) {
    try {
        volatile Struct_140ee1220_obj* obj = (Struct_140ee1220_obj*)slot->unk00;  // src: GUESS (medium) (object whose refcount lives at +8)
        __int64 result = 0;
        if (obj) {
            // Decrement the refcount at +8; the old value is returned.
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1);
            // Last reference dropped: destroy through vtbl slot 1.
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
        return result;
    } catch (...) {
        throw;
    }
}
