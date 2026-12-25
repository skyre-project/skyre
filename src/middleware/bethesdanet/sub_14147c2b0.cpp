// name: bnet::FixedString<wchar_t, 16>::FormatV_14147c2b0  // src: GUESS (confidence: medium) (measures the formatted text, grows the string, formats into it; the log text names the class)
// Formats a text into a string that keeps up to 15 characters inside itself. Returns the length, or -1 if it did not fit.
#include <stdarg.h>
#include "bnet_support.h"

namespace {
struct FixedWideString {
    wchar_t* first;                     // 00  heap storage, or null
    wchar_t* last;                      // 08
    wchar_t* end;                       // 10
    size_t length;                      // 18
    wchar_t text[16];                   // 20

    __forceinline size_t HeapRoom() const { return end - first; }
    __forceinline size_t MaxLength() const { return HeapRoom() ? HeapRoom() - 1 : 15; }
    __forceinline wchar_t* Get() { return HeapRoom() ? first : text; }
};
}

extern "C" int vswprintf_Thunk(wchar_t* text, size_t room, const wchar_t* format, va_list arguments);  // 14128f180: _vsnwprintf
extern "C" __declspec(noreturn) void std_vector_Xlen_ea3d0();  // std::_Xlength_error
extern "C" void std_vector_wchar_t_reserve(FixedWideString* self, size_t room);  // 141342f80: moves the heap storage to a larger block

static __forceinline void Reserve(FixedWideString* string, size_t room) {
    const int kWarning = 3;
    const size_t kMaxRoom = (size_t)-1 / sizeof(wchar_t);
    if (room <= 16)
        return;
    bnet::LogMemory(kWarning, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "FixedString size exceeded original capacity, memory will be allocated");
    if (room <= string->HeapRoom())
        return;
    if (room > kMaxRoom)
        std_vector_Xlen_ea3d0();
    std_vector_wchar_t_reserve(string, room);
}

extern "C" int sub_14147c2b0(FixedWideString* self, const wchar_t* format, va_list arguments) {
    int neededLength = vswprintf_Thunk(nullptr, 0, format, arguments);
    if (neededLength < 0)
        return neededLength;
    if ((size_t)neededLength > self->MaxLength())
        Reserve(self, (size_t)neededLength + 1);

    int length = vswprintf_Thunk(self->Get(), self->MaxLength() + 1, format, arguments);
    if (length < 0 || (size_t)length > self->MaxLength()) {
        self->length = self->MaxLength();
        return -1;
    }
    self->length = length;
    return length;
}
