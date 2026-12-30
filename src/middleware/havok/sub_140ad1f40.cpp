// name: hkbVariableValueSet::~hkbVariableValueSet  // src: EXE (RTTI: slot 0 of hkbVariableValueSet's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkbVariableValueSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbVariableValueSet_dtor_d1ae0(hkbVariableValueSet*);  // 140ad1ae0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbVariableValueSet* sub_140ad1f40(hkbVariableValueSet* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkbVariableValueSet_dtor_d1ae0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x40;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
