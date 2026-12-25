// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (move-constructs a range of std::string into raw memory; the first argument is not read)
// Moves the strings of a range into raw memory and leaves empty strings behind. Returns the end of the new strings.
#include "msvc_std.h"
#include <intrin.h>

extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last);  // 14010ea70: destroys a range of strings

// The characters, or the heap pointer, and the two sizes move as raw bytes.
static __forceinline void MoveConstruct(msvc::String* target, msvc::String* source) {
    target->size = 0;
    target->capacity = 0;
    __m128i text = _mm_loadu_si128((const __m128i*)source->inlineChars);
    _mm_storeu_si128((__m128i*)target->inlineChars, text);
    __m128i sizes = _mm_loadu_si128((const __m128i*)&source->size);
    _mm_storeu_si128((__m128i*)&target->size, sizes);
    source->size = 0;
    source->capacity = 15;
    source->inlineChars[0] = 0;
}

extern "C" msvc::String* sub_14010f060(void* /*allocator*/, msvc::String* first, msvc::String* last, msvc::String* target) {
    for (msvc::String* source = first; source != last; ++source)
        MoveConstruct(target++, source);
    DestroyStringRange(target, target);  // what the algorithm would destroy on an exception: nothing is left here
    return target;
}
