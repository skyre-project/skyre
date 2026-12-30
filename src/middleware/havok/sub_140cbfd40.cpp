// name: hkPackfileData::removeExport  // src: HAVOK_SDK (between matched neighbours of the same object 0.636; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkPackfileData::removeExport(void *))
// Removes matching entries from the array at +0x78 using swap-with-last in reverse order
#include "types/hkPackfileData.h"
#include <stdint.h>

namespace {
struct Pair16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" void sub_140cbfd40(hkPackfileData* packData /* src: GUESS (medium) */, uint64_t targetKey /* src: GUESS (medium) */) {
    int idx = packData->exportCount - 1;
    intptr_t i = idx;
    if (idx >= 0) {
        do {
            Pair16* base = (Pair16*)(void*)packData->exports;
            if (base[i].b == targetKey) {
                int newCount = --packData->exportCount;
                if (newCount != idx) {
                    uint64_t* dst = (uint64_t*)&base[i];
                    intptr_t diff = (char*)&base[newCount] - (char*)dst;
                    intptr_t words = 2;
                    do {
                        *dst = *(uint64_t*)((char*)dst + diff);
                        ++dst;
                        --words;
                    } while (words);
                }
            }
            --idx;
            --i;
        } while (i >= 0);
    }
}
