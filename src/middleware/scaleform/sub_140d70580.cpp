// name: GStrFormatter::GStrFormatter  // src: GUESS (confidence: medium) (constructor with the parent formatter and a text; sets the vtable 141a2cfe0)
// sub_140d70580 -- construct a Scaleform string-source object: vtable 0x141a2cfe0, owner at +8, flag +0x10 cleared,
// the C string at +0x18 and its length (strlen, 0 for null) at +0x20. Returns the object.
#include "types/GStrFormatter.h"

extern "C" char vtbl_141a2cfe0[];

extern "C" void* sub_140d70580(GStrFormatter* self, void* owner, const char* text) {
    self->pParentFmt = owner;
    *(void**)self = vtbl_141a2cfe0;
    self->IsConverted = 0;
    *(const char**)&self->Value_pStr = text;
    unsigned long long n = 0;
    if (text) {
        n = -1;
        do
            ++n;
        while (text[n]);
    }
    self->Value_Size = n;
    return self;
}
