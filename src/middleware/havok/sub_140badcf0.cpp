// name: hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree  // src: GUESS (confidence: medium) (works on the constraints of a tree with a list of bodies on the stack allocator (declared in hkpInertiaTensorComputer.h))
// locals: src: GUESS (confidence: medium) (named from their use)
// Lifo-backed bump allocation of an 8-byte-slot list into a TLS arena; returns the result of the tail op.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140badcf0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140badcf0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140badcf0_Value) == 0x28, "Struct_140badcf0_Value layout");
}

namespace {
// Struct_140badcf0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140badcf0_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140badcf0_result) == 0x30, "Struct_140badcf0_result layout");
}

extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkpConstraintUtils_collectConstraints_ae690(void* self, long long entity, float x);  // retail: xmm2 = our 4th arg (xmm3);  // 140bae690 r8/r9 unused (2026-11-12)
extern "C" long long hkLifoAllocator_slowBlockFree(void* arena, long long p, int n);  // 140aa3430

namespace {
struct Frame {
    long long v19;
    unsigned v20;
    int v21;
    long long v22;
    int v23;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140badcf0(long long* constraints /* src: GUESS (medium) */, int numConstraints /* src: GUESS (medium) */, long long rootBody /* src: GUESS (medium) */, float inertiaFactorHint /* src: GUESS (medium) */) {
    Frame f;
    f.v19 = 0;
    f.v20 = 0;
    f.v21 = 0x80000000u;
    int queueTail = 0;
    f.v23 = numConstraints;
    long long current;
    if (numConstraints) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int reserveBytes = (8 * numConstraints + 0x7F) & 0xFFFFFF80;
        current = (long long)Value->stack.cur;
        unsigned long long newCurrent = current + reserveBytes;
        if (reserveBytes > Value->stack.slabSize || newCurrent > (unsigned long long)Value->stack.end) {
            current = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, reserveBytes);
            queueTail = f.v20;
        } else {
            *(long long*)&Value->stack.cur = newCurrent;
            queueTail = f.v20;
        }
    } else {
        current = 0;
    }
    f.v19 = current;
    f.v22 = current;
    f.v21 = (unsigned)numConstraints | 0x80000000u;
    long long index = 0;
    long long savedNumConstraints = numConstraints;
    if (savedNumConstraints > 0) {
        for (;;) {
            long long constraint = constraints[index++];
            ((long long*)current)[queueTail] = constraint;
            queueTail = ++f.v20;
            if (index >= savedNumConstraints)
                break;
            current = f.v19;
        }
    }
    hkpConstraintUtils_collectConstraints_ae690(&f, rootBody, inertiaFactorHint);
    unsigned queueHead = f.v20;
    long long queueBase = f.v22;
    if (queueBase == f.v19)
        queueHead = 0;
    f.v20 = queueHead;
    int allocatedBytes = (8 * f.v23 + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (allocatedBytes + 0xF) & 0xFFFFFFF0;
    if (allocatedBytes > result->stack.slabSize || queueBase + size != (long long)result->stack.cur || (long long)result->stack.firstNonLifoEnd == queueBase)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, queueBase, size);
    else
        *(long long*)&result->stack.cur = queueBase;
    f.v20 = 0;
    if (f.v21 >= 0)
        return ((long long (*)(hkMemoryAllocator*, long long, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, f.v19, (f.v21 & 0x3fffffff) << 3);
    return (long long)result;
}
