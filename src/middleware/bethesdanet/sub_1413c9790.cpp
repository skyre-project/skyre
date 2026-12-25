// name: DeleteRequest  // src: GUESS (confidence: medium) (a deleter: runs the destructor and gives the memory back)
// Deletes a request: the destructor with the callback that nobody has taken, then the memory.
#include "bnet_b_request.h"

extern "C" const char DAT_141b04770[];  // the vtable of the base class

extern "C" void sub_1413c9790(bnet::Request* self) {
    if (!self)
        return;
    bnet::DestroyJsonRequest(self, DAT_141b04770);
    bnet::Free(self);
}
