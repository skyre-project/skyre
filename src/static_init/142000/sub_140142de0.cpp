// name: std::vector::insert(const_iterator, const T&)  // src: GUESS (confidence: high) (MSVC <vector>, for 8-byte elements)
// Inserts one element in front of `where` and returns its place through `inserted`.
#include "msvc_vector.h"

extern "C" void** Vector_InsertReallocate(msvc::Vector<void*>* self, void** where, void* const* value);  // 140140d70: the same for a full vector

extern "C" void*** sub_140142de0(msvc::Vector<void*>* self, void*** inserted, void** where, void* const* value) {
    return msvc::InsertOne(self, inserted, where, value, Vector_InsertReallocate);
}
