// name: WriteCountedShortArray  // src: GUESS (confidence: medium) (writes an int count, then count*2-byte payload via the stream's write fn; returns 2*count+4)
// sub_1410aadd0: two-stage counted write through obj->fn(+0x18), returns 2*count+4
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/_nested.h"
#include "types/NiStream.h"

// Opaque_1410aadd0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410aadd0_payload;

extern "C" int sub_1410aadd0(NiStream* self, clib::hkArray* arr /* src: GUESS (low) */) {
    int count = arr->size;  // src: GUESS (medium) (written as first counted field)
    NiStreamSaveBinary(*self, count);
    int resultCount = count;  // src: GUESS (medium) (returned as 2*count+4)
    if (count > 0) {
        Opaque_1410aadd0_payload* payload = (Opaque_1410aadd0_payload*)arr->data;  // src: GUESS (medium) (data pointer at +0)
        NiStreamSaveBinary(*self, (const unsigned short*)payload, count);
        resultCount = count;
    }
    return 2 * resultCount + 4;
}
