// name: GFxSwfPathData::PathsIterator::ReadNextEdge  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxSwfPathData::PathsIterator::ReadNextEdge(void))
// sub_140e2b210: if state byte at +0x34 != 1, repeatedly call sub_140e2a5f0 while the state is 3.
#include "types/GFxSwfPathData__PathsIterator.h"
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* self);  // 140e2a5f0

extern "C" void sub_140e2b210(GFxSwfPathData__PathsIterator* self /* src: GUESS (medium) */) {
    if ((char)self->Record != 1) {
        do {
            GFxSwfPathData_PathsIterator_ReadNext((char*)self);
        } while ((char)self->Record == 3);
    }
}
