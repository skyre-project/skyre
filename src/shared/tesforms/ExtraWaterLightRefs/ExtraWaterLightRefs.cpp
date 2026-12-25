// ExtraWaterLightRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWaterLightRefs.h
#include "types/ExtraWaterLightRefs.h"
namespace {
using RefList = clib::BSSimpleList<TESObjectREFR*>;

unsigned int CountRefs(const RefList* node) {
    unsigned int count = 0;
    for (; node != nullptr; node = node->next) {
        if (node->item != nullptr)
            ++count;
    }
    return count;
}

bool Contains(const RefList* node, TESObjectREFR* ref) {
    for (; node != nullptr; node = node->next) {
        if (node->item == ref)
            return true;
    }
    return false;
}
}

// sub_140184120  name: ExtraWaterLightRefs::IsNotEqual  // src: COMMONLIB (ExtraWaterLightRefs::IsNotEqual, vtable slot 2)
// sub_140184120: two water light reference lists differ when they hold a different number of references, or when a
// reference of the other list is missing from this one (an empty last node of the other list ends the comparison).
// Virtual (slot 2 of ExtraWaterLightRefs, vtable 1417e9f58); runs when extra data lists of references are compared (save / reference copies of water).
bool ExtraWaterLightRefs::IsNotEqual(const ExtraWaterLightRefs* other) {
    SKD_FN(140184120);
    const RefList* mine = &this->refs;
    const RefList* theirs = &other->refs;
    if (CountRefs(mine) != CountRefs(theirs))
        return true;
    for (const RefList* node = theirs; node != nullptr; node = node->next) {
        if (node->next == nullptr && node->item == nullptr)
            return false;
        if (!Contains(mine, node->item))
            return true;
    }
    return false;
}
