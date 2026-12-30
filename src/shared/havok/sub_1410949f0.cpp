// name: SerializeRecordWithPayload  // src: GUESS (confidence: low) (writes dword count, 16-byte block, flag byte, then count-sized payload via stream vtable +0x18 with )
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>

// Opaque_1410949f0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410949f0_payload;

namespace {
// Struct_1410949f0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410949f0_srcBytes {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    void* elements;                        // 20  src: GUESS (low)
    unsigned int dwordValue;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    char byteValue;  // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1410949f0_srcBytes) == 0x38, "Struct_1410949f0_srcBytes layout");
}
// Reconstructed sub_1410949f0: writes a2's fields (dword +0x28, 16 bytes +0x10, byte +0x30, ptr +0x20 with count) through the a1->+0x2A0 stream vtable at +0x18, accumulating byte counts into +8.
extern "C" long long sub_1410949f0(NiStream* self /* src: GUESS (medium) */, Struct_1410949f0_srcBytes* src /* src: GUESS (medium) */) {
    if (!src) return 0;
    NiStream* selfBytes = self;  // src: GUESS (medium)
    Struct_1410949f0_srcBytes* srcBytes = src;  // src: GUESS (medium)
    NiBinaryStream* stream = selfBytes->oStr;  // src: GUESS (medium)
    unsigned dwordValue = srcBytes->dwordValue;  // src: GUESS (medium)
    int written = 4;  // src: GUESS (medium)
    int bytesWritten = (((int (*)(void*, unsigned int*, unsigned int, int*, int))stream->_writeFn))(stream, &dwordValue, 4, &written, 1);  // src: GUESS (medium)
    written = 0x10;
    *(int*)&stream->_absoluteCurrentPos += bytesWritten;
    NiBinaryStream* stream2 = selfBytes->oStr;  // src: GUESS (medium)
    __m128 blockValue = _mm_loadu_ps(&srcBytes->unk10);  // src: GUESS (medium)
    int bytesWritten2 = (((int (*)(void*, __m128*, unsigned int, int*, int))stream2->_writeFn))(stream2, &blockValue, 0x10, &written, 1);  // src: GUESS (medium)
    written = 1;
    *(int*)&stream2->_absoluteCurrentPos += bytesWritten2;
    NiBinaryStream* stream3 = selfBytes->oStr;  // src: GUESS (medium)
    char byteValue = srcBytes->byteValue;  // src: GUESS (medium)
    *(int*)&stream3->_absoluteCurrentPos += (((int (*)(void*, char*, unsigned int, int*, int))stream3->_writeFn))(stream3, &byteValue, 1, &written, 1);
    if (dwordValue) {
        NiBinaryStream* stream4 = selfBytes->oStr;  // src: GUESS (medium)
        Opaque_1410949f0_payload* payload = (Opaque_1410949f0_payload*)srcBytes->elements;  // src: GUESS (medium)
        written = 1;
        *(int*)&stream4->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))stream4->_writeFn))(stream4, payload, dwordValue, &written, 1);
        return dwordValue;  // src: GUESS (low)
    }
    return dwordValue;  // src: GUESS (low)
}
