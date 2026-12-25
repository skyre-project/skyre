// name: std::string::_Construct_lv_contents  // src: GUESS (confidence: high) (the copy of another string: 16 bytes in place when short, else a new block)
// Copy-constructs a std::string. A short text is copied together with the rest of the in-object buffer.
#include "msvc_std.h"
#include <string.h>

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocation for std containers

extern "C" void sub_14010d2f0(msvc::String* self, const msvc::String* source) {
    size_t size = source->size;
    const char* text = source->Data();
    if (size < sizeof(self->inlineChars)) {
        memcpy(self->inlineChars, text, sizeof(self->inlineChars));
        self->size = size;
        self->capacity = sizeof(self->inlineChars) - 1;
        return;
    }

    const size_t kMaxSize = 0x7FFFFFFFFFFFFFFF;
    size_t capacity = size | 15;
    if (capacity > kMaxSize)
        capacity = kMaxSize;
    self->heapChars = (char*)MemoryManager_AllocAligned_0ec50(capacity + 1);
    memcpy(self->heapChars, text, size + 1);
    self->size = size;
    self->capacity = capacity;
}
