// name: hkpMoppBvTreeShape::~hkpMoppBvTreeShape  // src: COMMONLIB (vtable slot 0x0: ~hkpMoppBvTreeShape() override)
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkpMoppBvTreeShape_dtor_41370(long long);  // 140b41370
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// Flag-dispatched object op: calls sub_140b41370, then sub_141177a80 or a TLS-vtable method.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b3e040(hkReferencedObject* self, char flags /* src: GUESS (high) */) {
    hkpMoppBvTreeShape_dtor_41370((long long)self);
    if ((flags & 1) == 0)
        return ((long long)self);
    if ((flags & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)self, 0x70);
        return ((long long)self);
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x70;
    else
        allocSize = sizeField;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree((void*)((long long)self), allocSize);
    return ((long long)self);
}
