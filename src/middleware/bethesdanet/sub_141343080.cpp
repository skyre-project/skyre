// name: bnet::FixedString::Format  // src: GUESS (confidence: high) (the messages name the class FixedString; this one has wide characters)
// Writes a formatted text into a string with room for 50 wide characters; a longer one goes to the heap. Returns the length, or -1 if
// it was cut.
#include "bnet_wide_string.h"

constexpr size_t kRoom = 50;
using String = bnet::WideString<kRoom>;
extern "C" int vswprintf_Thunk(wchar_t* to, size_t room, const wchar_t* format, char* arguments);  // 14128f180: the length of the text, or -1
extern "C" __declspec(noreturn) void std_vector_Xlen_ea3d0(void* self);  // throws std::length_error
extern "C" void std_vector_wchar_t_reserve(bnet::Vector<wchar_t>* self, size_t capacity);  // 141342f80: vector::_Reallocate

static __forceinline size_t HeapRoom(const String* self) {
    return self->endOfBlock - self->first;
}

// The longest text that fits without more memory.
static __forceinline size_t CapacityOf(const String* self) {
    size_t room = HeapRoom(self);
    return room ? room - 1 : kRoom - 1;
}

static __forceinline void MakeRoom(String* self, size_t needed) {
    bnet::WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
    if (needed <= HeapRoom(self))
        return;
    if (needed > ~(size_t)0 >> 1)
        std_vector_Xlen_ea3d0(self);
    std_vector_wchar_t_reserve(self, needed);
}

extern "C" int sub_141343080(String* self, const wchar_t* format, char* arguments) {
    int measured = vswprintf_Thunk(nullptr, 0, format, arguments);
    if (measured < 0)
        return measured;
    size_t needed = (size_t)measured + 1;
    if ((size_t)measured > CapacityOf(self) && needed > kRoom)
        MakeRoom(self, needed);
    wchar_t* to = HeapRoom(self) ? self->first : self->text;
    int length = vswprintf_Thunk(to, CapacityOf(self) + 1, format, arguments);
    if (length >= 0 && (size_t)length <= CapacityOf(self)) {
        self->length = length;
        return length;
    }
    self->length = CapacityOf(self);
    return -1;
}
