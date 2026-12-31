// msvc_std.h -- the MSVC 14.x standard-library objects whose code retail inlined: std::string, std::vector and the
// large-block check of std::_Deallocate. Layouts from the code that uses them (src: CRT_LIB); file-local use only.
#pragma once
#include <stddef.h>

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete; the game's allocator ignores the size
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace msvc {

// std::_Deallocate: a block of 4 KB or more was aligned to 32 bytes by hand, and the address the allocator returned is
// stored just below it. A stored address that is out of range means the heap was overwritten.
__forceinline void Deallocate(void* block, size_t bytes) {
    if (bytes >= 0x1000) {
        const size_t kExtra = 39;
        bytes += kExtra;
        const size_t allocated = ((size_t*)block)[-1];
        const size_t shift = (size_t)block - allocated;
        if (shift < sizeof(void*) || shift > kExtra)
            _invalid_parameter_noinfo_noreturn();
        block = (void*)allocated;
    }
    operator_delete_sized(block, bytes);
}

// std::basic_string<char>: up to 15 characters live inside the object, longer ones on the heap.
struct String {
    union {
        char inlineChars[16];  // 00
        char* heapChars;       // 00
    };
    size_t size;               // 10
    size_t capacity;           // 18

    __forceinline const char* Data() const {
        const char* text = inlineChars;
        if (capacity >= 16)
            text = heapChars;
        return text;
    }

    // ~basic_string: free a heap copy and become the empty string
    __forceinline void Tidy() {
        if (capacity >= 16)
            Deallocate(heapChars, capacity + 1);
        size = 0;
        capacity = 15;
        inlineChars[0] = 0;
    }
};
static_assert(sizeof(String) == 0x20, "std::string layout");

template <class T> struct Vector {
    T* first;       // 00
    T* last;        // 08
    T* endOfBlock;  // 10

    __forceinline void FreeBlock() { Deallocate(first, (endOfBlock - first) * sizeof(T)); }

    // ~vector
    __forceinline void Tidy() {
        if (first) {
            FreeBlock();
            first = nullptr;
            last = nullptr;
            endOfBlock = nullptr;
        }
    }

    // vector::_Change_array: drop the old block and take over a new one
    __forceinline void ChangeArray(T* newBlock, size_t newSize, size_t newCapacity) {
        if (first)
            FreeBlock();
        first = newBlock;
        last = newBlock + newSize;
        endOfBlock = newBlock + newCapacity;
    }
};
static_assert(sizeof(Vector<void*>) == 0x18, "std::vector layout");

}  // namespace msvc
