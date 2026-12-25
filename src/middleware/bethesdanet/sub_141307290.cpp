// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves shared pointers to a block of another size)
// Moves the shared pointers to a block with room for `capacity` of them. The call in the middle is left over from the guard that destroys
// what was moved when a constructor throws: its range is empty.
#include "bnet_containers.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

using Vector = bnet::Vector<msvc::SharedPointer>;
extern "C" void std_Destroy_range_02db0(msvc::SharedPointer* first, msvc::SharedPointer* last, void* allocator);  // 141302db0: destroys a range
extern "C" void std_vector_Change_array_06fe0(Vector* self, msvc::SharedPointer* block, size_t size, size_t capacity);  // 141306fe0: _Change_array

extern "C" void sub_141307290(Vector* self, size_t capacity) {
    size_t size = self->last - self->first;
    msvc::SharedPointer* block = (msvc::SharedPointer*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(msvc::SharedPointer));
    msvc::SharedPointer* to = block;
    for (msvc::SharedPointer* from = self->first; from != self->last; ++from, ++to) {
        to->object = nullptr;
        to->count = nullptr;
        to->object = from->object;
        to->count = from->count;
        from->object = nullptr;
        from->count = nullptr;
    }
    std_Destroy_range_02db0(to, to, self);
    std_vector_Change_array_06fe0(self, block, size, capacity);
}
