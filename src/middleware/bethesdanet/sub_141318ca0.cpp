// name: bnet::FixedVector::push_back  // src: EXE ("FixedVector Warning: ...")
// Adds a number to a vector that keeps up to eight of them inside itself.
#include "bnet_vector.h"

using Numbers = bnet::SmallVector<int, 8>;

extern "C" void std_vector_Xlen_18c60(void* self);  // 141318c60: throws std::length_error
extern "C" void std_vector_Reallocate_18b90(bnet::Vector<int>* self, size_t capacity);  // 141318b90: _Reallocate
extern "C" int* std_vector_Emplace_reallocate_18250(bnet::Vector<int>* self, int* place, const int* item);  // 141318250: _Emplace_reallocate
extern "C" int* std_vector_Emplace_reallocate_180a0(bnet::Vector<int>* self, int* place, const int* item);  // 1413180a0: the same for a moved item

extern "C" void sub_141318ca0(Numbers* self, const int* number) {
    bnet::PushBack(self, number, {std_vector_Xlen_18c60, std_vector_Reallocate_18b90, std_vector_Emplace_reallocate_18250, std_vector_Emplace_reallocate_180a0});
}
