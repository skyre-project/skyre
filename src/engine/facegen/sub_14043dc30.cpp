// name: std::vector<float>::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's insertion into a full vector; the items are 4 bytes and callers hand floats on)
// Puts a new item into a full vector, with a block half as large again. Returns the item's address.
#include "msvc_vector_emplace.h"

extern "C" __declspec(noreturn) void crt_Xlength_error_3e210();  // std::vector::_Xlength
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove

extern "C" float* sub_14043dc30(msvc::Vector<float>* self, float* place, const float* value) {
    constexpr size_t kMost = 0x3FFFFFFFFFFFFFFF;
    const size_t index = place - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == kMost)
        crt_Xlength_error_3e210();
    const size_t size = oldSize + 1;
    const size_t capacity = msvc::GrownCapacity<float>(size, self->endOfBlock - self->first);
    float* block = msvc::AllocateItems<float>(capacity);
    block[index] = *value;
    if (place == self->last) {
        crt_memmove(block, self->first, (char*)self->last - (char*)self->first);
    } else {
        crt_memmove(block, self->first, (char*)place - (char*)self->first);
        crt_memmove(block + index + 1, place, (char*)self->last - (char*)place);
    }
    if (self->first)
        self->FreeBlock();
    self->first = block;
    self->last = block + size;
    self->endOfBlock = block + capacity;
    return self->first + index;
}
