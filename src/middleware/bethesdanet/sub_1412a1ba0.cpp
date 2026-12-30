// name: std::vector<0x60>::~vector  // src: GUESS (confidence: high) (Tears down a 0x60-stride element array: destroys members per element, frees the buffer, zeroes begin/end/cap)
// Tears down a 0x60-stride element array: destroys members per element, frees the buffer, zeroes begin/end/cap.
#include <stddef.h>

namespace {
// Struct_1412a1ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1ba0_self {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a1ba0_self) == 0x18, "Struct_1412a1ba0_self layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412a1ba0(Struct_1412a1ba0_self* self) {
    char* cursor = self->begin;
    if (cursor) {
        char* end = self->end;
        if (cursor != end) {
            do {
                FreeBlockAndNull((void**)(cursor + 0x50));
                FreeBlockAndNull((void**)(cursor + 0x40));
                FreeBlockAndNull((void**)(cursor + 0x8));
                cursor += 0x60;
            } while (cursor != end);
            cursor = self->begin;
        }
        ptrdiff_t diff = self->capacityEnd - cursor;
        unsigned long long sz = 0x60 * (diff / 0x60);
        if (sz >= 0x1000) {
            if ((unsigned long long)cursor - *(unsigned long long*)(cursor - 8) - 8 > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            cursor = *(char**)(cursor - 8);
        }
        ((void (*)(void*))operator_delete_sized)(cursor);
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
    }
}
