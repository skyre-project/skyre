// name: std::vector<T20>::_Buy  // src: GUESS (confidence: high) (clears the three pointers, checks the element count and allocates room for it)
// Gives an empty vector a block for `count` elements of 32 bytes. Returns whether there is a block.
#include "msvc_std.h"

namespace {
struct Element {
    char bytes[0x20];
};
const size_t kMaxCount = (size_t)-1 / sizeof(Element);
}

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate
extern "C" __declspec(noreturn) void std_vector_Xlength_0ef10(void);   // throws std::length_error

extern "C" bool sub_14011a0e0(msvc::Vector<Element>* vector, size_t count) {
    vector->first = nullptr;
    vector->last = nullptr;
    vector->endOfBlock = nullptr;
    if (count == 0)
        return false;
    if (count > kMaxCount)
        std_vector_Xlength_0ef10();
    vector->first = (Element*)MemoryManager_AllocAligned_0ec50(count * sizeof(Element));
    vector->last = vector->first;
    vector->endOfBlock = vector->first + count;
    return true;
}
