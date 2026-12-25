// name: hkpCapsuleTriangleAgent::~hkpCapsuleTriangleAgent  // src: EXE (RTTI: slot 0 of hkpCapsuleTriangleAgent's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c85f20: hkBaseObject ctor/deleting-dtor: set vtable, then free or dispatch via TLS manager (flags DL).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCapsuleTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkpCapsuleTriangleAgent* sub_140c85f20(hkpCapsuleTriangleAgent* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x38);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int curMemSizeAndFlags;
    if (memSizeAndFlags == 0xFFFF)
        curMemSizeAndFlags = 0x38;
    else
        curMemSizeAndFlags = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, curMemSizeAndFlags);
    return self;
}
