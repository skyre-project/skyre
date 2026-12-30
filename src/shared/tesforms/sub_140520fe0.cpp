// name: ResetRefCountedMembers  // src: GUESS (confidence: low) (releases refcounted slots at +0x2040/+0x2048, tears down +0x2028 array, reinitializes +8 array, clea)
// Releases two refcounted members at +0x2040/+0x2048, tears down +0x2028, re-inits array at +8, clears global.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140520fe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140520fe0_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x2020];        // 08  src: GUESS (medium)
    unsigned char sharedArray[0x18];        // 2028  src: GUESS (medium)
    void* unk2040;                      // 2040
    void* unk2048;                      // 2048
};
static_assert(sizeof(Struct_140520fe0_self) == 0x2050, "Struct_140520fe0_self layout");
}

extern "C" void RefCountedArray_Release(void* p);  // 1405225e0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_140522710(void* p);
extern "C" long long DAT_1421a05e0;

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}

extern "C" void sub_140520fe0(Struct_140520fe0_self* self) {
    // +0x2040 slot: drop one reference, destroy when it reaches zero
    RefObj* ref2040 = (RefObj*)self->unk2040;  // src: GUESS (medium)
    if (ref2040) {
        self->unk2040 = 0;
        if (_InterlockedExchangeAdd(&ref2040->rc, -1) == 1)
            ((NiRefObject*)ref2040)->DeleteThis();
    }
    // +0x2048 slot: same release pattern
    RefObj* ref2048 = (RefObj*)self->unk2048;  // src: GUESS (medium)
    if (ref2048) {
        self->unk2048 = 0;
        if (_InterlockedExchangeAdd(&ref2048->rc, -1) == 1)
            ((NiRefObject*)ref2048)->DeleteThis();
    }
    // Second pass: re-read +0x2048 and release again (no store-clear, as in the original)
    RefObj* ref2048b = (RefObj*)self->unk2048;  // src: GUESS (medium)
    if (ref2048b && _InterlockedExchangeAdd(&ref2048b->rc, -1) == 1)
        ((NiRefObject*)ref2048b)->DeleteThis();
    // Second pass: re-read +0x2040 and release again
    RefObj* ref2040b = (RefObj*)self->unk2040;  // src: GUESS (medium)
    if (ref2040b && _InterlockedExchangeAdd(&ref2040b->rc, -1) == 1)
        ((NiRefObject*)ref2040b)->DeleteThis();
    // Tear down the RefCountedArray at +0x2028 (RefCountedArray::Release)
    RefCountedArray_Release(&self->sharedArray);
    // Re-init the array at +8: 0x80 entries of 0x20 bytes
    CRT_EHVectorDestructorIterator(&self->entries, 0x20, 0x80, sub_140522710);
    BGSAutoWater_pInstance = 0;
}
