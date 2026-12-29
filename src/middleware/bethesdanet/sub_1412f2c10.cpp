// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a new item into a full vector, with a larger block)
// Moves an event into a full vector and returns its new address.
#include "msvc_vector_emplace.h"

struct Event {
    char bytes[0x78];
};
using Events = msvc::Vector<Event>;
extern "C" __declspec(noreturn) void std_vector_Xlen_8a710(size_t size);  // throws std::length_error
extern "C" void BSPlatform_CatalogPrice_ctor(Events* allocator, Event* to, Event* from);  // 1412f3fa0: move constructor
extern "C" void std_Uninitialized_copy_f4c20(Events* allocator, Event* first, Event* last, Event* to);  // 1412f4c20: copies or moves a range
extern "C" void std_Uninitialized_move_0x78(Events* allocator, Event* first, Event* last, Event* to);  // 1412f4a20: moves a range
extern "C" void std_vector_Change_array_f44e0(Events* self, Event* block, size_t size, size_t capacity);  // 1412f44e0: _Change_array
extern "C" void std_Destroy_range_0x58_f46f0(Events* allocator, Event* first, Event* last);  // 1412f46f0: destroys a range
extern "C" void std_allocator_0x78_deallocate(Events* allocator, Event* block, size_t capacity);  // 1412f4d50: frees a block

extern "C" Event* sub_1412f2c10(Events* self, Event* place, Event* event) {
    return msvc::EmplaceReallocate<Event>(
        self, place, {std_vector_Xlen_8a710, std_Uninitialized_move_0x78, std_vector_Change_array_f44e0, std_Destroy_range_0x58_f46f0, std_allocator_0x78_deallocate},
        [=](Event* newItem) { BSPlatform_CatalogPrice_ctor(self, newItem, event); },
        [=](Event* first, Event* last, Event* to) { std_Uninitialized_copy_f4c20(self, first, last, to); });
}
