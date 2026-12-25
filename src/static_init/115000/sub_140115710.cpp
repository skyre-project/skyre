// name: std::string::_Reallocate_grow_by  // src: GUESS (confidence: high) (the growth path of push_back)
// Moves the string to a larger block and appends one character.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_140115710(msvc::String* self, size_t extraSize, long long /*functor*/, char character) {
    return msvc::GrowString(self, extraSize, [character](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, oldSize);
        newText[oldSize] = character;
        newText[oldSize + 1] = 0;
    });
}
