// name: GArray<GFxFilterDesc>::GArray(const GArray&)  // src: GUESS (confidence: medium) (an empty array, room for the other's elements of 0x9C bytes, then a copy of them)
// sub_140d301c0: init container from (src ptr, count) pair; zero header, reserve n*1.25, set size, copy 0x9c-byte elements.
#include "types/Struct_140d7c720.h"
#include "types/Struct_140d30970.h"

namespace {
// Struct_140d301c0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d301c0_unk00_el {
    unsigned char filter[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x94];
};
static_assert(sizeof(Struct_140d301c0_unk00_el) == 0x9C, "Struct_140d301c0_unk00_el layout");
}
extern "C" void GArrayDataBase_Reserve_36d40(Struct_140d7c720* a, void* b, unsigned long long c);  // 140d36d40
extern "C" void GArray_CopyFilterDescs(void* a, unsigned long long b, void* c);  // 140d31650

extern "C" unsigned long long* sub_140d301c0(Struct_140d7c720* pheapAddr /* src: GUESS (medium) */, Struct_140d30970* source /* src: GUESS (high) */) {
    pheapAddr->filters = 0;
    pheapAddr->filterCount = 0;
    pheapAddr->filterCapacity = 0;
    unsigned long long n = source->unk08;
    void* src = (void*)source->unk00;
    if (n) {
        volatile unsigned idx = 0;
        unsigned long long total = (unsigned long long)idx + n;
        if (total < (unsigned long long)idx) {
            return (unsigned long long*)pheapAddr;
        }
        GArrayDataBase_Reserve_36d40(pheapAddr, pheapAddr, total + (total >> 2));
        pheapAddr->filterCount = total;
        GArray_CopyFilterDescs(((Struct_140d301c0_unk00_el*)pheapAddr->filters)[(unsigned long long)idx].filter, n, src);
    }
    return (unsigned long long*)pheapAddr;
}
