// name: std::string::string_140a7ae30  // src: GUESS (confidence: high) (makes a string of one character that repeats)
// Makes a string of `count' times the same character.
#include "msvc_string_grow.h"

extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0: operator new

namespace {
constexpr size_t kLargeBlock = 0x1000;
constexpr size_t kAlignment = 32;

// std::_Allocate: a large block is aligned by hand, and the address of the allocator stands just below it.
__forceinline char* Allocate(size_t size) {
    if (size >= kLargeBlock) {
        size_t wholeSize = size + sizeof(void*) + kAlignment - 1;
        if (wholeSize <= size)
            wholeSize = ~(size_t)0;
        char* block = (char*)MemoryManager_Allocate_0b9f0(wholeSize);
        if (!block)
            _invalid_parameter_noinfo_noreturn();
        char* aligned = (char*)((size_t)(block + sizeof(void*) + kAlignment - 1) & ~(kAlignment - 1));
        ((char**)aligned)[-1] = block;
        return aligned;
    }
    return size ? (char*)MemoryManager_Allocate_0b9f0(size) : nullptr;
}
}

extern "C" msvc::String* sub_140a7ae30(msvc::String* self, size_t count, char c) {
    constexpr size_t kInlineCapacity = 15;
    self->capacity = kInlineCapacity;
    self->size = 0;
    self->inlineChars[0] = 0;
    char* text = self->inlineChars;
    if (count > kInlineCapacity) {
        if (count > msvc::kMaxStringSize)
            ThrowStringLengthError();
        const size_t capacity = msvc::GrownStringCapacity(count, kInlineCapacity);
        text = Allocate(capacity + 1);
        self->heapChars = text;
        self->capacity = capacity;
    }
    self->size = count;
    crt_memset(text, c, count);
    text[count] = 0;
    return self;
}
