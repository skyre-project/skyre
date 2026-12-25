// name: ShutdownGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements global object's refcount at +8, calls vtable slot 0 at zero, then decrements +0xC and fre)
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417b8730_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b8730_v0 {
    long unk00;                         // 00
    unsigned char _pad_4[0x4];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1417b8730_v0) == 0x10, "Struct_1417b8730_v0 layout");
}

extern "C" void* DAT_1433565e8;

extern "C" long long sub_1417b8730() {
    volatile Struct_1417b8730_v0* v0 = (Struct_1417b8730_v0*)DAT_1433565e8;
    long long result = 0;
    if (v0) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->unk08, -1);
        if ((int)result == 1) {
            result = ((long long (*)(volatile long *))(*(const StdRefCountBase_vtbl**)&v0->unk00)->Destroy)(&v0->unk00);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
                return ((long long (*)(volatile long *))(*(const StdRefCountBase_vtbl**)&v0->unk00)->DeleteThis)(&v0->unk00);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
