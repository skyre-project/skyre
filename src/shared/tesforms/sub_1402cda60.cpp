// name: TESObjectREFR::SetRootNodeFadeReset  // src: GUESS (confidence: low) (gets 3D via Get3D2, sets flag 0x4000 and 1.0f at fixed offsets on a sub-node)
// sub_1402cda60: if *a1 passes sub_1402e49c0, fetch sub_1402ebce0(*a1), call its vtable slot 0x28, then set flag 0x4000 at +0xF4 and 1.0f at +0x130 on the result; always returns 1.
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
struct NiNode;
struct TESObjectREFR;

// Opaque_1402cda60_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cda60_ref;

namespace {
// Struct_1402cda60_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cda60_refHolder {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cda60_refHolder) == 0x8, "Struct_1402cda60_refHolder layout");
}
extern "C" unsigned char TESObjectREFR_GetVisibleDistant(TESObjectREFR* a);  // 1402e49c0
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0

extern "C" long long sub_1402cda60(Struct_1402cda60_refHolder* refHolder /* src: GUESS (low) */) {
    Opaque_1402cda60_ref* ref = (Opaque_1402cda60_ref*)refHolder->ref;  // src: GUESS (medium)
    if (ref) {
        if (TESObjectREFR_GetVisibleDistant((TESObjectREFR*)ref)) {
            NiNode* node = TESObjectREFR_Get3D2(refHolder->ref);  // src: GUESS (low)
            if (node) {
                // slot 0x28 returns a sub-object; its flags are updated below
                BSFadeNode* target = node->AsFadeNode();  // src: GUESS (low)
                if (target) {
                    target->flags |= 0x4000u;
                    *(unsigned int*)&target->currentFade = 0x3F800000u;  // 1.0f
                }
            }
        }
    }
    return 1;
}
