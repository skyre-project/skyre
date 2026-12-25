// name: BethesdaNet::ClosePending  // src: GUESS (confidence: medium) (the function sets a one-shot flag at +0x1269 and closes the socket at +0x1A0 on first call)
// sub_1414837f0: marks the owner's flag at +0x1269 as set with an atomic exchange. If it was clear before, it closes the
// socket at +0x1A0 and returns what the close returns. If it was already set, it returns the old flag and does nothing.

#include <cstddef>
#include <intrin.h>

namespace {
// Struct_1414837f0_owner: the fields this function touches of its owner object; src: SHAPE (unk<offset>, class not known)
struct Struct_1414837f0_owner {
    unsigned char _pad_0[0x1A0];
    unsigned char socket;  // 1A0  // src: GUESS (confidence: low) (first byte of the socket object; only its address is passed on)
    unsigned char _pad_1A1[0x1269 - 0x1A1];
    unsigned char closeRequested;  // 1269  // src: GUESS (confidence: medium) (set to 1 by the first call)
};
static_assert(offsetof(Struct_1414837f0_owner, socket) == 0x1A0, "socket offset");
static_assert(offsetof(Struct_1414837f0_owner, closeRequested) == 0x1269, "closeRequested offset");
static_assert(sizeof(Struct_1414837f0_owner) == 0x126A, "Struct_1414837f0_owner layout");
}

extern "C" char bnet_SocketHolder_Close(void* socket);  // 14147bfd0: closes the socket

extern "C" char sub_1414837f0(Struct_1414837f0_owner* owner /* src: GUESS (high) */) {
    const char wasSet = _InterlockedExchange8((volatile char*)&owner->closeRequested, 1);
    if (wasSet)
        return wasSet;
    return bnet_SocketHolder_Close(&owner->socket);
}
