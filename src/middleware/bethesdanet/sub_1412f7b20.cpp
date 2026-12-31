// name: bnet::DeleteUserProcessor  // src: GUESS (confidence: low) (null-checked teardown of a sub-object block (hook release, vtable reset, member dtors, final hook))
// Deletes the object that runs the library.
#include "bnet_service.h"

extern "C" void sub_1412f7b20(bnet::NetworkService* self) noexcept {
    bnet::DeleteService(self);
}
