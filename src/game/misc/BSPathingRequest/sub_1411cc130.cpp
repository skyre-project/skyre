// name: BSPathingRequest::Cleanup  // src: GUESS (confidence: low) (thin wrapper forwarding self and its first-field pointer to one callee, rethrowing on exception)
#include "types/BSPathingRequest.h"
struct BSPathingRequest;

// sub_1411cc130: forwards (a1, *a1) to sub_1404ee980 under an EH scope.
extern "C" void sub_1404ee980(BSPathingRequest* unused, void* o);

extern "C" void sub_1411cc130(BSPathingRequest* self /* src: GUESS (medium) */) {
    try {
        sub_1404ee980(self, (long long*)*(long long*)self);
    } catch (...) {
        throw;
    }
}
