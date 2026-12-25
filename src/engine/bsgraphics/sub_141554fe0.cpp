// name: BSTSmartPointer_Assign  // src: GUESS (confidence: medium) (interlocked add-ref on new, release old via vtable slot 1, then resets trailing field to -1)
// sub_141554fe0 -- smart-pointer assign (add-ref new, release old via vtable slot 1) then set [1] = -1.
#include "types/NiSourceTexture.h"
#include <intrin.h>

namespace {
// Struct_141554fe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141554fe0_self {
    void* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141554fe0_self) == 0x10, "Struct_141554fe0_self layout");
}
extern "C" void sub_141554fe0(Struct_141554fe0_self* self, NiSourceTexture* newObj /* src: GUESS (medium) */) {
    NiSourceTexture* oldObj = (NiSourceTexture*)self->unk00;  // src: GUESS (medium)
    if (oldObj != newObj) {
        if (newObj != 0) _InterlockedIncrement((long*)&newObj->_refCount);
        self->unk00 = newObj;
        if (oldObj != 0) {
            // last reference released: call the object's destructor slot
            if (_InterlockedExchangeAdd((long*)&oldObj->_refCount, -1) == 1) ((void (*)(void*))(*(NiSourceTexture_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    // clear the word that follows the pointer slot (self + 1) to -1
    self->unk08 = -1;
}
