// name: WriteCountedShortArray  // src: GUESS (confidence: medium) (writes an int count, then count*2-byte payload via the stream's write fn; returns 2*count+4)
// sub_1410aadd0: two-stage counted write through obj->fn(+0x18), returns 2*count+4
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

// Opaque_1410aadd0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410aadd0_payload;

namespace {
// Struct_1410aadd0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410aadd0_arr {
    void* elements;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410aadd0_arr) == 0x10, "Struct_1410aadd0_arr layout");
}
extern "C" int sub_1410aadd0(NiStream* self, Struct_1410aadd0_arr* arr /* src: GUESS (low) */) {
    NiBinaryStream* out = self->oStr;  // src: GUESS (high) (self->oStr)
    int count = arr->count;  // src: GUESS (medium) (written as first counted field)
    int elemSize = 4;  // src: GUESS (medium) (size passed to first write)
    *(int*)&out->_absoluteCurrentPos += ((int (*)(char*, int*, unsigned, int*, int))out->_writeFn)((char*)out, &count, 4, &elemSize, 1);
    int resultCount = count;  // src: GUESS (medium) (returned as 2*count+4)
    if (count > 0) {
        NiBinaryStream* out2 = self->oStr;  // src: GUESS (low) (same stream re-read)
        Opaque_1410aadd0_payload* payload = (Opaque_1410aadd0_payload*)arr->elements;  // src: GUESS (medium) (data pointer at +0)
        elemSize = 2;
        *(int*)&out2->_absoluteCurrentPos += ((int (*)(char*, void*, unsigned, int*, int))out2->_writeFn)((char*)out2, payload, 2 * count, &elemSize, 1);
        resultCount = count;
    }
    return 2 * resultCount + 4;
}
