// name: ExpandPalettedImageData  // src: GUESS (confidence: medium) (expands per-pixel palette indices to RGB or RGBA, allocates new MM buffer, frees old image[3])
// sub_1415d6d80: expand byte table via 4-byte-entry lookup into new MM buffer (size = w*h*a4), swap into a1[3].
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_1415d6d80_indices: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d6d80_indices {
    unsigned char paletteIndex;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1415d6d80_indices) == 0x8, "Struct_1415d6d80_indices layout");
}

// Opaque_1415d6d80_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d6d80_unused;

namespace {
// Struct_1415d6d80_image_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415d6d80_image::unk00; class not known)
struct Struct_1415d6d80_image_unk00 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1415d6d80_image_unk00) == 0x8, "Struct_1415d6d80_image_unk00 layout");
}

namespace {
// Struct_1415d6d80_image: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d6d80_image {
    Struct_1415d6d80_image_unk00* header;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* pixels;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d6d80_image) == 0x20, "Struct_1415d6d80_image layout");
}

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_1415d6d80(Struct_1415d6d80_image* image /* src: GUESS (medium) */, unsigned char* palette /* src: GUESS (medium) */, Opaque_1415d6d80_unused* unused /* src: GUESS (low) */, int bytesPerPixel /* src: GUESS (medium) */) {
    unsigned char* indices = (unsigned char*)image->pixels;  // src: GUESS (medium) index buffer currently held in image[3]
    unsigned pixelCount = *(unsigned*)image->header * image->header->unk04;  // src: GUESS (medium) width * height
    // Lazy one-time init of the memory manager (state 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* result = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, pixelCount * bytesPerPixel, 0, 0);
    Struct_1415d6d80_indices* newBuffer = (Struct_1415d6d80_indices*)result;  // src: GUESS (medium) new buffer that replaces image[3]
    if (result) {
        if (pixelCount) {
            if (bytesPerPixel == 3) {
                char* dst = result + 2;  // src: GUESS (medium) output write cursor
                unsigned long long remaining = pixelCount;  // src: GUESS (medium) pixels left to write
                do {
                    unsigned long long index = *indices;  // src: GUESS (medium) palette index for this pixel
                    dst += 3;
                    ++indices;
                    unsigned char blue = palette[4 * index + 2];  // src: GUESS (low) third palette channel
                    dst[-5] = palette[4 * index];
                    dst[-4] = palette[4 * index + 1];
                    dst[-3] = blue;
                    --remaining;
                } while (remaining);
            } else {
                char* dst = result + 2;  // src: GUESS (medium) output write cursor
                unsigned long long remaining = pixelCount;  // src: GUESS (medium) pixels left to write
                do {
                    unsigned long long index = *indices;  // src: GUESS (medium) palette index for this pixel
                    dst += 4;
                    ++indices;
                    unsigned char alpha = palette[4 * index + 3];  // src: GUESS (low) fourth palette channel
                    dst[-6] = palette[4 * index];
                    dst[-5] = palette[4 * index + 1];
                    dst[-4] = palette[4 * index + 2];
                    dst[-3] = alpha;
                    --remaining;
                } while (remaining);
            }
        }
        Struct_1415d6d80_indices* oldBuffer = (Struct_1415d6d80_indices*)image->pixels;  // src: GUESS (medium) buffer being replaced
        // Free the old index buffer only after the new image is fully written, then swap it in.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, 0);
        image->pixels = newBuffer;
        return 1;
    }
    return (long long)result;
}
