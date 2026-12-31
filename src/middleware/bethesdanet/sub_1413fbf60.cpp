// name: `scalar deleting destructor'  // src: GUESS (confidence: high) (destroys the members in reverse order; bit 0 of the flags frees the object's 0x380 bytes)
// Destroys an item of 0x380 bytes, and frees it if the flags say so.
#include "bnet_catalog.h"
#include "bnet_support.h"

using bnet::Catalog::Price;

extern "C" void bnet_FixedVector_0x60_clear(bnet::SmallVector<bnet::Catalog::BusinessId, 3>* self) throw(...);  // 141274470: clears the vector
extern "C" void std_Destroy_range_a3210(bnet::SmallVector<bnet::Catalog::BusinessId, 3>* self, bnet::Catalog::BusinessId* first, bnet::Catalog::BusinessId* last) throw(...);  // 1412a3210: destroys the items of a range
extern "C" void sub_1413fbc70(void* member) throw(...);  // destructors of members
extern "C" void std_vector_dtor_6e660(void* member) throw(...);  // 14126e660
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" Price* sub_1413fbf60(Price* self, unsigned int flags) noexcept {
    bnet::SmallVector<bnet::Catalog::BusinessId, 3>* values = &self->eligibilityEntitlements;
    bnet_FixedVector_0x60_clear(values);
    if (values->first) {
        std_Destroy_range_a3210(values, values->first, values->last);
        bnet::Free(values->first);
        values->first = nullptr;
        values->last = nullptr;
        values->endOfBlock = nullptr;
    }
    sub_1413fbc70(&self->currency.value);
    if (self->velocityLimit.userRemaining.hasValue)
        self->velocityLimit.userRemaining.hasValue = false;
    if (self->velocityLimit.seedTime.hasValue)
        self->velocityLimit.seedTime.hasValue = false;
    std_vector_dtor_6e660(&self->associatedMedia);
    self->tag.heap.FreeBlock();
    if (flags & 1)
        operator_delete_sized(self, sizeof(Price));
    return self;
}
