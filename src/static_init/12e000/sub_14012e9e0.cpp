// name: std::string::_Reallocate_grow_by (insert ',')  // src: GUESS (confidence: medium) (MSVC <xstring>: insert(position, 1, ',') past the capacity; digit grouping of a number)
// Inserts a comma at `position` into a string whose block is full.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_14012e9e0(msvc::String* self, size_t /*extraSize*/, char /*unused*/, size_t position) {
    return msvc::GrowString(self, 1, [=](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, position);
        newText[position] = ',';
        crt_memcpy(newText + position + 1, oldText + position, oldSize - position + 1);  // with the terminator
    });
}
