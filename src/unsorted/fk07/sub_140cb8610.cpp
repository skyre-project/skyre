// name: hkaSparseLSQMatrix<float>::hkaSparseLSQMatrix<float>  // src: FO4_PDB (order: between 140cb8540 and 140cb8650; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 54)
// sub_140cb8610: initializes three hkArray fields and two 32-bit fields at +0x30/+0x34
#include <stdint.h>

namespace {
struct HkArray {
    void* data;
    int size;
    uint32_t capacityAndFlags;
};

struct Obj {
    HkArray a;
    HkArray b;
    HkArray c;
    int f30;
    int f34;
};
}  // namespace

extern "C" Obj* sub_140cb8610(Obj* self, int degree /* src: GUESS (medium) */, int numPoints /* src: GUESS (medium) */) {
    self->a.data = nullptr;
    self->a.size = 0;
    self->a.capacityAndFlags = 0x80000000u;
    self->b.data = nullptr;
    self->b.size = 0;
    self->b.capacityAndFlags = 0x80000000u;
    self->c.data = nullptr;
    self->c.size = 0;
    self->c.capacityAndFlags = 0x80000000u;
    self->f30 = degree;
    self->f34 = numPoints;
    return self;
}
