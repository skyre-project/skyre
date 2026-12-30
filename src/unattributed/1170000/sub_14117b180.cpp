// name: ResolveSlotTarget  // src: GUESS (confidence: low) (dereferences slot, forwards non-null pointer to sub_140cf3250, otherwise returns uninitialised value)
// sub_14117b180: if (*a1) return sub_140cf3250(*a1); otherwise return uninitialised result.
#include <windows.h>

namespace {
// Struct_14117b180_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117b180_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117b180_slot) == 0x8, "Struct_14117b180_slot layout");
}

// Opaque_14117b180_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117b180_target;

// Opaque_14117b180_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117b180_value;

extern "C" void* RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_14117b180(Struct_14117b180_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_14117b180_target* target = (Opaque_14117b180_target*)slot->refObject;  // src: GUESS (medium)
        if (target)
            return RefCountImpl_Release(target);
        Opaque_14117b180_value* value;  // src: GUESS (low) uninitialised return path kept as-is
        return value;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
