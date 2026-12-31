// name: GCompoundShape::ExpandPathBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721; declared void GCompoundShape::ExpandPathBounds(GCompoundShape::SPath const &,float *,float *,float *,float *))
// sub_140e62d40: min/max range accumulation over a block-indexed table of float pairs
#include <windows.h>
#include "types/GCompoundShape__SPath.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e62d40_a1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e62d40_a1_b {
    unsigned char _pad_0[0x20];
    char* pages;  // 20  src: GUESS (medium)
};
}

struct Rng {
    float lo;
    float hi;
};
extern "C" void sub_140e62d40(GCompoundShape__SPath* path /* src: GUESS (low) */, float* minX /* src: GUESS (low) */, float* minY /* src: GUESS (low) */, float* maxX /* src: GUESS (low) */, float* maxY /* src: GUESS (low) */) {
    for (unsigned i = 0; i < path->NumVertices; ++i) {
        unsigned idx = path->StartVertex + i;
        unsigned char ent = idx;
        Rng* blk = ((Rng**)(((Struct_140e62d40_a1_b*)(*(char**)path))->pages))[(size_t)(idx >> 8)];
        Rng* e = blk + ent;
        if (*minX > e->lo) *minX = e->lo;
        if (*minY > e->hi) *minY = e->hi;
        if (e->lo > *maxX) *maxX = e->lo;
        if (e->hi > *maxY) *maxY = e->hi;
    }
}
