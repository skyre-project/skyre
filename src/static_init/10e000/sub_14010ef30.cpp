// name: std::vector<std::string>::_Change_array  // src: GUESS (confidence: high) (destroys the old strings, frees their block and takes over the new block, size and capacity)
// Gives a vector of strings a new block: destroys what it held before.
#include "msvc_std.h"

extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last);  // 14010ea70: destroys a range of strings

extern "C" void sub_14010ef30(msvc::Vector<msvc::String>* vector, msvc::String* newBlock, size_t newSize, size_t newCapacity) {
    if (vector->first)
        DestroyStringRange(vector->first, vector->last);
    vector->ChangeArray(newBlock, newSize, newCapacity);
}
