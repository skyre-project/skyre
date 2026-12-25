// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an empty item to a full vector of 0xCF8-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0xCF8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_042c0();  // _Xlength
extern "C" void std_allocator_traits_construct(void* allocator, Item* item);  // 1413f9300: makes an empty item
extern "C" void bnet_record_0xcf8_bytes_ctor(Item* self, Item* other);  // 1413fb1e0: move constructor
extern "C" void std_vector_Change_array_02340(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 141402340: _Change_array
extern "C" void std_Destroy_range_0xCF8(bnet::Vector<Item>* self, Item* first, Item* last);  // 1414029d0: destroys items after an exception
extern "C" void sub_141404750(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

static void MoveRange(Item* first, Item* last, Item* to, bnet::Vector<Item>* /*self*/) {
    for (; first != last; ++first, ++to)
        bnet_record_0xcf8_bytes_ctor(to, first);
}

extern "C" Item* sub_1413f6010(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_042c0, MoveRange, std_Destroy_range_0xCF8, sub_141404750};
    auto construct = [self](Item* item) { std_allocator_traits_construct(self, item); };
    auto changeArray = [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_02340(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
