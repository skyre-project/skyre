// name: BGSActionData::ValidateAnimEvent  // src: GUESS (confidence: medium) (checks animEvent string non-empty, falls back to lookup, sets result -1 on miss)
// sub_14066f700 -- true if the string at a2+0x28 is non-empty; else lookup sub_1403b9040(DAT_1421a05f0): if null set a2+0x38 = -1; return lookup != 0.
#include "types/BGSActionData.h"
#include "global_names.h"  // global names

// Opaque_14066f700_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066f700_ctx;
extern "C" long long TESIdleManager_GetIdleToPlay_b9040(void*, BGSActionData*);  // 1403b9040
extern "C" void* DAT_1421a05f0;
// body: MUDCRAB (unmapped/support/Finder_66f700.cpp)
extern "C" bool sub_14066f700(Opaque_14066f700_ctx* ctx /* src: GUESS (low) */, BGSActionData* self /* src: GUESS (high) */) {
    // a non-empty animEvent always validates
    bool found = self->animEvent.data && *self->animEvent.data;
    if (!found) {
        // Fallback lookup; a miss marks the result as -1 for the caller.
        long long entry = TESIdleManager_GetIdleToPlay_b9040(TESIdleManager_pInstance, self);  // src: GUESS (medium)
        found = entry != 0;
        if (!entry) {
            self->result = -1;
        }
    }
    return found;
}
