#include "types/hkIstream.h"
// name: hkIstream::operator>>  // src: FO4_PDB (order: between 140c59f30 and 140c5a3a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 34)
// sub_140c5a060: forwards (dest, 1) to vfunc +0x20 of *(this+0x10), returns this.

extern "C" void* sub_140c5a060(hkIstream* self, void* dest /* src: GUESS (medium) */) {
    char* obj = (char*)self->streamReader;
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x20))(obj, dest, 1);
    return self;
}
