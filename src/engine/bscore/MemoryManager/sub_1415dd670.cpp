// name: JpegGetBit  // src: GUESS (confidence: medium) (refills a bit buffer when count drops below 1, shifts it left, returns the MSB mask)
// sub_1415dd670: pop one bit from the JPEG bit buffer (refill when count < 1), return its MSB mask

namespace {
// Struct_1415dd670_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415dd670_base {
    unsigned char _pad_0[0x4720];
    unsigned int bitBuffer;               // 4720  src: GUESS (low)
    int bitCount;                        // 4724  src: GUESS (low)
};
static_assert(sizeof(Struct_1415dd670_base) == 0x4728, "Struct_1415dd670_base layout");
}
struct stbi_jpeg;
extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0

extern "C" unsigned int sub_1415dd670(stbi_jpeg* jpeg /* src: GUESS (medium) */) {
    Struct_1415dd670_base* base = (Struct_1415dd670_base*)jpeg;  // src: GUESS (low)
    int bitCount = base->bitCount;  // src: GUESS (medium)
    if (bitCount < 1) {
        stbi_grow_buffer_unsafe(jpeg);
        bitCount = base->bitCount;
    }
    unsigned int bitBuffer = base->bitBuffer;  // src: GUESS (medium)
    base->bitBuffer = bitBuffer * 2;
    base->bitCount = bitCount - 1;
    return bitBuffer & 0x80000000u;
}
