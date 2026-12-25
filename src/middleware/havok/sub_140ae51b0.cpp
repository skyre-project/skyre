// name: hkbSenseHandleModifier::~hkbSenseHandleModifier  // src: EXE (RTTI: slot 0 of hkbSenseHandleModifier's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally forwards a1 to a TLS-held vtable dispatch (or sub_141177a80) based on flag bits; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSenseHandleModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkbSenseHandleModifier_dtor_e1240(__int64, unsigned int, __int64, __int64);  // 140ae1240
extern "C" unsigned long DAT_14325a844;

extern "C" hkbSenseHandleModifier* sub_140ae51b0(hkbSenseHandleModifier* self, unsigned int flags, __int64 a3, __int64 a4) {
    hkbSenseHandleModifier_dtor_e1240((__int64)self, flags, a3, a4);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0xE0);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int blockSize = (memSizeAndFlags == 0xFFFF) ? 0xE0u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree((void*)((__int64)self), blockSize);
    return self;
}
