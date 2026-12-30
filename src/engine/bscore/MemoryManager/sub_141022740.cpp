// name: DirectX::SaveToDDSMemory  // src: FO4_PDB (DirectX::SaveToDDSMemory, Diaphora partial match (Local affinity, ratio 0.850), agrees with candidate rank 1)
// sub_141022740: DirectX::SaveToDDSMemory
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141022740_blob: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141022740_blob {
    unsigned long long pDestination;           // 00  src: GUESS (low)
    unsigned long long bufferSize;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141022740_blob) == 0x10, "Struct_141022740_blob layout");
}

// Callee names are fixed; parameter names below are guesses from call sites.
extern "C" long long MemoryManager_AllocAligned16(void* blob /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */);  // 1410206d0: AllocAligned16
extern "C" long long MemoryManager_FreeAligned16(void* blob /* src: GUESS (medium) */);  // 141020770: FreeAligned16
extern "C" int DirectX_EncodeDDSHeader(const void* metadata /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */, unsigned long long destSize /* src: GUESS (medium) */, void* required /* src: GUESS (medium) */);  // 141022d10: EncodeDDSHeader
extern "C" int crt_memcpy_s_243c0(void* dst /* src: GUESS (medium) */, unsigned long long dstSize /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned long long srcSize /* src: GUESS (medium) */);  // 1410243c0: memcpy_s

namespace {
struct ImageEntry {
    size_t width;
    size_t height;
    unsigned int format;
    unsigned int pad;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct TexMetadata {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    unsigned int miscFlags;
    unsigned int format;
    int dimension;
};
}

extern "C" int sub_141022740(const ImageEntry* images /* src: GUESS (high) */, size_t nimages /* src: GUESS (high) */, const TexMetadata* metadata /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */, Struct_141022740_blob* blob /* src: GUESS (medium) */) {
    if (!images || !nimages)
        return 0x80070057;  // E_INVALIDARG

    size_t required = 0;  // src: GUESS (medium)
    int hr = DirectX_EncodeDDSHeader(metadata, flags, nullptr, 0, &required);  // src: GUESS (medium)
    if (hr < 0)
        return hr;

    size_t total = required;  // src: GUESS (medium)
    for (size_t i = 0; i < nimages; ++i) {  // src: GUESS (medium)
        total += images[i].slicePitch;
        required = total;
        if (!images[i].pixels)
            return 0x80004003;  // E_POINTER
    }

    MemoryManager_FreeAligned16(blob);

    hr = MemoryManager_AllocAligned16(blob, total);
    if (hr < 0)
        return hr;

    uint8_t* pDestination = (uint8_t*)blob->pDestination;  // src: GUESS (medium)
    hr = DirectX_EncodeDDSHeader(metadata, flags, pDestination, blob->bufferSize, &required);
    if (hr < 0) {
        MemoryManager_FreeAligned16(blob);
        return hr;
    }

    pDestination += required;
    size_t remaining = (size_t)blob->bufferSize - required;  // src: GUESS (medium)
    if (!remaining) {
        MemoryManager_FreeAligned16(blob);
        return 0x80004005;  // E_FAIL
    }

    int dim = metadata->dimension;  // src: GUESS (medium)
    if (dim < 2) {
        MemoryManager_FreeAligned16(blob);
        return 0x80004005;  // E_FAIL
    }

    if (dim <= 3) {
        size_t index = 0;  // src: GUESS (medium)
        for (size_t item = 0; item < metadata->arraySize; ++item) {  // src: GUESS (medium)
            for (size_t level = 0; level < metadata->mipLevels; ++level) {  // src: GUESS (medium)
                if (index >= nimages) {
                    MemoryManager_FreeAligned16(blob);
                    return 0x80004005;  // E_FAIL
                }
                size_t dsize = images[index].slicePitch;  // src: GUESS (medium)
                if (crt_memcpy_s_243c0(pDestination, remaining, images[index].pixels, dsize)) {
                    MemoryManager_FreeAligned16(blob);
                    return 0x80004005;  // E_FAIL
                }
                pDestination += dsize;
                remaining -= dsize;
                ++index;
            }
        }
    } else {
        if (dim != 4 || metadata->arraySize != 1) {
            MemoryManager_FreeAligned16(blob);
            return 0x80004005;  // E_FAIL
        }
        size_t d = metadata->depth;  // src: GUESS (medium)
        size_t index = 0;  // src: GUESS (medium)
        for (size_t level = 0; level < metadata->mipLevels; ++level) {  // src: GUESS (medium)
            for (size_t slice = 0; slice < d; ++slice) {  // src: GUESS (medium)
                if (index >= nimages) {
                    MemoryManager_FreeAligned16(blob);
                    return 0x80004005;  // E_FAIL
                }
                size_t dsize = images[index].slicePitch;  // src: GUESS (medium)
                if (crt_memcpy_s_243c0(pDestination, remaining, images[index].pixels, dsize)) {
                    MemoryManager_FreeAligned16(blob);
                    return 0x80004005;  // E_FAIL
                }
                pDestination += dsize;
                remaining -= dsize;
                ++index;
            }
            if (d > 1)
                d >>= 1;
        }
    }

    return 0;
}
