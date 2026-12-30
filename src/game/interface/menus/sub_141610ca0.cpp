// name: TextEdit::HandleCharInput  // src: GUESS (confidence: medium) (handles backspace, tab/escape, enter, and inserts chars up to 0x40 with cursor scroll)
// Text input character handler for UI text edit control
#include "types/Struct_141610ca0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct Str1401143a0 {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;
};

extern "C" void std_string_push_back(void* s, char ch);  // 1401143a0
extern "C" void std_String_base_Xran(void);  // 140114ab0
extern "C" void* std_string_insert_size_type_const_string(void* self, unsigned long long position, const void* other);  // 14013fc40
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10
extern "C" int UI_textField_CursorX(const void* field);  // 141610fb0
extern "C" void _invalid_parameter_noinfo_noreturn(void);

extern "C" __m128i DAT_141b5c0d0;
extern "C" float DAT_141b5bf84;

namespace {
struct ScopedStr {
    Str1401143a0 s;
    __forceinline ScopedStr() {
        *(__m128i*)&s.size = _mm_load_si128(&kInt4_0_0_f_0);
        s.buf[0] = 0;
    }
    __forceinline ~ScopedStr() {
        size_t capacity = s.res;  // src: GUESS (medium)
        if (capacity >= 0x10) {
            char* data = s.ptr;  // src: GUESS (medium)
            size_t allocSize = capacity + 1;  // src: GUESS (medium)
            if (allocSize >= 0x1000) {
                char* allocBase = *((char**)data - 1);  // src: GUESS (medium)
                if ((size_t)(data - allocBase - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                data = allocBase;
            }
            operator_delete_sized((__int64)data);
        }
    }
};
}  // namespace

extern "C" int sub_141610ca0(Struct_141610ca0* self /* src: GUESS (medium) */, char key /* src: GUESS (medium) */) {
    // 8 = backspace: remove the character before the cursor
    if (key == 8) {
        int cursor = self->cursorIndex;  // src: GUESS (high)
        if (cursor > 0) {
            int newCursor = cursor - 1;  // src: GUESS (high)
            self->cursorIndex = newCursor;
            size_t cursorIdx = (size_t)(ptrdiff_t)newCursor;  // src: GUESS (high)
            size_t* sizePtr = &self->unk10;  // src: GUESS (medium)
            size_t length = *sizePtr;  // src: GUESS (medium)
            if (length < cursorIdx)
                std_String_base_Xran();
            size_t tail = length - cursorIdx;  // src: GUESS (high)
            size_t removeCount = 1;  // src: GUESS (high)
            if (tail < removeCount)
                removeCount = tail;
            char* base = (char*)self;  // src: GUESS (medium)
            if (self->unk18 >= 0x10)
                base = (char*)self->unk00;
            char* dst = base + cursorIdx;  // src: GUESS (medium)
            size_t newLength = length - removeCount;  // src: GUESS (high)
            *sizePtr = newLength;
            memmove(dst, dst + removeCount, newLength - cursorIdx + 1);
        }
        return 1;
    }
    // 9 = tab and 0x1B = escape are rejected
    if (key == 9 || key == 0x1B) {
        SendMarketplaceEvent(0x17u);
        return 0;
    }
    // 0xA / 0xD = line feed / carriage return: report as enter
    if (key == 0xA || key == 0xD)
        return 2;

    size_t length = self->unk10;  // src: GUESS (medium)
    if (length < 0x40) {
        if (length != 0) {
            ScopedStr tmp;  // src: GUESS (medium)
            std_string_push_back(&tmp.s, key);
            std_string_insert_size_type_const_string(self, (size_t)(ptrdiff_t)self->cursorIndex, &tmp.s);
            ++self->cursorIndex;
        } else {
            std_string_push_back(self, key);
            ++self->cursorIndex;
        }
        float diff = self->scrollOffset - self->unk20;  // src: GUESS (medium)
        if (diff < (float)UI_textField_CursorX(self))
            self->scrollOffset = self->scrollOffset + kFloat_400;
    }
    return 1;
}
