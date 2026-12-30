// name: hkDataObjectToNative::addPointerPatch  // src: GUESS (confidence: medium) (notes the handle of a referenced object and the place that needs its address; null handles are left out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbdb30: call sub_140c5adb0 to fill a 16-byte value; if nonzero, grow array if full and append a 32-byte record.
#include "types/Struct_140cbdac0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cbdb30_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbdb30_e {
    unsigned char _pad_0[0x10];
    void* storedAddress;                        // 10  src: GUESS (medium)
    unsigned char unk18;                // 18
    unsigned char isStored;                // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140cbdb30_e) == 0x20, "Struct_140cbdb30_e layout");
}

struct ArrData;

extern "C" unsigned char hkDataObject_getHandle(void* a, void* out);  // 140c5adb0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce00[];

struct Opaque_140cbdb30_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140cbdb30(Struct_140cbdac0* self /* src: GUESS (medium) */, Opaque_140cbdb30_a2* object /* src: GUESS (low) */, void* pointer /* src: GUESS (medium) */, int storeFlag /* src: GUESS (medium) */) {
    unsigned long long handleWords[2];
    unsigned char result = hkDataObject_getHandle(object, handleWords);
    if (handleWords[0] != 0 || handleWords[1] != 0) {
        if (self->entryCount == (self->unk0C & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, (ArrData*)self, 0x20);
        __m128i handle = *(__m128i*)handleWords;
        long long idx = self->entryCount;
        Struct_140cbdb30_e* e = &((Struct_140cbdb30_e*)self->unk00)[idx];
        self->entryCount = (int)idx + 1;
        _mm_storeu_si128((__m128i*)e, handle);
        e->storedAddress = pointer;
        e->isStored = storeFlag != 0;
        e->unk18 = 0;
        return storeFlag != 0;
    }
    return result;
}
