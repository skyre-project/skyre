// name: DirectX::ComputePitch  // src: FO4_PDB (DirectX::ComputePitch, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.93; callees same 0, other 0)
// The size in bytes of one row and of the whole picture for a picture of a DXGI format.
typedef unsigned long long u64;

struct FormatRange {
    unsigned char first;  // DXGI_FORMAT
    unsigned char last;
    unsigned char bitsPerPixel;
};

// The formats that are not stored in blocks of 4x4 pixels. All others have no size.
static const FormatRange kFormatRanges[] = {
    {1, 4, 128},  // R32G32B32A32
    {5, 8, 96},  // R32G32B32
    {9, 22, 64},  // R16G16B16A16 to X32_TYPELESS_G8X24
    {23, 47, 32},  // R10G10B10A2 to X24_TYPELESS_G8
    {48, 59, 16},  // R8G8 to R16_SINT
    {60, 65, 8},  // R8, A8
    {66, 66, 1},  // R1
    {67, 69, 32},  // R9G9B9E5, R8G8_B8G8, G8R8_G8B8
    {70, 72, 4},                        // BC1
    {73, 78, 8},                        // BC2, BC3
    {79, 81, 4},                        // BC4
    {82, 84, 8},                        // BC5
    {85, 86, 16},  // B5G6R5, B5G5R5A1
    {87, 93, 32},  // B8G8R8A8 to B8G8R8X8_SRGB
    {94, 99, 8},  // BC6H, BC7
};

enum PitchFlags {
    kRowsOf32Bits = 0x1,  // every row starts at a multiple of 4 bytes
    k24BitsPerPixel = 0x10000,
    k16BitsPerPixel = 0x20000,
    k8BitsPerPixel = 0x40000,
};

static __forceinline bool IsBetween(int value, int first, int last) { return value >= first && value <= last; }

static __forceinline bool IsBlockCompressed(int format) { return IsBetween(format, 70, 84) || IsBetween(format, 94, 99); }

static __forceinline u64 BitsPerPixel(int format, unsigned int flags) {
    if (flags & k24BitsPerPixel)
        return 24;
    if (flags & k16BitsPerPixel)
        return 16;
    if (flags & k8BitsPerPixel)
        return 8;
    for (const FormatRange& range : kFormatRanges) {
        if (IsBetween(format, range.first, range.last))
            return range.bitsPerPixel;
    }
    return 0;
}

static __forceinline u64 BlocksFor(u64 pixels) {
    const u64 blocks = (pixels + 3) / 4;
    return blocks > 1 ? blocks : 1;
}

extern "C" void sub_1410203a0(int format, u64 width, u64 height, u64* rowBytes, u64* totalBytes, unsigned int flags) {
    if (IsBlockCompressed(format)) {
        const bool isSmallBlock = IsBetween(format, 70, 72) || IsBetween(format, 79, 81);  // BC1 and BC4
        const u64 bytesPerBlock = isSmallBlock ? 8 : 16;
        *rowBytes = BlocksFor(width) * bytesPerBlock;
        *totalBytes = *rowBytes * BlocksFor(height);
        return;
    }

    const bool isPackedInPairs = IsBetween(format, 68, 69);  // R8G8_B8G8, G8R8_G8B8: two pixels share 4 bytes
    u64 size;
    if (isPackedInPairs) {
        size = (width + 1) / 2 * 4;
    } else {
        const u64 bits = width * BitsPerPixel(format, flags);
        size = flags & kRowsOf32Bits ? (bits + 31) / 32 * 4 : (bits + 7) / 8;
    }
    *rowBytes = size;
    *totalBytes = height * size;
}
