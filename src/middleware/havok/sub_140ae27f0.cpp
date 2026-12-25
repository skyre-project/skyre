// name: hkbComputeRotationFromAxisAngleModifier::~hkbComputeRotationFromAxisAngleModifier  // src: EXE (RTTI: slot 0 of hkbComputeRotationFromAxisAngleModifier's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae27f0: flag-driven teardown/dispatch on an object at a1 (returns a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Obj;
extern "C" void hkStringPtr_dtor(void* p, long long a2, long long a3, long long a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkbComputeRotationFromAxisAngleModifier* sub_140ae27f0(hkbComputeRotationFromAxisAngleModifier* self, long long flags, long long a3, long long a4) {
    unsigned char f = flags;
    hkStringPtr_dtor(&self->name, flags, a3, a4);
    hkbNode_dtor_d1a70((Obj*)self);
    if (!(f & 1))
        return self;
    if (f & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x80);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int curMemSizeAndFlags;
    if (memSizeAndFlags == 0xFFFF)
        curMemSizeAndFlags = 0x80;
    else
        curMemSizeAndFlags = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, curMemSizeAndFlags);
    return self;
}
