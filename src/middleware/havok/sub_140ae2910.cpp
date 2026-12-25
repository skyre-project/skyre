// name: hkbComputeRotationToTargetModifier::~hkbComputeRotationToTargetModifier  // src: EXE (RTTI: slot 0 of hkbComputeRotationToTargetModifier's vtable, the deleting destructor)
// sub_140ae2910: two helper calls on this; if flag bit0 set, bit2 -> sub_141177a80(this,0xC0), else TLS object vfunc dispatch with size from this+8.
#include "types/hkbComputeRotationToTargetModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct Obj;

extern "C" void hkStringPtr_dtor(void*, __int64, __int64, __int64);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkbComputeRotationToTargetModifier* sub_140ae2910(hkbComputeRotationToTargetModifier* self, __int64 a2, __int64 a3, __int64 a4) {
    char flags = a2;
    hkStringPtr_dtor(&self->name, a2, a3, a4);
    hkbNode_dtor_d1a70((Obj*)self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xC0);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int v7 = (memSizeAndFlags == 0xFFFF) ? 0xC0u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v7);
    return self;
}
