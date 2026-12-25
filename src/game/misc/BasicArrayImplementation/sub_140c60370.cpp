// name: BasicArrayImplementation<float>::clear  // src: FO4_PDB (order: between 140c602f0 and 140c603d0; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 8, here 8)
#include "types/BasicArrayImplementation.h"

#pragma optimize("t", on)

extern "C" void sub_140c60370(BasicArrayImplementation* self) {
    self->elementCount = 0;
}
