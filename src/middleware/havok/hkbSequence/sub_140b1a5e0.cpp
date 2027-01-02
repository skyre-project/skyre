// name: hkbSequence::getInternalState  // src: LE_MAP (?getInternalState@hkbSequence@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbSequence)
// sub_140b1a5e0: copies four hkArray<int> fields and two scalar fields from a1 (+0xB0..+0xF4) to a2 (+0x10..+0x54)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbSequence.h"
#include "types/hkbSequenceInternalState.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420bce08;

namespace {
struct HkArrayInt {
    int* data;
    int size;
    int capacityAndFlags;

    __forceinline void copyFrom(const HkArrayInt& src) {
        int cap = capacityAndFlags & 0x3FFFFFFF;
        if (cap < src.size) {
            if (capacityAndFlags >= 0) {
                (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                    &hkContainerHeapAllocator_s_alloc, data, cap * 4);
            }
            int reqBytes = src.size * 4;
            data = (int*)(*(void* (**)(void*, int*))((char*)hkContainerHeapAllocator_s_alloc + 0x18))(
                &hkContainerHeapAllocator_s_alloc, &reqBytes);
            capacityAndFlags = reqBytes / 4;
        }
        int n = src.size;
        int* dst = data;
        size = n;
        int* s = src.data;
        for (int i = 0; i < n; ++i) {
            dst[i] = s[i];
        }
    }
};
}  // namespace

extern "C" void sub_140b1a5e0(hkbSequence* self /* src: GUESS (high) */, hkbSequenceInternalState* internalStateOut /* name src: FO4_PDB */) {
    ((HkArrayInt*)&internalStateOut->nextSampleEvents)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleEvents.data);
    ((HkArrayInt*)&internalStateOut->nextSampleReals)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleReals.data);
    ((HkArrayInt*)&internalStateOut->nextSampleBools)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleBools.data);
    ((HkArrayInt*)&internalStateOut->nextSampleInts)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleInts.data);
    (*(int*)&internalStateOut->time) = *(int*)&self->time;
    (*(char*)&internalStateOut->isEnabled) = *(char*)&self->isEnabled;
}
