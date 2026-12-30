// name: XAPOBaseWaveHlpNameSpace::IsValidFloatWaveFormat  // src: COMMUNITY (CrashLogger; the code agrees: validates 32-bit float WAVEFORMATEX fields)
// sub_140001684: checks that a small descriptor is self-consistent: the 0x20 format marker, the row size in bytes from width and bit count, and the total size from row size and height. Returns 1 when all checks pass, else 0.

#include <cstdint>

namespace {
// Struct_140001684_desc: the header fields this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140001684_desc {
    std::uint16_t marker;               // 00  // src: GUESS (confidence: low) (0xFFFE selects the extra format check)
    std::uint16_t width;                // 02  // src: GUESS (confidence: low) (multiplied with the bit count into bits per row); name src: GUESS (medium)
    std::uint32_t rowCount;                // 04  // src: GUESS (confidence: low) (multiplied with the height into the total size); name src: GUESS (low)
    std::uint32_t byteSize;                // 08  // src: GUESS (confidence: low) (the stored total size); name src: GUESS (medium)
    std::uint16_t height;               // 0C  // src: GUESS (confidence: low)
    std::uint16_t bitCount;             // 0E  // src: GUESS (confidence: low) (0x20 is the expected value)
    std::uint16_t unk10;                // 10  // src: SHAPE (not read)
    std::uint16_t validBitCount;                // 12  // src: GUESS (confidence: low) (secondary format value: 0 or 0x20 are accepted); name src: GUESS (low)
};
static_assert(sizeof(Struct_140001684_desc) == 0x14, "Struct_140001684_desc layout");
}

extern "C" int sub_140001684(const Struct_140001684_desc* d /* src: GUESS (high) */) {
    bool ok = d->bitCount == 0x20;
    if (d->marker == 0xFFFE && d->validBitCount != 0x20 && d->validBitCount != 0)
        ok = false;

    // bits per row, as a 32-bit signed product, rounded up to whole bytes
    const std::int32_t bitsPerRow = (std::int32_t)((std::uint32_t)d->width * (std::uint32_t)d->bitCount);
    const std::int32_t bytesPerRow = (bitsPerRow + ((bitsPerRow >> 31) & 7)) >> 3;
    if ((std::int32_t)d->height != bytesPerRow)
        ok = false;

    if (d->byteSize != d->rowCount * (std::uint32_t)d->height)
        return 0;
    return ok ? 1 : 0;
}
