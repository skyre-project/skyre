// name: CopyStringOrDefault  // src: GUESS (confidence: low) (uses *slot string or default DAT string, passes it to sub_14125ad40 with target, then releases slot )
// sub_1405889a0: pick *a1 or default string, call sub_14125ad40(a2, s), then tail-call sub_14010d6a0(a1).
#include "global_names.h"  // global names

namespace {
// Struct_1405889a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405889a0_slot {
    void* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405889a0_slot) == 0x8, "Struct_1405889a0_slot layout");
}

// Opaque_1405889a0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405889a0_target;

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSPlatform_ContentId_SetFromPath(void* self, const char* path);  // 14125ad40
extern "C" char DAT_141b58020[];

extern "C" void sub_1405889a0(Struct_1405889a0_slot* slot /* src: GUESS (medium) */, Opaque_1405889a0_target* target /* src: GUESS (low) */) {
    try {
        char* str = str_Empty_19;  // src: GUESS (medium) default string when *slot is null
        if (slot->path)
            str = (char*)slot->path;
        BSPlatform_ContentId_SetFromPath(target, str);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull(slot);
}
