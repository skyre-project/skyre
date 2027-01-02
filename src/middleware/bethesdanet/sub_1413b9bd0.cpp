// name: BethesdaNet::GetOwnerName  // src: GUESS (confidence: low) (a getter with no matching RTTI or PDB name; returns a name string from a record at +0x23028, or a default)
// sub_1413b9bd0: returns the name string stored in the record at +0x23028 of the object (at +0x2C0 inside that record); when there is no record it tail-jumps to the routine at sub_1413d67b0, which returns the default name.
#include "types/bnet__Request.h"

namespace {
// Struct_1413b9bd0_record: the part of the record this function reads; src: SHAPE (unk<offset>)
struct Struct_1413b9bd0_record {
    unsigned char _pad_0[0x2C0];
    const char name[0x20];  // 2C0  // src: GUESS (confidence: low) (name text)
};
static_assert(sizeof(Struct_1413b9bd0_record) == 0x2E0, "Struct_1413b9bd0_record layout");

}

// sub_1413d67b0: returns the address of the default name when there is no record; src: GUESS (confidence: low) (tail-jumped to from sub_1413b9bd0)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413b9bd0(bnet__Request* owner /* src: GUESS (high) */) {
    Struct_1413b9bd0_record* record = (Struct_1413b9bd0_record *)owner->callback;
    if (record)
        return record->name;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
