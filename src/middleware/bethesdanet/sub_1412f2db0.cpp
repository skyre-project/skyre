// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a new item into a full vector, with a larger block)
// Moves a record that begins with a text into a full vector and returns its new address.
#include "msvc_vector_emplace.h"

struct Record {
    char bytes[0x38];
};
using Records = msvc::Vector<Record>;
extern "C" __declspec(noreturn) void std_vector_Xlen_8a7b0(size_t size);  // throws std::length_error
extern "C" void CatalogMedia_ConstructByMove(Records* allocator, Record* to, Record* from);  // 1412f4070: move constructor
extern "C" void std_uninitialized_copy_f3e80(Record* first, Record* last, Record* to, Records* allocator);  // 1412f3e80: copies a range
extern "C" void std_Uninitialized_move_0x38(Records* allocator, Record* first, Record* last, Record* to);  // 1412f4aa0: moves a range
extern "C" void std_vector_Change_array_f45d0(Records* self, Record* block, size_t size, size_t capacity);  // 1412f45d0: _Change_array
extern "C" void std_Destroy_range_0x38_f4730(Records* allocator, Record* first, Record* last);  // 1412f4730: destroys a range
extern "C" void std_allocator_0x38_deallocate(Records* allocator, Record* block, size_t capacity);  // 1412f4d90: frees a block

extern "C" Record* sub_1412f2db0(Records* self, Record* place, Record* record) {
    return msvc::EmplaceReallocate<Record>(
        self, place, {std_vector_Xlen_8a7b0, std_Uninitialized_move_0x38, std_vector_Change_array_f45d0, std_Destroy_range_0x38_f4730, std_allocator_0x38_deallocate},
        [=](Record* newItem) { CatalogMedia_ConstructByMove(self, newItem, record); },
        [=](Record* first, Record* last, Record* to) { std_uninitialized_copy_f3e80(first, last, to, self); });
}
