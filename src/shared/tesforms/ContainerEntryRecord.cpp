// ContainerEntryRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerEntryRecord.h
#include "types/ContainerEntryRecord.h"
#include <stdint.h>

// sub_140155ea0  name: ContainerItemExtra::Compare  // src: FO4_PDB (order: between 140155dd0 and 140155ef0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 38)
// sub_140155ea0: compares two 24-byte records for inequality at offsets 0x0, 0x8, and 0x10
bool ContainerEntryRecord::sub_140155ea0(const ContainerEntryRecord* rhs /* src: GUESS (medium) */) {
    SKD_FN(140155ea0);
    // A null rhs counts as unequal.
    if (!rhs)
        return true;
    if ((const uint64_t)this->formRef != (const uint64_t)rhs->formRef)
        return true;
    if ((const uint32_t)this->count != (const uint32_t)rhs->count)
        return true;
    if (rhs->condition != this->condition)
        return true;
    return false;
}
