// name: hkpContinuousSimulation::hkpContinuousSimulation  // src: EXE (constructor, RTTI: sets the vtable of hkpContinuousSimulation)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpContinuousSimulation-style ctor: base init, field defaults, TLS-allocated 0x18 object, conditional array reserve.
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d4140_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4140_v5 {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4140_v5) == 0xA, "Struct_1410d4140_v5 layout");
}

namespace {
// Struct_1410d4140_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4140_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x1F];
    void* toiEvents;                        // 40  src: GUESS (medium)
    unsigned int toiEventCount;                 // 48  src: GUESS (medium)
    unsigned int toiEventCapacity;                 // 4C  src: GUESS (medium)
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    void* toiResourceManager;                        // 60  src: GUESS (medium)
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1410d4140_a1) == 0x70, "Struct_1410d4140_a1 layout");
}

struct ArrData;

extern "C" char DAT_141a96198[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" char* hkpSimulation_ctor(char* a, char* b);  // 140b6cc90
extern "C" char* hkpDefaultToiResourceMgr_ctor(char* a);  // 141107580
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" char* sub_1410d4140(Struct_1410d4140_a1* self, hkpWorld* world) {
    hkpSimulation_ctor((char*)self, (char*)world);
    self->vtbl = hkpContinuousSimulation_vftable;
    self->toiEvents = 0;
    self->toiEventCount = 0;
    self->toiEventCapacity = 0x80000000;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk5C = 0xFFFFFFFF;
    self->unk20 = 1;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    Struct_1410d4140_v5* memory = (Struct_1410d4140_v5*)o->blockAlloc(0x18u);
    memory->memSize = 0x18;
    self->toiResourceManager = hkpDefaultToiResourceMgr_ctor((char*)memory);
    self->unk68 = 0;
    int sizeOfToiEventQueue = world->sizeOfToiEventQueue;
    int capacity = (int)self->toiEventCapacity & 0x3fffffff;
    if (capacity < sizeOfToiEventQueue) {
        int doubledCapacity = 2 * capacity;
        if (sizeOfToiEventQueue < doubledCapacity)
            sizeOfToiEventQueue = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->toiEvents, sizeOfToiEventQueue, 0x90);
    }
    return (char*)self;
}
