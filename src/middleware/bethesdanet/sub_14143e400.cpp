// name: BethesdaNet::GetOwnerString  // src: GUESS (confidence: low) (the name of the function is not known; it returns a string from the owner object, or a fallback)
// sub_14143e400: returns the string stored 0x2C0 bytes into the sub-object at owner+0x23028. If that sub-object is missing, it returns the result of the fallback function sub_1413d67b0, called with the same owner.
#include <cstddef>

namespace {
// Struct_14143e400_owner: the part of the owner object this function reads; src: SHAPE (unk<offset>)
struct Struct_14143e400_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  sub-object that holds the string at +2C0  src: GUESS (medium)
};
static_assert(offsetof(Struct_14143e400_owner, callback) == 0x23028, "Struct_14143e400_owner offset");
static_assert(sizeof(Struct_14143e400_owner) == 0x23030, "Struct_14143e400_owner layout");
}

// sub_1413d67b0: the fallback used when the sub-object is missing (the packet shows the default string, but retail jumps to this function); src: GUESS (confidence: low) (tail-called with the owner unchanged)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14143e400(Struct_14143e400_owner* owner /* src: GUESS (high) */) {
    char* sub = owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
