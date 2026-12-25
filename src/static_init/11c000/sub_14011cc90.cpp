// name: std::vector::vector(const vector&)  // src: GUESS (confidence: high) (MSVC <vector>: copy constructor for 8-byte elements)
// Copies a vector of pointers.
#include "msvc_vector.h"

extern "C" void std_vector_Xlength_18010();  // 140118010: throws std::length_error("vector<T> too long")

extern "C" msvc::Vector<void*>* sub_14011cc90(msvc::Vector<void*>* self, const msvc::Vector<void*>* other) {
    msvc::CopyConstruct(self, other, std_vector_Xlength_18010);
    return self;
}
