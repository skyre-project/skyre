// name: hkbGeneratorSyncInfo::blendSyncPoints  // src: GUESS (confidence: medium) (marks the sync point ids of the other generator in a small map on the stack and finds the current sync position)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140adc6b0: TLS-arena scratch-block build of filtered indices + sub_140adc520 dispatch (a4==0: write -1 / scaled float).
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140adc6b0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be hkbGeneratorSyncInfo (confidence: medium), field names from there)
struct Struct_140adc6b0_a1 {
    unsigned char _pad_0[0x40];
    float baseFrequency;  // 40
    unsigned char _pad_44[0x4];
    float playbackSpeed;                        // 48
    signed char numSyncPoints;                  // 4C
    char isCyclic;                         // 4D
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_140adc6b0_a1) == 0x50, "Struct_140adc6b0_a1 layout");
}

namespace {
// Struct_140adc6b0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adc6b0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140adc6b0_Value) == 0x28, "Struct_140adc6b0_Value layout");
}

namespace {
// Struct_140adc6b0_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adc6b0_a5 {
    long long keys;                    // 00  src: GUESS (medium)
    float time;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140adc6b0_a5) == 0x10, "Struct_140adc6b0_a5 layout");
}

namespace {
// Struct_140adc6b0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adc6b0_v23 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140adc6b0_v23) == 0x30, "Struct_140adc6b0_v23 layout");
}

struct Lifo;
struct Map;
struct Alloc140aa66b0;

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" unsigned int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkMapBase_dtor(void*);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkMapBase_findKey(void* arr, long long key);  // 140aa6700: retail: movsxd rdx (64-bit key)
extern "C" void hkLifoAllocator_slowBlockFree(void* self, long long p, int n);  // 140aa3430
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(void* arr, long long p, unsigned int n);  // 140aa69f0
extern "C" void hkbGeneratorSyncInfo_findActiveInterval(void* p, float x, void* interval);  // 140adc520

#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Retail frame [rsp+0x20 ..]: the pointer map (0x10), the scratch block and its size, then a LOCAL
// hkbGeneratorSyncInfo at [rsp+0x40] that sub_140adc520 reads: syncPoints[8] {id, time} (+0x00), baseFrequency
// (+0x40), localTime (+0x44, not written here in retail either), playbackSpeed (+0x48), numSyncPoints (+0x4c),
// isCyclic (+0x4d). Until 2026-11-15 the last three sat 4 bytes low (speed at +0x44, count at +0x48, cyclic at +0x49),
// so sub_140adc520 read numSyncPoints / isCyclic from stack this function never wrote: the synchronised walk blend got
// a random sync-point count each frame ("the animation snaps to the last frame of each cycle"; found with the
// stack-poison + hardware-watch probes, animslow.txt).
struct Frame {
    unsigned long long v25;  // +0x00 [rsp+0x20] map
    int pad0;
    int v26;                            // +0x0c [rsp+0x2c] map hash mod
    long long v27;                      // +0x10 [rsp+0x30] scratch block
    unsigned int v28;                   // +0x18 [rsp+0x38] scratch size
    unsigned int pad1;
    unsigned long long v29[8];          // +0x20 [rsp+0x40] sync points
    float v30;                          // +0x60 [rsp+0x80] baseFrequency
    float localTime;                    // +0x64 [rsp+0x84] (never written)
    float v31;                          // +0x68 [rsp+0x88] playbackSpeed
    char v32;                           // +0x6c [rsp+0x8c] numSyncPoints
    char j;                             // +0x6d [rsp+0x8d] isCyclic
};
static_assert(offsetof(Frame, v29) == 0x20 && offsetof(Frame, v30) == 0x60 && offsetof(Frame, v31) == 0x68 &&
                  offsetof(Frame, v32) == 0x6c && offsetof(Frame, j) == 0x6d,
              "local hkbGeneratorSyncInfo as retail");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140adc6b0(Struct_140adc6b0_a1* self /* src: GUESS (medium) */, float value /* src: GUESS (low) */, int* ids /* src: GUESS (low) */, int numOfKeys /* src: GUESS (medium) */, Struct_140adc6b0_a5* out /* src: GUESS (medium) */) {
    if (numOfKeys == 0) {
        out->keys = -1;
        out->time = value * self->baseFrequency;
    } else {
        Frame f;
        unsigned int byteSize = hkMapBase_getSizeInBytesFor(numOfKeys);
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocBytes = (byteSize + 0x7F) & 0xFFFFFF80;
        long long current = (long long)Value->stack.cur;
        long long newCurrent = current + allocBytes;
        if (allocBytes > Value->stack.slabSize || newCurrent > (long long)Value->stack.end)
            current = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, allocBytes);
        else
            *(long long*)&Value->stack.cur = newCurrent;
        f.v27 = current;
        f.v28 = byteSize;
        hkMapBase_unsigned_long_long_unsigned_long_long_init(&f, current, byteSize);
        int innerIndex = 0;
        for (int i = 0; i < numOfKeys; ++i)
            hkMapBase_insert_a6a60((Map*)&f, hkContainerHeapAllocator_s_alloc,
                                   (unsigned long long)(long long)(ids[i] + 1), 1);
        char* cursor = (char*)self;
        int pointIndex = 0;
        f.v30 = self->baseFrequency;
        f.v31 = self->playbackSpeed;
        f.j = self->isCyclic;
        for (; pointIndex < self->numSyncPoints; cursor += 8) {
            int index = hkMapBase_findKey(&f, *(int*)cursor + 1);
            if (index <= f.v26) {
                f.v29[innerIndex] = *(unsigned long long*)cursor;
                ++innerIndex;
            }
            ++pointIndex;
        }
        f.v32 = innerIndex;
        hkbGeneratorSyncInfo_findActiveInterval(f.v29, value, out);
        hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&f, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
        long long savedBase = f.v27;
        int alignedSize = (byteSize + 0x7F) & 0xFFFFFF80;
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (alignedSize + 0xF) & 0xFFFFFFF0;
        if (alignedSize > memoryRouter->stack.slabSize ||
            savedBase + size != (long long)memoryRouter->stack.cur ||
            (long long)memoryRouter->stack.firstNonLifoEnd == savedBase)
            hkLifoAllocator_slowBlockFree(memoryRouter, savedBase, size);
        else
            *(long long*)&memoryRouter->stack.cur = savedBase;
        hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&f, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor(&f);
    }
}
