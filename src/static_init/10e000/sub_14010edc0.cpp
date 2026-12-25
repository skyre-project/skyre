// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, 8-byte items; was: ReplaceArrayStorage)
// Frees the vector's old block and makes it use the new one.
#include "msvc_std.h"

extern "C" void sub_14010edc0(msvc::Vector<void*>* vector, void** items, size_t size, size_t capacity) {
    vector->ChangeArray(items, size, capacity);
}
