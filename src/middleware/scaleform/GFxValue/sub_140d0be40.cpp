// name: GASValueGuard::~GASValueGuard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833; declared GASValueGuard::~GASValueGuard(void))
// sub_140d0be40: conditional release of self->+0x28 then tail-dispatch on self->+8 tag >= 5
#include "types/GASValueGuard.h"
#include <windows.h>
// Opaque_140d0be40_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0be40_v2;

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d0be40(GASValueGuard* self) {
    Opaque_140d0be40_v2* charHandle = (Opaque_140d0be40_v2*)(self->pChar);
    if (charHandle)
        GRefCountNTSImpl_Release(charHandle);
    if ((unsigned char)self->Value_T >= 5)
        return GASValue_DropRefs((unsigned char*)&self->Value_T);
}
