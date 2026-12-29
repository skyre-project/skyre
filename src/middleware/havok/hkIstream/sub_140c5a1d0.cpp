#include "types/hkIstream.h"
// name: hkIstream::operator>>  // src: FO4_PDB (order: between 140c59f30 and 140c5a3a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 50, here 50)
// sub_140c5a1d0: call sub_140c5a630(a1->+0x10), store result as double to *a2, return a1

extern "C" float ReadFloat_5a630(void* p);  // 140c5a630

extern "C" void* sub_140c5a1d0(hkIstream* self /* src: GUESS (medium) */, double* out /* src: GUESS (medium) */) {
    float v = ReadFloat_5a630(self->streamReader);
    *out = v;
    return self;
}
