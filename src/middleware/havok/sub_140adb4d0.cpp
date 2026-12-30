// name: hkbWorld::transferSharedEvents  // src: FO4_PDB (hkbWorld::transferSharedEvents, loose hash (mnemonics + operand kinds), unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140adb4d0: TLS bump-allocate per-entry table (size-aligned), register entries, finalize and re-align tail.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ada580.h"
#include "types/Struct_140ad9980.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140adb4d0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140adb4d0_unk00 {
    unsigned char _pad_0[0x80];
    unsigned long long unk80;  // 80
};
}

namespace {
// Struct_140adb4d0_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adb4d0_unk150 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140adb4d0_unk150) == 0xC, "Struct_140adb4d0_unk150 layout");
}

namespace {
// Struct_140adb4d0_unk140: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adb4d0_unk140 {
    unsigned char _pad_0[0x20];
    int count;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adb4d0_unk140) == 0x24, "Struct_140adb4d0_unk140 layout");
}

namespace {
// Struct_140adb4d0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adb4d0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140adb4d0_Value) == 0x28, "Struct_140adb4d0_Value layout");
}

namespace {
// Struct_140adb4d0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adb4d0_v11 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140adb4d0_v11) == 0x30, "Struct_140adb4d0_v11 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

struct Lifo;
struct Map;
struct Alloc140aa66b0;

extern "C" unsigned int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(unsigned long long* arr, void* p, unsigned int n);  // 140aa69f0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkbSharedEventQueue_transferEvents(void* a, unsigned long long* arr);  // 140afdf70
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140adb4d0(Struct_140ad9980* world) {
    if (((Struct_140adb4d0_unk150*)world->sharedEventQueue)->count > 0) {
        unsigned int byteSize = hkMapBase_getSizeInBytesFor(((Struct_140adb4d0_unk140*)world->workingData)->count);
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocBytes = (byteSize + 0x7F) & 0xFFFFFF80;
        unsigned long long current = (unsigned long long)Value->stack.cur;
        unsigned long long newCurrent = current + (long long)allocBytes;
        if (allocBytes > Value->stack.slabSize || newCurrent > (unsigned long long)Value->stack.end)
            current = (unsigned long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, allocBytes);
        else
            *(unsigned long long*)&Value->stack.cur = newCurrent;
        unsigned long long arr[2];
        unsigned long long copy = current;
        hkMapBase_unsigned_long_long_unsigned_long_long_init(arr, (void*)current, byteSize);
        Struct_140ada580* unk140 = (Struct_140ada580*)world->workingData;
        int buffer = 0;
        if (unk140->characterCount > 0) {
            long long pairOff = 0;
            do {
                hkMapBase_insert_a6a60((Map*)arr, hkContainerHeapAllocator_s_alloc,
                                       *(unsigned long long*)(pairOff + (unsigned long long)unk140->contexts),
                                       ((Struct_140adb4d0_unk00*)(*(unsigned long long*)(pairOff + (unsigned long long)unk140->contexts)))->unk80);
                unk140 = (Struct_140ada580*)world->workingData;
                pairOff += 0x50;
                ++buffer;
            } while (buffer < unk140->characterCount);
        }
        hkbSharedEventQueue_transferEvents(world->sharedEventQueue, arr);
        hkMapBase_clearAndDeallocate_a66b0(arr, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
        unsigned long long startAddr = copy;
        int alignedSize = (byteSize + 0x7F) & 0xFFFFFF80;
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (alignedSize + 0xF) & 0xFFFFFFF0;
        if (alignedSize > memoryRouter->stack.slabSize || startAddr + (long long)size != (unsigned long long)memoryRouter->stack.cur || (unsigned long long)memoryRouter->stack.firstNonLifoEnd == startAddr)
            hkLifoAllocator_slowBlockFree(memoryRouter, (void*)startAddr, size);
        else
            *(unsigned long long*)&memoryRouter->stack.cur = startAddr;
        hkMapBase_clearAndDeallocate_a66b0(arr, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    }
}
