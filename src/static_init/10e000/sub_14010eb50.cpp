// name: std::string::_Reallocate_for  // src: GUESS (confidence: high) (the growth path of assign(text, size): new block, copy, terminator, free the old block)
// Makes the string equal to `size` characters of `text`, which do not fit its present buffer.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_14010eb50(msvc::String* self, size_t size, long long /*functor*/, const char* text) {
    if (size > msvc::kMaxStringSize)
        ThrowStringLengthError();

    size_t oldCapacity = self->capacity;
    size_t newCapacity = msvc::GrownStringCapacity(size, oldCapacity);
    char* newText = (char*)MemoryManager_AllocAligned_0ec50(newCapacity + 1);
    self->size = size;
    self->capacity = newCapacity;
    crt_memcpy(newText, text, size);
    newText[size] = 0;

    if (oldCapacity >= 16)
        msvc::Deallocate(self->heapChars, oldCapacity + 1);
    self->heapChars = newText;
    return self;
}
