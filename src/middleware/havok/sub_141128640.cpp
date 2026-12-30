// name: hkpSimpleMeshShape::~hkpSimpleMeshShape  // src: EXE (RTTI: slot 0 of hkpSimpleMeshShape's vtable, the deleting destructor)
// Conditional state-transition helper: optional sub_141128560, then either sub_141177a80(a1,0x68) or a TLS-dispatched vtable call with the entry's 16-bit id (0xFFFF -> 0x68).
#include "types/hkpSimpleMeshShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpSimpleMeshShape_dtor_28560(hkpSimpleMeshShape*);  // 141128560
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSimpleMeshShape* sub_141128640(hkpSimpleMeshShape* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    unsigned int edi;
    hkpSimpleMeshShape_dtor_28560(self);
    if (!(deleteFlags & 1))
        return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x68);
        return self;
    }
    unsigned short shapeSize = self->memSizeAndFlags;
    if (shapeSize == 0xFFFF)
        edi = 0x68;
    else
        edi = shapeSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, edi);
    return self;
}
