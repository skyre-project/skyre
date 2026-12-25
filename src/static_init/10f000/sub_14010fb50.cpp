// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (moves 0x20-byte std::string objects into raw memory and leaves the sources empty; ends with the call that destroys an unfinished range, here an empty one)
// Moves the strings from `first` to `last` into uninitialised memory. Returns the end of the new range.
#include "msvc_std.h"

extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last, void* allocator);  // 14010ea70: std::_Destroy_range

static __forceinline void MoveConstruct(msvc::String* to, msvc::String* from) {
    to->size = 0;
    to->capacity = 0;
    *to = *from;
    from->size = 0;
    from->capacity = 15;
    from->inlineChars[0] = 0;
}

extern "C" msvc::String* sub_14010fb50(msvc::String* first, msvc::String* last, msvc::String* to, void* allocator) {
    for (msvc::String* from = first; from != last; ++from)
        MoveConstruct(to++, from);
    DestroyStringRange(to, to, allocator);
    return to;
}
