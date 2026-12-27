// ExtraLeveledCreature: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLeveledCreature.h
#include "types/ExtraLeveledCreature.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417ed2b0[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140180fe0  name: ExtraLeveledCreature::ExtraLeveledCreature  // src: GUESS (confidence: high) (writes vtable pointer then zeroes fields; returns self; source comment names it a default constructo)
// sub_140180fe0: ExtraLeveledCreature default constructor
ExtraLeveledCreature* ExtraLeveledCreature::Construct() {
    SKD_FN(140180fe0);
    ExtraLeveledCreature* words = this;  // src: GUESS (medium) 8-byte view of the object
    // vtable pointer first, then three zeroed 8-byte fields
    ((uint64_t*)words)[0] = reinterpret_cast<uint64_t>(vtbl_1417ed2b0);
    words->next = 0;
    words->originalBase = 0;
    words->templateBase = 0;
    return this;  // src: GUESS (low)
}

// sub_14018f440  name: ExtraLeveledCreature::~ExtraLeveledCreature  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLeveledCreature())
// BSExtraData scalar deleting destructor: set vtable, conditionally free, return this.
void* ExtraLeveledCreature::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f440);
    ExtraLeveledCreature* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags is the scalar-deleting-destructor "free this" flag
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x20);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
