// name: BSPathingRequest_ReleaseRefArray_Head  // src: GUESS (confidence: medium) (BSPathingRequest_ReleaseRefArray from the first entry on)
// sub_140502970: forwards (a1, *a1) to sub_1404ee980 inside an EH-state frame.
#include "types/BSPathingRequest.h"
struct BSPathingRequest;
extern "C" void sub_1404ee980(BSPathingRequest* unused, void* o);

extern "C" void sub_140502970(BSPathingRequest* self /* src: GUESS (low) */) {
    try {
        sub_1404ee980(self, *(long long**)self);
    } catch (...) {
        throw;
    }
}
