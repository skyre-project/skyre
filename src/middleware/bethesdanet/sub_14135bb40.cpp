// name: BethesdaNet::GetUserNameOrDefault  // src: GUESS (confidence: low) (only a 24-byte getter of a string field at +0x23028 with a fallback; area is middleware/bethesdanet)
// sub_14135bb40: returns the string stored 0x2C0 bytes into the object at +0x23028 when that object exists, otherwise the fallback string from sub_1413d67b0.

#include <cstddef>

namespace {
// Struct_14135bb40_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_14135bb40_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (sub-object holding the string at +0x2C0); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14135bb40_owner, callback) == 0x23028, "Struct_14135bb40_owner offset");
static_assert(sizeof(Struct_14135bb40_owner) == 0x23030, "Struct_14135bb40_owner layout");
}

// sub_1413d67b0: the fallback string getter that retail tail-jumps to with the same owner pointer; src: GUESS (confidence: low) (tail call target of this function)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14135bb40(Struct_14135bb40_owner* owner /* src: GUESS (high) */) {
    unsigned char* sub = owner->callback;
    if (sub)
        return reinterpret_cast<const char*>(sub + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
