// name: BasicArrayImplementation<unsigned char>::getSize  // src: FO4_PDB (order: between 140c60ed0 and 140c60f40; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 4, here 4)
#include "types/BasicArrayImplementation.h"

extern "C" unsigned int sub_140c60f00(BasicArrayImplementation* self) {
    return self->elementCount;
}
