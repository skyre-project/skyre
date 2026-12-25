// name: _wcsdup  // src: GUESS (confidence: high) (counts wide chars to null, calloc(len+1, 2), memcpy copy, bad_alloc on failure)
// Returns a copy of a wide string in memory from calloc; throws std::bad_alloc if there is none.
#include <intrin.h>
#include <stddef.h>

extern "C" __declspec(dllimport) void* calloc(size_t count, size_t size);
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy
extern "C" void (*DAT_1417c86c8)();                                       // import: std::_Xbad_alloc, does not return

extern "C" wchar_t* sub_14010b920(const wchar_t* text) {
    size_t length = 0;
    while (text[length])
        ++length;
    size_t count = length + 1;
    wchar_t* copy = (wchar_t*)calloc(count, sizeof(wchar_t));
    if (!copy) {
        DAT_1417c86c8();
        __debugbreak();
    }
    crt_memcpy(copy, text, count * sizeof(wchar_t));
    return copy;
}
