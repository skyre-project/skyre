// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (makes a larger block, puts the new element into place and moves the others around it)
// Inserts a number into a full std::vector<int>: everything moves to a block at least half as large again.
#include "msvc_vector.h"

extern "C" __declspec(noreturn) void crt_Xlength_error_vector_30220();                                                // throws std::length_error
extern "C" void std_vector_Change_array_30240(msvc::Vector<int>* self, int* block, size_t size, size_t capacity);  // 140130240: _Change_array

extern "C" int* sub_14012fcf0(msvc::Vector<int>* self, int* where, const int* value) {
    const size_t index = where - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == msvc::kMaxVectorSize<int>)
        crt_Xlength_error_vector_30220();
    const size_t newSize = oldSize + 1;
    const size_t newCapacity = msvc::GrownVectorCapacity<int>(newSize, self->endOfBlock - self->first);
    const size_t bytes = newCapacity > msvc::kMaxVectorSize<int> ? ~(size_t)0 : newCapacity * sizeof(int);
    int* block = (int*)MemoryManager_AllocAligned_0ec50(bytes);
    block[index] = *value;
    if (where == self->last) {
        crt_memmove(block, self->first, (char*)self->last - (char*)self->first);
    } else {
        crt_memmove(block, self->first, (char*)where - (char*)self->first);
        crt_memmove(block + index + 1, where, (char*)self->last - (char*)where);
    }
    std_vector_Change_array_30240(self, block, newSize, newCapacity);
    return self->first + index;
}
