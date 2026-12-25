// name: GFxPathDataEncoder::WriteSInt15  // src: SCALEFORM_SDK (GFxPathDataStorage.h declares UInt WriteSInt15(SInt); matched by what it does: one or two bytes for a signed 15-bit number, returns the count; confidence high)
// sub_140e809f0: Appends a signed number to a paged byte stream: one byte (the number shifted up by one) when it lies in -64..63,
// otherwise two bytes, the first with its lowest bit set. Returns the number of bytes written.
#include "gfx_paged_array.h"

namespace {
using ByteStream = gfx::PagedArray<unsigned char, 12>;  // pages of 4 KB
}

extern "C" void GArrayPagedBase_allocatePage_81170(ByteStream* stream, unsigned long long page);  // 140e81170: makes a page of the stream

extern "C" int sub_140e809f0(ByteStream** data /* src: SCALEFORM_SDK (GFxPathDataEncoder::Data) */, int value /* src: GUESS (high) */) {
    if ((unsigned)(value + 0x40) <= 0x7F) {
        (*data)->Append((unsigned char)(value * 2), GArrayPagedBase_allocatePage_81170);
        return 1;
    }
    (*data)->Append((unsigned char)(value * 2 + 1), GArrayPagedBase_allocatePage_81170);
    (*data)->Append((unsigned char)(value >> 7), GArrayPagedBase_allocatePage_81170);
    return 2;
}
