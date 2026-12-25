// name: FixedVector::push_back  // src: GUESS (confidence: medium) (the text it logs names the class FixedVector; adds an item of 0x20 bytes)
// Appends an item to a vector that has room for 32 inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_vector.h"

struct Item {
    unsigned long long unk00[4];  // 00
};

extern "C" Item* std_vector_T32_Emplace_reallocate(bnet::Vector<Item>* self, Item* place, const Item* item);  // 1413deba0: _Emplace_reallocate
extern "C" void std_vector_bnet_HttpHeader_Emplace_reallocate(bnet::Vector<Item>* self, size_t capacity);  // 1413e2410: _Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_e24f0(void* self);  // _Xlength

extern "C" void sub_1413e2570(bnet::SmallVector<Item, 32>* self, const Item* item) {
    bnet::PushBack(self, item, {std_vector_Xlen_e24f0, std_vector_bnet_HttpHeader_Emplace_reallocate, std_vector_T32_Emplace_reallocate, std_vector_T32_Emplace_reallocate});
}
