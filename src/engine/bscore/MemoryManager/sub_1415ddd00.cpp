// name: ConvertImageChannels  // src: GUESS (confidence: medium) (switches on img_n and req_comp-style channel counts, computes luma, allocates output and frees input)
// sub_1415ddd00: image pixel channel format converter (1..4 -> req_comp channels)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
__forceinline uint8_t compute_y(int r /* src: GUESS (high) */, int g /* src: GUESS (high) */, int b /* src: GUESS (high) */) {
    return ((r * 77) + (g * 150) + (29 * b)) >> 8;
}
}

// DAT_14369a810 is the global MemoryManager instance; sub_140cde250 allocates, sub_140cde6a0 frees.
extern "C" uint8_t* sub_1415ddd00(uint8_t* data /* src: GUESS (medium) */, int img_n /* src: GUESS (medium) */, int req_comp /* src: GUESS (medium) */, int x /* src: GUESS (medium) */, int y /* src: GUESS (medium) */) {
    (void)req_comp;
    if (!img_n)
        return data;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    uint8_t* good = (uint8_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0, 0, false);  // src: GUESS (medium) output buffer

    if (good == nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(data, false);
        return nullptr;
    }

    for (int j = 0; j < y; ++j) {  // src: GUESS (high) row index
        uint8_t* src = data + j * x * img_n;  // src: GUESS (high) input row pointer
        uint8_t* dest = good;  // src: GUESS (high) output write cursor

        switch (img_n * 8) {
        case 1 * 8 + 2:
            for (int i = x - 1; i >= 0; --i, src += 1, dest += 2) {  // src: GUESS (medium) pixel countdown
                dest[0] = src[0];
                dest[1] = 255;
            }
            break;
        case 1 * 8 + 3:
            for (int i = x - 1; i >= 0; --i, src += 1, dest += 3) {  // src: GUESS (medium) pixel countdown
                dest[0] = dest[1] = dest[2] = src[0];
            }
            break;
        case 1 * 8 + 4:
            for (int i = x - 1; i >= 0; --i, src += 1, dest += 4) {  // src: GUESS (medium) pixel countdown
                dest[0] = dest[1] = dest[2] = src[0];
                dest[3] = 255;
            }
            break;
        case 2 * 8 + 1:
            for (int i = x - 1; i >= 0; --i, src += 2, dest += 1) {  // src: GUESS (medium) pixel countdown
                dest[0] = src[0];
            }
            break;
        case 2 * 8 + 3:
            for (int i = x - 1; i >= 0; --i, src += 2, dest += 3) {  // src: GUESS (medium) pixel countdown
                dest[0] = dest[1] = dest[2] = src[0];
            }
            break;
        case 2 * 8 + 4:
            for (int i = x - 1; i >= 0; --i, src += 2, dest += 4) {  // src: GUESS (medium) pixel countdown
                dest[0] = dest[1] = dest[2] = src[0];
                dest[3] = src[1];
            }
            break;
        case 3 * 8 + 1:
            for (int i = x - 1; i >= 0; --i, src += 3, dest += 1) {  // src: GUESS (medium) pixel countdown
                dest[0] = compute_y(src[0], src[1], src[2]);
            }
            break;
        case 3 * 8 + 2:
            for (int i = x - 1; i >= 0; --i, src += 3, dest += 2) {  // src: GUESS (medium) pixel countdown
                dest[0] = compute_y(src[0], src[1], src[2]);
                dest[1] = 255;
            }
            break;
        case 3 * 8 + 4:
            for (int i = x - 1; i >= 0; --i, src += 3, dest += 4) {  // src: GUESS (medium) pixel countdown
                dest[0] = src[0];
                dest[1] = src[1];
                dest[2] = src[2];
                dest[3] = 255;
            }
            break;
        case 4 * 8 + 1:
            for (int i = x - 1; i >= 0; --i, src += 4, dest += 1) {  // src: GUESS (medium) pixel countdown
                dest[0] = compute_y(src[0], src[1], src[2]);
            }
            break;
        case 4 * 8 + 2:
            for (int i = x - 1; i >= 0; --i, src += 4, dest += 2) {  // src: GUESS (medium) pixel countdown
                dest[0] = compute_y(src[0], src[1], src[2]);
                dest[1] = src[3];
            }
            break;
        case 4 * 8 + 3:
            for (int i = x - 1; i >= 0; --i, src += 4, dest += 3) {  // src: GUESS (medium) pixel countdown
                dest[0] = src[0];
                dest[1] = src[1];
                dest[2] = src[2];
            }
            break;
        default:
            break;
        }
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(data, false);
    return good;
}
