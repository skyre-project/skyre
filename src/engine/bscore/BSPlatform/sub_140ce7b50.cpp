// name: FormatIntOrZero  // src: GUESS (confidence: medium) (the file's name and its caller in GFxValue set it to a formatted integer value; -1 is shown as 0)
// sub_140ce7b50: stores a 32-bit value in the first dword of the target and formats it with "%d" into the string at +8, showing -1 as 0. Returns what the formatter returns.
#include "global_names.h"  // global names

// src: GUESS (confidence: medium) (format string "%d" at DAT_141b58508)
extern "C" char DAT_141b58508;

// FormatString: printf-style formatter; src: GUESS (confidence: medium) (see sub_140127190 in the packet)
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190

namespace {
// Struct_140ce7b50_value: the value dword and the text buffer that follows it; src: SHAPE (a view, class not known)
struct Struct_140ce7b50_value {
    int value;  // 00
    unsigned char _pad_4[0x4];
    char text[0x8];  // 08, the formatted text starts here
};
static_assert(sizeof(Struct_140ce7b50_value) == 0x10, "Struct_140ce7b50_value layout");
}

extern "C" void sub_140ce7b50(Struct_140ce7b50_value* target /* src: GUESS (high) */, long long v /* src: GUESS (high) */) {
    const int value = (int)v;
    target->value = value;
    const int shown = (value == -1) ? 0 : value;
    FormatString_27190(target->text, &str_D_2, shown);
}
