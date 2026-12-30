// name: hkDataObjectToNative::addPointerPatch_ToArray  // src: GUESS (confidence: medium) (as sub_140cbdb30, into the given array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbdbd0: conditional append of a 0x20-byte record {key[16], ptr, flag, valid} into an array (grows when full).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cbdbd0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbdbd0_p {
    unsigned char _pad_0[0x10];
    void* variant;                        // 10  src: GUESS (low)
    unsigned char isArray;                // 18  src: GUESS (low)
    unsigned char isDeferred;                // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140cbdbd0_p) == 0x20, "Struct_140cbdbd0_p layout");
}

struct ArrData {
    char* data;
    int size;
    unsigned int cap;
};

extern "C" unsigned char hkDataObject_getHandle(void* a, void* out);  // 140c5adb0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce00[];

struct Opaque_140cbdbd0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140cbdbd0(ArrData* self /* src: GUESS (medium) */, Opaque_140cbdbd0_a2* object /* src: GUESS (low) */, void* variant /* src: GUESS (medium) */, int storeFlag /* src: GUESS (medium) */) {
    unsigned long long handle[2];
    unsigned char result = hkDataObject_getHandle(object, handle);
    if (handle[0] != 0 || handle[1] != 0) {
        if (self->size == (int)(self->cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, self, 0x20);
        __m128i handleVec = _mm_loadu_si128((__m128i*)handle);
        int idx = self->size;
        Struct_140cbdbd0_p* p = &((Struct_140cbdbd0_p*)self->data)[(long long)idx];
        self->size = idx + 1;
        _mm_storeu_si128((__m128i*)p, handleVec);
        p->variant = variant;
        p->isDeferred = storeFlag != 0;
        p->isArray = 1;
        return storeFlag != 0;
    }
    return result;
}
