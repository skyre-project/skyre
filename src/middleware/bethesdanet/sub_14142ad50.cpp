// name: FixedVector::push_back  // src: GUESS (confidence: low) (hands the item to the real function and deletes what is left of it)
// Adds an owned pointer to a vector; the parameter's own object is deleted if the vector did not take it.
#include "bnet_containers.h"

struct PointerVector;
extern "C" void bnet_OwnedPointer_assign_289c0(PointerVector* self, bnet::OwnedPointer* item) throw(...);  // 1414289c0

extern "C" void sub_14142ad50(PointerVector* self, bnet::OwnedPointer* item) noexcept {
    bnet_OwnedPointer_assign_289c0(self, item);
    if (item->deleter)
        item->deleter(item->object);
    item->object = nullptr;
}
