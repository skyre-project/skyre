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

extern "C" hkpSimpleMeshShape* sub_141128640(hkpSimpleMeshShape* a1, char a2) {
    unsigned int edi;
    hkpSimpleMeshShape_dtor_28560(a1);
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x68);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    if (v4 == 0xFFFF)
        edi = 0x68;
    else
        edi = v4;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, edi);
    return a1;
}
