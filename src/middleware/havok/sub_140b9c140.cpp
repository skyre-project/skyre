// name: hkpDisplayBindingData::~hkpDisplayBindingData  // src: EXE (RTTI: slot 0 of hkpDisplayBindingData's vtable, the deleting destructor)
#include "types/hkpDisplayBindingData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpDisplayBindingData_dtor_9bab0(hkpDisplayBindingData*);  // 140b9bab0
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// Tags/dispatches object self via TLS-held handler (size-tagged virtual call), returns self.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpDisplayBindingData* sub_140b9c140(hkpDisplayBindingData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpDisplayBindingData_dtor_9bab0(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = sizeField;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree((void*)((long long)self), allocSize);
    return self;
}
