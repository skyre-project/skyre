// name: FutBinaryFileC::seek  // src: LE_MAP (?seek@FutBinaryFileC@@UAE_NJ@Z, matched by vtable slot 0x9 of FutBinaryFileC)
// sub_1415a0930: if self->f(+0x48) is non-null, fseek(f, off, 0); on failure log+vcall slot 0x50 and return 0, else return 1
#include "types/FutBinaryFileC.h"

// Opaque_1415a0930_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0930_a3;

// Opaque_1415a0930_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0930_a4;

// Opaque_1415a0930_bufRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0930_bufRef;
extern "C" __declspec(dllimport) int fseek(void* f, long off, int whence);
extern "C" unsigned long long* std_string_ctor_0cbc0(void* self, void* other);  // 14010cbc0
extern "C" void futSetLastError(int code, void* s, void* a3, void* a4);  // 14159f770

extern "C" char sub_1415a0930(FutBinaryFileC* self, long offset /* src: GUESS (high) */) {
    void* file = self->fptr;  // src: GUESS (high)
    if (!file)
        return 0;
    if (fseek(file, offset, 0)) {
        unsigned long long scratch[5];  // src: GUESS (medium)
        Opaque_1415a0930_bufRef* bufRef = (Opaque_1415a0930_bufRef*)std_string_ctor_0cbc0(scratch, &self->fileName);  // src: GUESS (low)
        Opaque_1415a0930_a3* a3;  // src: GUESS (low)
        Opaque_1415a0930_a4* a4;  // src: GUESS (low)
        futSetLastError(7, bufRef, a3, a4);
        // vfA is slot 0x50 in the vtable; called with self as its object argument
        ((void (*)(FutBinaryFileC*))(*(const FutBinaryFileC_vtbl**)(self))->close)(self);
        return 0;
    }
    return 1;
}
