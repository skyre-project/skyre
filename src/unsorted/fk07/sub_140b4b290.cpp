// name: GetIndexedEntryValue  // src: GUESS (confidence: medium) (indexes a primary array of 0x40-stride entries, overflowing into a secondary pointer array past prim)
// Indexed element lookup across primary (stride 0x40) and secondary (stride 0x8) arrays.
#include "types/hkpConstraintInstance.h"
#include <stdint.h>

namespace {
struct Entry64 {
    void* value;
    char pad[0x38];
};

struct Container {
    char pad[0x100];
    Entry64* primary;
    uint16_t primaryCount;
    uint16_t pad10A[3];
    void** secondary;
};
}  // namespace

extern "C" hkpConstraintInstance* sub_140b4b290(const Container* self, int index) {
    int count = self->primaryCount;
    if (index < count) {
        return (hkpConstraintInstance*)(self->primary[index].value);
    }
    return (hkpConstraintInstance*)(self->secondary[index - count]);
}
