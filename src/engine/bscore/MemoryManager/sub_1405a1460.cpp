// name: ImageConvertChannelFormat  // src: GUESS (confidence: medium) (stb_image-style channel conversion 1-4 channels, allocates via MemoryManager, frees source buffer)
// sub_1405a1460: stbi__convert_format — channel count conversion for 8-bit image data
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" const char* DAT_143211020;

namespace {

__forceinline void* mm_alloc(unsigned int size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

__forceinline unsigned char compute_y(int r, int g, int b) {
    return ((r * 77) + (g * 150) + (29 * b)) >> 8;
}

}  // namespace

#define STBI_CASE(a, b) ((a) * 8 + (b))

extern "C" unsigned char* sub_1405a1460(unsigned char* data, int img_n, int req_comp, unsigned int x, unsigned int y) {
    int i, j;
    unsigned char* good;

    if (req_comp == img_n)
        return data;

    good = (unsigned char*)mm_alloc(req_comp * x * y);
    if (good == nullptr) {
        mm_free(data);
        g_LoadJpegImage_a01a0_ptr = "outofmem";
        return nullptr;
    }

    for (j = 0; j < (int)y; ++j) {
        unsigned char* src = data + j * x * img_n;
        unsigned char* dest = good + j * x * req_comp;

        switch (STBI_CASE(img_n, req_comp)) {
        case STBI_CASE(1, 2):
            for (i = x - 1; i >= 0; --i, src += 1, dest += 2) {
                dest[0] = src[0];
                dest[1] = 255;
            }
            break;
        case STBI_CASE(1, 3):
            for (i = x - 1; i >= 0; --i, src += 1, dest += 3)
                dest[0] = dest[1] = dest[2] = src[0];
            break;
        case STBI_CASE(1, 4):
            for (i = x - 1; i >= 0; --i, src += 1, dest += 4) {
                dest[0] = dest[1] = dest[2] = src[0];
                dest[3] = 255;
            }
            break;
        case STBI_CASE(2, 1):
            for (i = x - 1; i >= 0; --i, src += 2, dest += 1)
                dest[0] = src[0];
            break;
        case STBI_CASE(2, 3):
            for (i = x - 1; i >= 0; --i, src += 2, dest += 3)
                dest[0] = dest[1] = dest[2] = src[0];
            break;
        case STBI_CASE(2, 4):
            for (i = x - 1; i >= 0; --i, src += 2, dest += 4) {
                dest[0] = dest[1] = dest[2] = src[0];
                dest[3] = src[1];
            }
            break;
        case STBI_CASE(3, 4):
            for (i = x - 1; i >= 0; --i, src += 3, dest += 4) {
                dest[0] = src[0];
                dest[1] = src[1];
                dest[2] = src[2];
                dest[3] = 255;
            }
            break;
        case STBI_CASE(3, 1):
            for (i = x - 1; i >= 0; --i, src += 3, dest += 1)
                dest[0] = compute_y(src[0], src[1], src[2]);
            break;
        case STBI_CASE(3, 2):
            for (i = x - 1; i >= 0; --i, src += 3, dest += 2) {
                dest[0] = compute_y(src[0], src[1], src[2]);
                dest[1] = 255;
            }
            break;
        case STBI_CASE(4, 1):
            for (i = x - 1; i >= 0; --i, src += 4, dest += 1)
                dest[0] = compute_y(src[0], src[1], src[2]);
            break;
        case STBI_CASE(4, 2):
            for (i = x - 1; i >= 0; --i, src += 4, dest += 2) {
                dest[0] = compute_y(src[0], src[1], src[2]);
                dest[1] = src[3];
            }
            break;
        case STBI_CASE(4, 3):
            for (i = x - 1; i >= 0; --i, src += 4, dest += 3) {
                dest[0] = src[0];
                dest[1] = src[1];
                dest[2] = src[2];
            }
            break;
        }
    }

    mm_free(data);
    return good;
}
