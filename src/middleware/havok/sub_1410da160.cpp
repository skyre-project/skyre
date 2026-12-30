// name: hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation  // src: HAVOK_SDK (between matched neighbours of the same object 0.917, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation(void))
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410da160_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da160_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x68];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    void* unk80;  // 80
    unsigned char _pad_88[0x8];
    void* hkpBroadPhaseListenerVtbl;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x10];
    void* unkA8;                        // A8
    int unkB0;                          // B0
    int unkB4;                          // B4
    unsigned char unkB8[0x28];          // B8  src: SHAPE (embedded object: address only)
    void* unkE0;                        // E0
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char unkF0[0x50];          // F0  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x40];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410da160_a1) == 0x188, "Struct_1410da160_a1 layout");
}

extern "C" char DAT_141a964b8[];
extern "C" char DAT_1419f4ed8[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpContinuousSimulation_dtor_d4220(char* self);  // 1410d4220

extern "C" void sub_1410da160(Struct_1410da160_a1* self) {
    self->vtbl = hkpMultiThreadedSimulation_vftable;
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->unk180);
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->unk140);
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->unkF0);
    int unkEC = self->unkEC;
    self->unkE8 = 0;
    if (unkEC >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unkE0, ((unsigned int)unkEC & 0x3fffffffu) << 4);
    }
    self->unkE0 = 0;
    self->unkEC = 0x80000000u;
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->unkB8);
    int unkB4 = self->unkB4;
    self->unkB0 = 0;
    if (unkB4 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unkA8, ((unsigned int)unkB4 & 0x3fffffffu) << 4);
    }
    self->unkA8 = 0;
    self->unkB4 = 0x80000000u;
    self->hkpBroadPhaseListenerVtbl = hkpBroadPhaseListener_vftable;
    self->unk80 = hkpBroadPhaseListener_vftable;
    self->unk70 = hkpBroadPhaseListener_vftable;
    hkpContinuousSimulation_dtor_d4220((char*)self);
}
