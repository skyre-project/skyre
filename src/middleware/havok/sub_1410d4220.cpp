// name: hkpContinuousSimulation::~hkpContinuousSimulation  // src: HAVOK_SDK (called from a matched function 0.972, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpContinuousSimulation::~hkpContinuousSimulation(void))
// hkpContinuousSimulation dtor body: release +0x60, free +0x40 buffer, tail-call base dtor.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d4220_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4220_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    int unk4C;                          // 4C
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_1410d4220_a1) == 0x68, "Struct_1410d4220_a1 layout");
}
extern "C" char DAT_141a96198[];
extern "C" char DAT_1420bce08[];
struct Alloc140aa66b0;
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkBaseObject_dtor_6ccd0(void** a);  // 140b6ccd0

extern "C" void sub_1410d4220(Struct_1410d4220_a1* self) {
    self->unk00 = hkpContinuousSimulation_vftable;
    void** unk60 = (void**)self->unk60;
    if (unk60)
        (*(void (**)(void*, int))(*(char**)unk60))(unk60, 1);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->unk50, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&self->unk50);
    int unk4C = self->unk4C;
    self->unk48 = 0;
    if (unk4C >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk40,
                                                                                                                                      0x90u * ((unsigned)unk4C & 0x3fffffffu));
    self->unk40 = 0;
    self->unk4C = 0x80000000u;
    hkBaseObject_dtor_6ccd0((void**)self);
}
