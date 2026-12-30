// BSCriticalSection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCriticalSection.h
#include "types/BSCriticalSection.h"
// sub_1405f7d00: zero *(this), InitializeCriticalSection(this+8), return this.
namespace {
// Struct_1405f7d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7d00_self {
    void* unk00;                        // 00
    unsigned char criticalSection[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7d00_self) == 0x10, "Struct_1405f7d00_self layout");
}
extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);

// sub_1405f7d00  name: BSCriticalSection::BSCriticalSection  // src: GUESS (confidence: medium) (zeroes a pointer at offset 0 and calls InitializeCriticalSection on this+8; constructor shape)
// sub_1405f7d00: zero *(this), InitializeCriticalSection(this+8), return this.
void* BSCriticalSection::Construct_1405f7d00() {
    SKD_FN(1405f7d00);
    Struct_1405f7d00_self* self = (Struct_1405f7d00_self*)this;
    self->unk00 = 0;
    InitializeCriticalSection(&self->criticalSection);
    return self;
}
