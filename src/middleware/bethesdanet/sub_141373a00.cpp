// name: GetObjectNameOrDefault  // src: GUESS (confidence: medium) (returns a text field of a per-object record, or the shared default text when the record pointer is null)
// sub_141373a00: returns the text stored at offset 0x2C0 of the record held at offset 0x23028 of its argument; when that record is null, returns what sub_1413d67b0 gives for the same argument.

#include <cstddef>
#include "types/bnet__Request.h"

namespace {
// Struct_141373a00_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_141373a00_owner {
    unsigned char _pad_0[0x2C0];
    char text[1];  // 2C0  // src: GUESS (confidence: medium) (text field, the first character is read as a string)
};
static_assert(offsetof(Struct_141373a00_owner, text) == 0x2C0, "Struct_141373a00_owner text offset");

}

// sub_1413d67b0: the fallback taken when the record pointer is null; src: GUESS (confidence: low) (tail-jumped to, returns the default text)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self);  // 1413d67b0

extern "C" const char* sub_141373a00(void* self /* src: GUESS (high) */) {
    bnet__Request* holder = static_cast<bnet__Request*>(self);
    Struct_141373a00_owner* owner = (Struct_141373a00_owner *)holder->callback;
    if (owner)
        return owner->text;
    return bnet_Request_GetDefaultErrorMessage(self);
}
