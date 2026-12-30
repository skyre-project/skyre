#include "types/hkIstream.h"
// name: hkIstream::operator>>  // src: FO4_PDB (order: between 140c59f30 and 140c5a3a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 43, here 43)
// sub_140c5a190: call sub_140c5a630(a1->+0x10) -> float, store to *out, return a1

extern "C" float ReadFloat_5a630(void* p);  // 140c5a630

extern "C" void* sub_140c5a190(hkIstream* istream /* src: GUESS (high) */, float* floatOut /* src: GUESS (high) */) {
    *floatOut = ReadFloat_5a630(istream->streamReader);
    return istream;
}
