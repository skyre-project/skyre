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
extern "C" void futSetLastError(int code, void* s);  // 14159f770

// body: MUDCRAB (unmapped/support/Obj15a0930.cpp)
extern "C" char sub_1415a0930(FutBinaryFileC* self, long offset /* src: GUESS (high) */) {
    void* file = self->fptr;  // src: GUESS (high)
    if (!file)
        return 0;
    if (fseek(file, offset, 0)) {
        unsigned long long scratch[4];  // room for a string
        futSetLastError(7, std_string_ctor_0cbc0(scratch, &self->fname));
        // vfA is slot 0x50 in the vtable; called with self as its object argument
        ((void (*)(FutBinaryFileC*))(*(const FutBinaryFileC_vtbl**)(self))->close)(self);
        return 0;
    }
    return 1;
}
