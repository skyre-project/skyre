// name: GTessellator::processInterior  // src: GUESS (confidence: medium) (works through the crossings of a scan beam in order and changes the active chains)
// sub_140e925f0: steps through segmented swap entries by float threshold and updates state arrays
#include "types/Struct_140e8db10.h"
#include <stdint.h>

extern "C" unsigned __int64 GTessellator_perceiveStyles(Struct_140e8db10* a1, unsigned __int64* a2);  // 140e92260
extern "C" void sub_140e930b0(Struct_140e8db10* a1, unsigned int a2, unsigned int a3);
extern "C" void GTessellator_sweepScanbeam(void* a1, void* a2, float a3);  // 140e93170

namespace {
struct SwapEntry {
    uint32_t idx0;
    uint32_t idx1;
    float time;
};
}  // namespace

extern "C" void sub_140e925f0(Struct_140e8db10* a1, float a2, float a3, int a4) {
    uint64_t count = a1->unk170;
    uint32_t idx = 0;
    float cur = a2;
    float prev = a2;

    if (count != 0) {
        SwapEntry** pages = (SwapEntry**)a1->unk188;
        do {
            cur = pages[(uint64_t)idx >> 6][idx & 0x3F].time;
            if (cur > a2)
                break;
            ++idx;
            a4 = 1;
        } while ((uint64_t)idx < count);
    }

    sub_140e930b0(a1, 0, idx);
    if (a4) {
        GTessellator_perceiveStyles(a1, (unsigned __int64*)&a1->unk128);
    }

    count = a1->unk170;
    while ((uint64_t)idx < count) {
        uint32_t start = idx;
        float next = cur;
        if ((uint64_t)idx < count) {
            SwapEntry** pages = (SwapEntry**)a1->unk188;
            do {
                next = pages[(uint64_t)idx >> 6][idx & 0x3F].time;
                if (next > cur)
                    break;
                ++idx;
            } while ((uint64_t)idx < count);
        }

        GTessellator_perceiveStyles(a1, (unsigned __int64*)&a1->unk128);
        GTessellator_sweepScanbeam(a1, &a1->unk128, prev);

        if (start < idx) {
            for (uint32_t k = start; k < idx; ++k) {
                uint64_t* arr = (uint64_t*)a1->unk128;
                SwapEntry** pages = (SwapEntry**)a1->unk188;
                SwapEntry* entry = &pages[(uint64_t)k >> 6][k & 0x3F];
                uint32_t* map = (uint32_t*)a1->unk158;

                uint32_t m1 = map[entry->idx1];
                uint32_t m0 = map[entry->idx0];
                uint64_t tmp64 = arr[m1];
                arr[m1] = arr[m0];
                arr[m0] = tmp64;

                map = (uint32_t*)a1->unk158;
                uint32_t i1 = entry->idx1;
                uint32_t i0 = entry->idx0;
                uint32_t tmp32 = map[i1];
                map[i1] = map[i0];
                map[i0] = tmp32;
            }
        }

        count = a1->unk170;
        prev = cur;
        cur = next;
    }

    GTessellator_perceiveStyles(a1, (unsigned __int64*)&a1->unk110);
    if (a3 > cur) {
        GTessellator_sweepScanbeam(a1, &a1->unk110, cur);
    }
}
