// name: bnet::DestroyHandler  // src: GUESS (confidence: medium) (resets the functional at +10 of an event handler)
// Destroys an event handler: its functional goes away.
#include "bnet_containers.h"

struct Handler {
    void* unk00[2];                     // 00
    bnet::OwnedPointer function;        // 10
};

extern "C" void sub_141307970(Handler* handler) noexcept {
    if (handler)
        handler->function.Reset();
}
