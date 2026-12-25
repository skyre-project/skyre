// name: LookupBitFlagTableEntry  // src: GUESS (confidence: low) (binary search over power-of-two bit position, then dword table lookup with 0x2E fallback; class uncl)
// sub_140d278d0: maps a single-bit value (1,2,4,...,0x80000000) to its bit position + 1 via a binary search, then
// translates it through the dword table at 0x1420cd020 (0x2e when out of range). Values above 0x800000 are rebased
// by 0xFFFFE7 instead (a distinct id range that indexes the same table).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420cd020[];

extern "C" int64_t sub_140d278d0(unsigned* valuePtr /* src: GUESS (medium) */) {
    unsigned value = *valuePtr;  // src: GUESS (medium)
    uint64_t bitIndex;  // src: GUESS (medium)
    if (value > 0x800000) {
        bitIndex = (unsigned)(value - 0xFFFFE7u);
    } else if (value >= 0x8000) {
        if (value >= 0x800000) {
            if (value >= 0x8000000) {
                if (value >= 0x20000000) {
                    if (value >= 0x40000000)
                        bitIndex = (uint8_t)(0x20 - (value < 0x80000000));
                    else
                        bitIndex = 0x1E;
                } else {
                    bitIndex = (uint8_t)(0x1D - (value < 0x10000000));
                }
            } else if (value >= 0x2000000) {
                bitIndex = (uint8_t)(0x1B - (value < 0x4000000));
            } else {
                bitIndex = (uint8_t)(0x19 - (value < 0x1000000));
            }
        } else if (value >= 0x80000) {
            if (value >= 0x200000)
                bitIndex = (uint8_t)(0x17 - (value < 0x400000));
            else
                bitIndex = (uint8_t)(0x15 - (value < 0x100000));
        } else if (value >= 0x20000) {
            bitIndex = (uint8_t)(0x13 - (value < 0x40000));
        } else {
            bitIndex = (uint8_t)(0x11 - (value < 0x10000));
        }
    } else if (value >= 0x80) {
        if (value >= 0x800) {
            if (value >= 0x2000)
                bitIndex = (uint8_t)(0xF - (value < 0x4000));
            else
                bitIndex = (uint8_t)(0xD - (value < 0x1000));
        } else if (value >= 0x200) {
            bitIndex = (uint8_t)(0xB - (value < 0x400));
        } else {
            bitIndex = (uint8_t)(9 - (value < 0x100));
        }
    } else if (value >= 8) {
        if (value >= 0x20)
            bitIndex = (uint8_t)(7 - (value < 0x40));
        else
            bitIndex = (uint8_t)(5 - (value < 0x10));
    } else if (value >= 2) {
        bitIndex = (uint8_t)(3 - (value < 4));
    } else {
        bitIndex = value != 0;
    }
    // out-of-range index falls back to 0x2E
    if ((unsigned)(bitIndex - 1) > 0x21)
        return 0x2E;
    return ((const int*)g_LookupBitFlagTableEntry_data)[bitIndex];
}
