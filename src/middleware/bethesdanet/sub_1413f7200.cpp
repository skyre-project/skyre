// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 16-byte items, in front of `place`. Returns its address.
#include "bnet_vector.h"

struct Item {
    void* unk00;                        // 00
    void* unk08;                        // 08
};

extern "C" __declspec(noreturn) void std_vector_Xlen_042e0(void* self);  // _Xlength
extern "C" void std_vector_Change_array_023f0(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 1414023f0: _Change_array

extern "C" Item* sub_1413f7200(bnet::Vector<Item>* self, Item* place, const Item* value) {
    return bnet::EmplaceReallocate(self, place, value, std_vector_Xlen_042e0, std_vector_Change_array_023f0);
}
