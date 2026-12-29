// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a new item into a full vector, with a larger block)
// Moves a record of 0x150 bytes into a full vector and returns its new address.
#include "msvc_vector_emplace.h"

struct Record {
    char bytes[0x150];
};
using Records = msvc::Vector<Record>;
extern "C" __declspec(noreturn) void std_vector_Xlen_8a6f0(size_t size);  // throws std::length_error
extern "C" Record* BSPlatform_CatalogItem_ctor(Record* self, Record* other);  // 141288a20: move constructor
extern "C" Record* std_Uninitialized_copy_0x150(Record* first, Record* last, Record* to, Records* allocator);  // 141288220: copies a range
extern "C" void std_Uninitialized_move_0x150(Records* allocator, Record* first, Record* last, Record* to);  // 14128a2e0: moves a range
extern "C" void std_vector_Change_array_896b0(Records* self, Record* block, size_t size, size_t capacity);  // 1412896b0: _Change_array
extern "C" void std_Destroy_range_0x150(Records* allocator, Record* first, Record* last);  // 141289ac0: destroys a range
extern "C" void std_allocator_0x150_deallocate(Records* allocator, Record* block, size_t capacity);  // 14128a7d0: frees a block

extern "C" Record* sub_141287a60(Records* self, Record* place, Record* record) {
    return msvc::EmplaceReallocate<Record>(
        self, place, {std_vector_Xlen_8a6f0, std_Uninitialized_move_0x150, std_vector_Change_array_896b0, std_Destroy_range_0x150, std_allocator_0x150_deallocate},
        [=](Record* newItem) { BSPlatform_CatalogItem_ctor(newItem, record); },
        [=](Record* first, Record* last, Record* to) { std_Uninitialized_copy_0x150(first, last, to, self); });
}
