// name: GetBethesdaNetDefaultName  // src: GUESS (confidence: medium) (the function at sub_1413d00b0 returns a string inside a loaded object or falls back to a default string; the name is from its role)
// sub_1413d00b0: returns the name string stored 0x2C0 bytes into the object at 0x23028 of the given root, or the default string when that object is not loaded.

#include <cstddef>

namespace {
// Struct_1413d00b0_root: the root object; only the field the function reads is named; src: SHAPE (a view, class not known)
struct Struct_1413d00b0_root {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (loaded sub-object; null when absent); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d00b0_root) == 0x23030, "Struct_1413d00b0_root layout");

// Struct_1413d00b0_entry: the sub-object at 23028; only the name string is named; src: SHAPE (a view, class not known)
struct Struct_1413d00b0_entry {
    unsigned char _pad_0[0x2C0];
    char name[1];  // 2C0  // src: GUESS (confidence: medium) (string handed out to callers)
};
static_assert(offsetof(Struct_1413d00b0_entry, name) == 0x2C0, "Struct_1413d00b0_entry layout");
}

// sub_1413d67b0: returns the default string when there is no loaded sub-object; src: GUESS (confidence: medium) (retail tail-jumps there when the pointer is null)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void);  // 1413d67b0

extern "C" const char* sub_1413d00b0(Struct_1413d00b0_root* root /* src: GUESS (high) */) {
    Struct_1413d00b0_entry* entry = reinterpret_cast<Struct_1413d00b0_entry*>(root->callback);
    if (entry)
        return entry->name;
    return bnet_Request_GetDefaultErrorMessage();
}
