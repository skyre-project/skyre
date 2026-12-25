// name: BasicArrayImplementation<char*>::clear  // src: FO4_PDB (order: BasicArrayImplementation<char * __ptr64>::clear; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 8, here 8)
#include "types/BasicArrayImplementation.h"

#pragma optimize("t", on)

extern "C" void sub_140c60380(BasicArrayImplementation* self) {
    self->elementCount = 0;
}
