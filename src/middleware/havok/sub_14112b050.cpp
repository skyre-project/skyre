// name: hkpMoppCodeGenerator::~hkpMoppCodeGenerator  // src: EXE (RTTI hkpMoppCodeGenerator; destructor stores vtbl_141a98b68)
// hkpMoppCodeGenerator::~hkpMoppCodeGenerator (sub_14112b050): frees owned buffers, rebases vptr to hkBaseObject.
#include "types/hkpMoppCodeGenerator.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a98b68[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a, void* b);  // 140aa3a70

extern "C" void** sub_14112b050(hkpMoppCodeGenerator* self) {
    void* p = self->codeBuffer;
    (*(void**)self) = hkpMoppCodeGenerator_vftable;
    if (p) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(v->heap, p);
    }
    int n = self->jumpCommandCapacity;
    self->unk28 = 0;
    if (n >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        unsigned sz = ((unsigned)n & 0x3fffffff) << 3;
        obj->bufFree(self->jumpCommands, sz);
    }
    self->jumpCommands = 0;
    self->jumpCommandCapacity = 0x80000000;
    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
