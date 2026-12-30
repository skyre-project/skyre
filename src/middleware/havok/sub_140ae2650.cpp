// name: hkbCompiledExpressionSet::~hkbCompiledExpressionSet  // src: EXE (RTTI: slot 0 of hkbCompiledExpressionSet's vtable, the deleting destructor)
// sub_140ae2650: flag-driven dispatch on TLS-held object (vfunc +0x10), returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkbCompiledExpressionSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbCompiledExpressionSet_dtor_e0a60(hkbCompiledExpressionSet*);  // 140ae0a60
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCompiledExpressionSet* sub_140ae2650(hkbCompiledExpressionSet* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkbCompiledExpressionSet_dtor_e0a60(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x38);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x38u : (unsigned int)w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, allocSize);
    return self;
}
