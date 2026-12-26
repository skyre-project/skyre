// name: `anonymous namespace'::ObjectTypeFinder::VisitFactory  // src: FO4_PDB (order: between 1401e80c0 and 1401e81f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 63, here 63)
// sub_1401e81b0: vcall a2->[0x28]; if result == *(u32*)(a1+8) store a2 at a1+0x10 and return 0, else return 1.
#include "types/IFormFactory.h"
#include "types/_A0x9542c6a2__ObjectTypeFinder.h"
extern "C" int sub_1401e81b0(_A0x9542c6a2__ObjectTypeFinder* self /* src: GUESS (medium) */, void* candidate /* src: GUESS (low) */) {
    unsigned int result = ((unsigned int (*)(void*))(*(const IFormFactory_vtbl**)candidate)->GetObjectType)(candidate);  // src: GUESS (low)
    if (result != self->targetType)
        return 1;
    self->foundFactory = candidate;
    return 0;
}
