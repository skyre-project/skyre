// name: WriteCountedShortArray  // src: GUESS (confidence: medium) (writes an int count, then count*2-byte payload via the stream's write fn; returns 2*count+4)
// sub_1410aadd0: two-stage counted write through obj->fn(+0x18), returns 2*count+4
#include "ni_stream_binary.h"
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
    int count = arr->count;  // src: GUESS (medium) (written as first counted field)
    NiStreamSaveBinary(*self, count);
    int resultCount = count;  // src: GUESS (medium) (returned as 2*count+4)
    if (count > 0) {
        Opaque_1410aadd0_payload* payload = (Opaque_1410aadd0_payload*)arr->elements;  // src: GUESS (medium) (data pointer at +0)
        NiStreamSaveBinary(*self, (const unsigned short*)payload, count);
        resultCount = count;
    }
    return 2 * resultCount + 4;
}
