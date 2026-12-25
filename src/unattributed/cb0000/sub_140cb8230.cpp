// name: hkaNURBS::MinIndex  // src: FO4_PDB (hkaNURBS::MinIndex, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.83; callees same 0, other 0)
// The place of the smallest number, the first one if there are several; -1 without any.
#include "types/_hk.h"

extern "C" int sub_140cb8230(const clib::hkArrayOf<float>* values, int count) {
    if (count <= 0)
        return -1;
    int smallest = 0;
    for (int i = 1; i < count; ++i)
        if (values->items[i] < values->items[smallest])
            smallest = i;
    return smallest;
}
