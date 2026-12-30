// name: GASNumberObject::ToString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.957; declared char const * GASNumberObject::ToString(int)const)
// sub_140db5780: format a double at self+0x68 into a 64-byte stack buffer, append to self+0x70, return (self[0x70] & ~3) + 0xC with cookie check.
#include "skd_ints.h"
#include "types/GASNumberObject.h"
#include <windows.h>
#include <intrin.h>
// Opaque_140db5780_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db5780_v3;

extern "C" char* GASNumberUtil_ToString(double number, char* dst, unsigned long long sizeInBytes, int numberBase);  // 140d0b270
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140db5780(GASNumberObject* self, int precision /* src: GUESS (high) */) {
    char buf[0x40];
    Opaque_140db5780_v3* str = (Opaque_140db5780_v3*)(GASNumberUtil_ToString(self->Value, buf, 0x40u, precision));
    BSFixedString_Set((unsigned long long*)&self->StringValue, (char*)str);
    s64 r = ((unsigned long long)self->StringValue & 0xFFFFFFFFFFFFFFFCULL) + 0xC;
    return r;
}
