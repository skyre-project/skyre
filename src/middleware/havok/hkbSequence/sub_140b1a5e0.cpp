// name: hkbSequence::getInternalState  // src: LE_MAP (?getInternalState@hkbSequence@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbSequence)
// sub_140b1a5e0: copies four hkArray<int> fields and two scalar fields from a1 (+0xB0..+0xF4) to a2 (+0x10..+0x54)
#include "types/hkbSequence.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1a5e0_internalStateOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1a5e0_internalStateOut {
    unsigned char _pad_0[0x10];
    unsigned char nextSampleEvents[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextSampleReals[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextSampleBools[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextSampleInts[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int time;                          // 50  src: GUESS (medium)
    char isEnabled;                         // 54  src: GUESS (medium)
    unsigned char _pad_55[0x3];
};
static_assert(sizeof(Struct_140b1a5e0_internalStateOut) == 0x58, "Struct_140b1a5e0_internalStateOut layout");
}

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

extern "C" void sub_140b1a5e0(hkbSequence* self /* src: GUESS (high) */, Struct_140b1a5e0_internalStateOut* internalStateOut /* name src: FO4_PDB */) {
    ((HkArrayInt*)&internalStateOut->nextSampleEvents)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleEvents.data);
    ((HkArrayInt*)&internalStateOut->nextSampleReals)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleReals.data);
    ((HkArrayInt*)&internalStateOut->nextSampleBools)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleBools.data);
    ((HkArrayInt*)&internalStateOut->nextSampleInts)->copyFrom(*(const HkArrayInt*)(unsigned char(*)[0x10]) & self->nextSampleInts.data);
    internalStateOut->time = *(int*)&self->time;
    internalStateOut->isEnabled = *(char*)&self->isEnabled;
}
