// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: high) (puts a value-initialized item into a full vector of pointers, with a larger block; FixedVector::EmplaceBack (sub_14143b560) appends an empty slot with it)
// sub_141439cf0: puts a null pointer into a full vector at `place`, with a block half as large again (or as large as needed), and
// returns its new address.
#include <new>
#include "bnet_vector.h"
#include "global_names.h"  // global names

using Vector = bnet::Vector<void*>;
extern "C" __declspec(noreturn) void std_vector_Xlen_3b360();  // throws std::length_error ("vector<T> too long")
extern "C" void std_vector_Change_array_3b210(Vector* self, void** block, size_t size, size_t capacity);  // 14143b210: _Change_array

extern "C" void** sub_141439cf0(Vector* self /* src: GUESS (high) */, void** place /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<void*>)
        std_vector_Xlen_3b360();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<void*>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    void** block = (void**)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(void*));  // src: GUESS (high)
    ::new (static_cast<void*>(block + index)) void*();
    if (place == self->last) {
        bnet::CopyItems(self->first, self->last, block);
    } else {
        bnet::CopyItems(self->first, place, block);
        bnet::CopyItems(place, self->last, block + index + 1);
    }
    std_vector_Change_array_3b210(self, block, size, capacity);
    return self->first + index;
}
