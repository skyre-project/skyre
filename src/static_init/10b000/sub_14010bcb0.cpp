// name: DuplicateString  // src: GUESS (confidence: high) (measures the text, callocs that many bytes, copies it; throws bad_alloc without memory)
// Returns a copy of the text in memory from calloc; the caller frees it.
#include <stddef.h>
#include <intrin.h>

extern "C" __declspec(dllimport) void* calloc(size_t, size_t);
extern "C" __declspec(dllimport) void _Xbad_alloc();  // does not return
extern "C" size_t __cdecl strlen(const char*);
#pragma intrinsic(strlen)

extern "C" char* sub_14010bcb0(const char* text) {
    size_t sizeWithEnd = strlen(text) + 1;
    char* copy = (char*)calloc(sizeWithEnd, 1);
    if (!copy) {
        _Xbad_alloc();
        __debugbreak();
    }
    for (size_t i = 0; i < sizeWithEnd; ++i)
        copy[i] = text[i];
    return copy;
}
