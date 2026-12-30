// name: hkpMoppDefaultSplitter::calculateMaxMinId  // src: HAVOK_SDK (called from a matched function 0.864; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultSplitter::calculateMaxMinId(hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const &,hkpMoppTreeNode *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112abc0: scan records, query vtbl+0x48 per record, accumulate min/max counts into out struct.
#include "types/hkpMoppDefaultSplitter.h"
#include <windows.h>

extern "C" __int64 sub_14112abc0(hkpMoppDefaultSplitter* self /* src: GUESS (medium) */, unsigned int** primitives /* src: GUESS (medium) */, unsigned int* extents /* src: GUESS (medium) */) {
    unsigned int* cursor = *primitives;
    unsigned int minimum = **primitives;
    unsigned int maximum = minimum;
    extents[0xC] = 0;
    extents[0xD] = 0xFFFFFFFF;
    extents[0xE] = 0;
    for (int i = (int)((unsigned int*)primitives)[2] - 1; i >= 0; --i) {
        if (cursor[0] > maximum)
            maximum = cursor[0];
        if (cursor[0] < minimum)
            minimum = cursor[0];
        unsigned int buf[2];
        int n = (*(int (**)(void*, unsigned int*, unsigned int*))(*(char**)(self->primitiveSource) + 0x48))(
            self->primitiveSource, cursor, buf);
        if (n > (int)extents[0xC])
            extents[0xC] = n;
        if (n > 0) {
            unsigned int* p = extents + 0xE;
            for (int k = 0; k < n; ++k) {
                unsigned int property = buf[k];
                if (property < p[-1])
                    p[-1] = property;
                if (property > p[0])
                    p[0] = property;
                ++p;
            }
        }
        cursor += 5;
    }
    unsigned int cnt = ((unsigned int*)primitives)[2];
    extents[0xA] = minimum;
    extents[3] = cnt;
    extents[0xB] = maximum;
    return cnt;
}
