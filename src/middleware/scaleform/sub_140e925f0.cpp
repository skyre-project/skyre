// name: GTessellator::processInterior  // src: GUESS (confidence: medium) (works through the crossings of a scan beam in order and changes the active chains)
// sub_140e925f0: steps through segmented swap entries by float threshold and updates state arrays
#include "types/Struct_140e8db10.h"
#include <stdint.h>

extern "C" unsigned __int64 GTessellator_perceiveStyles(Struct_140e8db10* self, unsigned __int64* edges);  // 140e92260
extern "C" void sub_140e930b0(Struct_140e8db10* tessellator, unsigned int fromIdx, unsigned int toIdx);
extern "C" void GTessellator_sweepScanbeam(void* self, void* chains, float a3);  // 140e93170

namespace {
struct SwapEntry {
    uint32_t idx0;
    uint32_t idx1;
    float time;
};
}  // namespace

extern "C" void sub_140e925f0(Struct_140e8db10* self /* src: GUESS (medium) */, float scanStart /* src: GUESS (medium) */, float scanEnd /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    uint64_t count = self->intersectionCount;
    uint32_t idx = 0;
    float cur = scanStart;
    float prev = scanStart;

    if (count != 0) {
        SwapEntry** pages = (SwapEntry**)self->intersectionPages;
        do {
            cur = pages[(uint64_t)idx >> 6][idx & 0x3F].time;
            if (cur > scanStart)
                break;
            ++idx;
            flags = 1;
        } while ((uint64_t)idx < count);
    }

    sub_140e930b0(self, 0, idx);
    if (flags) {
        GTessellator_perceiveStyles(self, (unsigned __int64*)&self->interiorChains);
    }

    count = self->intersectionCount;
    while ((uint64_t)idx < count) {
        uint32_t start = idx;
        float next = cur;
        if ((uint64_t)idx < count) {
            SwapEntry** pages = (SwapEntry**)self->intersectionPages;
            do {
                next = pages[(uint64_t)idx >> 6][idx & 0x3F].time;
                if (next > cur)
                    break;
                ++idx;
            } while ((uint64_t)idx < count);
        }

        GTessellator_perceiveStyles(self, (unsigned __int64*)&self->interiorChains);
        GTessellator_sweepScanbeam(self, &self->interiorChains, prev);

        if (start < idx) {
            for (uint32_t k = start; k < idx; ++k) {
                uint64_t* arr = (uint64_t*)self->interiorChains;
                SwapEntry** pages = (SwapEntry**)self->intersectionPages;
                SwapEntry* entry = &pages[(uint64_t)k >> 6][k & 0x3F];
                uint32_t* map = (uint32_t*)self->chainPositions;

                uint32_t m1 = map[entry->idx1];
                uint32_t m0 = map[entry->idx0];
                uint64_t tmp64 = arr[m1];
                arr[m1] = arr[m0];
                arr[m0] = tmp64;

                map = (uint32_t*)self->chainPositions;
                uint32_t i1 = entry->idx1;
                uint32_t i0 = entry->idx0;
                uint32_t tmp32 = map[i1];
                map[i1] = map[i0];
                map[i0] = tmp32;
            }
        }

        count = self->intersectionCount;
        prev = cur;
        cur = next;
    }

    GTessellator_perceiveStyles(self, (unsigned __int64*)&self->activeChains);
    if (scanEnd > cur) {
        GTessellator_sweepScanbeam(self, &self->activeChains, cur);
    }
}
