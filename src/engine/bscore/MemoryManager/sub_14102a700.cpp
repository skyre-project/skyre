// name: DirectX::_Capture  // src: FO4_PDB (DirectX::_Capture, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.11; callees same 1, other 0)
// sub_14102a700: copies mapped D3D11 staging texture subresources into a DirectX::ScratchImage
#include "types/DirectX__ScratchImage.h"
#include <stdint.h>
#include <stddef.h>

// Opaque_14102a700_resource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102a700_resource;

extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" int SafeMemcpy(void* dst, unsigned long long dstSize, const void* src, unsigned long long srcSize);  // 14102ab20

namespace {
struct MappedSubresource {
    void* pData;
    uint32_t RowPitch;
    uint32_t DepthPitch;
};

struct TexMetadata {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
};

struct Image {
    size_t width;
    size_t height;
    uint32_t format;
    uint32_t pad14;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};
}  // namespace

extern "C" int32_t sub_14102a700(void* context /* src: GUESS (medium) D3D11 device context */, Opaque_14102a700_resource* resource /* src: GUESS (medium) mapped staging texture */, const TexMetadata* metadata /* src: GUESS (high) TexMetadata shape */, DirectX__ScratchImage* scratchImage /* src: GUESS (medium) DirectX::ScratchImage */) {
    if (!context || !resource || !scratchImage->unk50)
        return 0x80004003;

    typedef int32_t(__fastcall * MapFn)(void*, void*, uint32_t, uint32_t, uint32_t, MappedSubresource*);
    typedef void(__fastcall * UnmapFn)(void*, void*, uint32_t);

    MappedSubresource mapped;  // src: GUESS (medium) Map() output

    if (metadata->dimension == 4) {
        size_t height = metadata->height;  // src: GUESS (medium) mip-level height
        size_t mip = 0;  // src: GUESS (high) mip loop index
        size_t depth = metadata->depth;  // src: GUESS (medium) slice count
        if (metadata->mipLevels) {
            do {
                int32_t hr = (*(MapFn*)(*(char**)context + 0x70))(context, resource, mip, 1, 0, &mapped);  // src: GUESS (high) HRESULT from Map
                if (hr < 0)
                    return hr;

                uint8_t* sptr = (uint8_t*)mapped.pData;  // src: GUESS (medium) mapped source cursor
                if (!sptr) {
                    (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, mip);
                    return 0x80004003;
                }

                int fmt = metadata->format;  // src: GUESS (medium) DXGI format
                size_t lines;  // src: GUESS (medium) rows to copy (block rows for BC formats)
                if ((fmt >= 0x46 && fmt <= 0x54) || (uint32_t)(fmt - 0x5E) <= 5) {
                    size_t blocks = (height + 3) >> 2;  // src: GUESS (medium) 4x4 block rows
                    lines = 1;
                    if (blocks > 1)
                        lines = blocks;
                } else {
                    lines = height;
                }

                for (size_t slice = 0; slice < depth; ++slice) {
                    Image* img = (Image*)DirectX_ScratchImage_GetImage(scratchImage, mip, 0, slice);  // src: GUESS (medium) destination image
                    if (!img) {
                        (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, mip);
                        return 0x80004005;
                    }
                    uint8_t* dptr = img->pixels;  // src: GUESS (medium) destination cursor
                    if (!dptr) {
                        (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, mip);
                        return 0x80004003;
                    }

                    uint8_t* srcRow = sptr;  // src: GUESS (medium) current source row
                    if (lines) {
                        size_t msize = mapped.RowPitch;  // src: GUESS (medium) bytes to copy per row
                        size_t count = lines;  // src: GUESS (medium) row counter
                        size_t dpitch = img->rowPitch;  // src: GUESS (medium) destination row pitch
                        do {
                            if (msize >= dpitch)
                                msize = dpitch;
                            SafeMemcpy(dptr, dpitch, srcRow, msize);
                            msize = mapped.RowPitch;
                            dpitch = img->rowPitch;
                            srcRow += mapped.RowPitch;
                            dptr += dpitch;
                        } while (--count);
                    }
                    sptr += mapped.DepthPitch;
                }

                (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, mip);
                ++mip;
                if (height > 1)
                    height >>= 1;
                if (depth > 1)
                    depth >>= 1;
            } while (mip < metadata->mipLevels);
        }
        return 0;
    }

    size_t item = 0;  // src: GUESS (high) array index loop
    if (metadata->arraySize) {
        do {
            size_t mipLevels = metadata->mipLevels;  // src: GUESS (medium) mip count for this item
            size_t mip = 0;  // src: GUESS (high) mip loop index
            size_t height = metadata->height;  // src: GUESS (medium) mip-level height
            if (mipLevels) {
                do {
                    uint32_t subresource = (uint32_t)mip + (uint32_t)item * (uint32_t)mipLevels;  // src: GUESS (high) D3D subresource index
                    int32_t hr = (*(MapFn*)(*(char**)context + 0x70))(context, resource, subresource, 1, 0, &mapped);  // src: GUESS (high) HRESULT from Map
                    if (hr < 0)
                        return hr;

                    Image* img = (Image*)DirectX_ScratchImage_GetImage(scratchImage, mip, item, 0);  // src: GUESS (medium) destination image
                    if (!img) {
                        (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, subresource);
                        return 0x80004005;
                    }
                    uint8_t* dptr = img->pixels;  // src: GUESS (medium) destination cursor
                    if (!dptr) {
                        (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, subresource);
                        return 0x80004003;
                    }

                    int fmt = metadata->format;  // src: GUESS (medium) DXGI format
                    size_t lines;  // src: GUESS (medium) rows to copy (block rows for BC formats)
                    if ((fmt >= 0x46 && fmt <= 0x54) || (uint32_t)(fmt - 0x5E) <= 5) {
                        size_t blocks = (height + 3) >> 2;  // src: GUESS (medium) 4x4 block rows
                        lines = 1;
                        if (blocks > 1)
                            lines = blocks;
                    } else {
                        lines = height;
                    }

                    uint8_t* sptr = (uint8_t*)mapped.pData;  // src: GUESS (medium) mapped source cursor
                    if (lines) {
                        size_t msize = mapped.RowPitch;  // src: GUESS (medium) bytes to copy per row
                        size_t dpitch = img->rowPitch;  // src: GUESS (medium) destination row pitch
                        do {
                            if (msize >= dpitch)
                                msize = dpitch;
                            SafeMemcpy(dptr, dpitch, sptr, msize);
                            msize = mapped.RowPitch;
                            dpitch = img->rowPitch;
                            sptr += mapped.RowPitch;
                            dptr += dpitch;
                        } while (--lines);
                    }

                    (*(UnmapFn*)(*(char**)context + 0x78))(context, resource, subresource);
                    ++mip;
                    if (height > 1)
                        height >>= 1;
                    mipLevels = metadata->mipLevels;
                } while (mip < mipLevels);
            }
            ++item;
        } while (item < metadata->arraySize);
    }
    return 0;
}
