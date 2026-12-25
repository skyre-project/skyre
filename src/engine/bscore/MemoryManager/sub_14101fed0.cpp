// name: DDSPixelFormatToDXGIFormat  // src: GUESS (confidence: high) (converts DDS_PIXELFORMAT to DXGI_FORMAT per the header comment)
// sub_14101fed0: converts a DDS_PIXELFORMAT (32-byte header block) to the corresponding DXGI_FORMAT enum value.
#include <stdint.h>

namespace {
struct DDS_PIXELFORMAT {
    uint32_t size;
    uint32_t flags;
    uint32_t fourCC;
    uint32_t RGBBitCount;
    uint32_t RBitMask;
    uint32_t GBitMask;
    uint32_t BBitMask;
    uint32_t ABitMask;
};

static __forceinline bool CheckBitMask(
    const DDS_PIXELFORMAT& ddpf, uint32_t r, uint32_t g, uint32_t b, uint32_t a) {
    return ddpf.RBitMask == r && ddpf.GBitMask == g && ddpf.BBitMask == b && ddpf.ABitMask == a;
}
}  // namespace

extern "C" uint32_t sub_14101fed0(const DDS_PIXELFORMAT* ddpf) {
    if (ddpf->flags & 0x40) {
        switch (ddpf->RGBBitCount) {
        case 32:
            if (CheckBitMask(*ddpf, 0x000000ff, 0x0000ff00, 0x00ff0000, 0xff000000))
                return 28;
            if (CheckBitMask(*ddpf, 0x00ff0000, 0x0000ff00, 0x000000ff, 0xff000000))
                return 87;
            if (CheckBitMask(*ddpf, 0x00ff0000, 0x0000ff00, 0x000000ff, 0x00000000))
                return 88;
            if (CheckBitMask(*ddpf, 0x3ff00000, 0x000ffc00, 0x000003ff, 0xc0000000))
                return 24;
            if (CheckBitMask(*ddpf, 0x0000ffff, 0xffff0000, 0x00000000, 0x00000000))
                return 35;
            if (CheckBitMask(*ddpf, 0xffffffff, 0x00000000, 0x00000000, 0x00000000))
                return 41;
            break;

        case 16:
            if (CheckBitMask(*ddpf, 0x7c00, 0x03e0, 0x001f, 0x8000))
                return 86;
            if (CheckBitMask(*ddpf, 0xf800, 0x07e0, 0x001f, 0x0000))
                return 85;
            break;
        }
    } else if (ddpf->flags & 0x20000) {
        switch (ddpf->RGBBitCount) {
        case 8:
            if (CheckBitMask(*ddpf, 0x000000ff, 0x00000000, 0x00000000, 0x00000000))
                return 61;
            break;

        case 16:
            if (CheckBitMask(*ddpf, 0x0000ffff, 0x00000000, 0x00000000, 0x00000000))
                return 56;
            if (CheckBitMask(*ddpf, 0x000000ff, 0x00000000, 0x00000000, 0x0000ff00))
                return 49;
            break;
        }
    } else if (ddpf->flags & 0x2) {
        if (8 == ddpf->RGBBitCount)
            return 65;
    } else if (ddpf->flags & 0x4) {
        if (0x31545844 == ddpf->fourCC)
            return 71;
        if (0x33545844 == ddpf->fourCC)
            return 74;
        if (0x35545844 == ddpf->fourCC)
            return 77;
        if (0x32545844 == ddpf->fourCC)
            return 74;
        if (0x34545844 == ddpf->fourCC)
            return 77;
        if (0x31495441 == ddpf->fourCC)
            return 80;
        if (0x55344342 == ddpf->fourCC)
            return 80;
        if (0x53344342 == ddpf->fourCC)
            return 81;
        if (0x32495441 == ddpf->fourCC)
            return 83;
        if (0x55354342 == ddpf->fourCC)
            return 83;
        if (0x53354342 == ddpf->fourCC)
            return 84;
        if (0x47424752 == ddpf->fourCC)
            return 68;
        if (0x42475247 == ddpf->fourCC)
            return 69;

        switch (ddpf->fourCC) {
        case 36:
            return 11;
        case 110:
            return 13;
        case 111:
            return 54;
        case 112:
            return 34;
        case 113:
            return 10;
        case 114:
            return 41;
        case 115:
            return 16;
        case 116:
            return 2;
        }
    }
    return 0;
}
