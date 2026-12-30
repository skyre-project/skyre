// name: ComputeAxisDivisorsAndRebalance  // src: GUESS (confidence: low) (computes per-axis divisors stored at +0xbc/+0xc0, trims run-length entries, then calls rebalance hel)
// Recomputes per-axis divisors and strides, shrinks matching table entries, then rebalances both axes.
#include "types/Struct_140eab040.h"
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_140eab040_startKey_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eab040_startKey_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140eab040_endKey_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eab040_endKey_el {
    unsigned char unk00[0x4];  // 00
};
}
extern "C" long long TessShape_ComputeBounds(Struct_140eab040* self);  // 140eab4e0
extern "C" void Tessellator_BuildScanlineEdgeFlags(Struct_140eab040* self, int axis);  // 140eabc60
extern "C" long long GFxGlyphFitter_computeLerpRamp(Struct_140eab040* self, int axis, int div, int base, int lowerCaseTop, int upperCaseTop);  // 140eab6d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140eab040(Struct_140eab040* self /* src: GUESS (medium) */, int hasAxis2 /* src: GUESS (low) */, int hasAxis1 /* src: GUESS (low) */, int lowerCaseTop /* src: GUESS (medium) */, int upperCaseTop /* src: GUESS (medium) */) {
    Struct_140eab040* bytes = self;  // src: GUESS (low)
    int total = *((int*)self);  // src: GUESS (low) first field of the object
    int div1;  // src: GUESS (medium) stored at +0xbc
    int div2;  // src: GUESS (medium) stored at +0xc0
    long long result;  // src: GUESS (low) return value

    if (hasAxis1)
        div1 = total / hasAxis1;
    else
        div1 = 1;
    self->unkBC = div1;

    if (hasAxis2)
        div2 = total / hasAxis2;
    else
        div2 = 1;
    self->unkC0 = div2;

    result = (unsigned int)(total / div2);
    self->unkC4 = total - total % div2;

    if (hasAxis2 || hasAxis1) {
        unsigned int i = 0;  // src: GUESS (low) loop counter
        if (self->contourCount) {
            u64 idx = 0;  // src: GUESS (low) entry index
            do {
                u64 blockIdx = idx >> 4;  // src: GUESS (low) 16 entries per block
                u64 entryIdx = idx & 0xF;  // src: GUESS (low) index within block
                char* blk = ((char**)self->contourPages)[blockIdx];  // src: GUESS (low) entry block
                unsigned int* ent = (unsigned int*)&((void**)blk)[entryIdx];  // src: GUESS (low) current entry
                unsigned int count = ent[1];  // src: GUESS (medium) run length
                if (count > 2) {
                    char** tab = (char**)self->pointPages;  // src: GUESS (low) key table
                    unsigned int startKey = ent[0];  // src: GUESS (low) first key of run
                    unsigned short* f = (unsigned short*)ARRAY_ELEMENT(Struct_140eab040_startKey_el, (tab[startKey >> 6]), (startKey & 0x3f));  // src: GUESS (low) run start record
                    unsigned int endKey = startKey + count - 1;  // src: GUESS (low) last key of run
                    unsigned short* g = (unsigned short*)ARRAY_ELEMENT(Struct_140eab040_endKey_el, (tab[endKey >> 6]), (endKey & 0x3f));  // src: GUESS (low) run end record
                    if (f[0] == g[0] && f[1] == g[1])
                        ent[1] = count - 1;
                }
                idx = ++i;
            } while ((unsigned long long)i < self->contourCount);
        }

        result = TessShape_ComputeBounds(self);
        if (hasAxis2) {
            result = *(unsigned short*)&self->minY;
            if (self->maxY > (short)result) {
                Tessellator_BuildScanlineEdgeFlags(self, 2);
                short lowSecond = self->minY;  // src: GUESS (low) axis 2 lower bound
                short highSecond = self->maxY;  // src: GUESS (low) axis 2 upper bound
                result = GFxGlyphFitter_computeLerpRamp(self, 2, self->unkC0,  // src: GUESS (low) divisor for axis 2
                                                        lowSecond + (highSecond - lowSecond) / 3, lowerCaseTop, upperCaseTop);
            }
        }
        if (hasAxis1) {
            if (self->maxY > self->minY) {
                Tessellator_BuildScanlineEdgeFlags(self, 1);
                short lowFirst = self->minX;  // src: GUESS (low) axis 1 lower bound
                short highFirst = self->maxX;  // src: GUESS (low) axis 1 upper bound
                return GFxGlyphFitter_computeLerpRamp(self, 1, self->unkBC,  // src: GUESS (low) divisor for axis 1
                                                      lowFirst + (highFirst - lowFirst) / 3, 0, 0);
            }
        }
    }
    return result;
}
