// name: bnet::DeleteNetwork  // src: GUESS (confidence: low) (owner teardown; releases hooked object at +0xd9d0, runs member dtors/vptr stores, final hook call)
// Deletes the object that runs the library.
#include "bnet_service.h"

extern "C" void sub_1412f7ea0(bnet::NetworkService* self) noexcept {
    bnet::DeleteService(self);
}
