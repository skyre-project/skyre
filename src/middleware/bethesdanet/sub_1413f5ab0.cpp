// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0xAB58-byte items, in front of `place`. Returns its address.
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::Content;

extern "C" __declspec(noreturn) void std_vector_Xlen_04280();  // _Xlength
extern "C" void std_allocator_construct_0xAB58(bnet::Vector<Content>* self, Content* item);  // 1413f9210: constructs an item
extern "C" void std_Uninitialized_move_f89a0(Content* first, Content* last, Content* to, bnet::Vector<Content>* self);  // 1413f89a0: moves items into raw memory
extern "C" void std_Destroy_range_0xAB58(Content* first, Content* last, bnet::Vector<Content>* self);  // 1413f4470: destroys items
extern "C" void std_vector_Destroy_02950(bnet::Vector<Content>* self, Content* first, Content* last);  // 141402950: the same, after an exception
extern "C" void sub_1414046f0(bnet::Vector<Content>* self, Content* block, size_t capacity);  // deallocate

extern "C" Content* sub_1413f5ab0(bnet::Vector<Content>* self, Content* place) {
    const bnet::GrowthFunctions<Content> functions = {std_vector_Xlen_04280, std_Uninitialized_move_f89a0, std_vector_Destroy_02950, sub_1414046f0};
    auto construct = [self](Content* item) { std_allocator_construct_0xAB58(self, item); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0xAB58);
}
