// name: hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData  // src: EXE (RTTI: slot 0 of hkaDefaultAnimationControlMapperData's vtable, the deleting destructor)
// Reconstructed sub_140bf6910: flag-driven release/dispatch via TLS-held vtable object.
#include "types/hkaDefaultAnimationControlMapperData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkaDefaultAnimationControlMapperData_dtor_f67b0(hkaDefaultAnimationControlMapperData* p);  // 140bf67b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkaDefaultAnimationControlMapperData* sub_140bf6910(hkaDefaultAnimationControlMapperData* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkaDefaultAnimationControlMapperData_dtor_f67b0(self);
    if (!(deleteFlags & 1))
        return self;
    if (deleteFlags & 4) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x48);
        return self;
    }
    unsigned short storedSize = self->memSizeAndFlags;
    unsigned int blockSize;
    if (storedSize == 0xFFFF)
        blockSize = 0x48;
    else
        blockSize = storedSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree((void*)((__int64)self), blockSize);
    return self;
}
