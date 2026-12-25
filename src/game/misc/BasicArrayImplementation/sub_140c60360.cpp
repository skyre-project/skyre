// name: BasicArrayImplementation<unsigned char>::clear  // src: FO4_PDB (order: between 140c602f0 and 140c60370; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
#include "types/BasicArrayImplementation.h"

#pragma optimize("t", on)

extern "C" void sub_140c60360(BasicArrayImplementation* self) {
    self->elementCount = 0;
}
