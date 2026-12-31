// fk11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/fk11.h
#include "types/fk11.h"
#include <new>

// sub_14134b500  name: fk11::fk11  // src: GUESS (confidence: medium) (zero-inits several embedded sub-object blocks at fixed offsets, returns this, looks like a construct)
// sub_14134b500: constructor: the texts start empty, all numbers with 0
void* fk11::Construct_14134b500() {
    SKD_FN(14134b500);
    return new (this) fk11;
}
