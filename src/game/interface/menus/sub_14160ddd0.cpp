// name: UI_MarkdownText::ClassifyLine  // src: GUESS (confidence: medium) (what the code does; the line records of UI_MarkdownText::SetText)
// sub_14160ddd0: decides what a line of the Creations menu's markdown text is: a heading ("# ..."), the underline of a heading ("===" or "---"),
// a horizontal rule, a bullet or a numbered item of a list, or plain text; list items are indented and their text area made narrower.
#include "msvc_string_grow.h"
#include "msvc_string_make.h"

namespace {

// Struct_14160ddd0_line: a line of the text as the parser keeps it; src: SHAPE (unk<offset>)
struct Struct_14160ddd0_line {
    int lineType;                          // 00  what it is (kLine_*)  src: GUESS (medium)
    float left;                        // 04  left  src: GUESS (medium)
    float top;                        // 08  top  src: GUESS (medium)
    float right;                        // 0C  right  src: GUESS (medium)
    float bottom;                        // 10  bottom  src: GUESS (medium)
    unsigned char _pad_14[0x10];
    int level;  // 24  the level of the heading, or the depth of the list item  src: GUESS (low)
    unsigned char _pad_28[0x18];
    bool isInBlock;  // 40  inside a block where the underlines do not count  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160ddd0_line) == 0x44, "Struct_14160ddd0_line layout");

// What a line is; src: GUESS (confidence: medium) (from the tests that set them)
enum {
    kLine_Text = 0,
    kLine_Heading = 2,
    kLine_Underline = 3,
    kLine_Numbered = 4,
    kLine_Bullet = 5,
    kLine_Rule = 6,
};

const unsigned long long kNotFound = ~0ULL;

}  // namespace

extern "C" void* crt_memcpy(void* to, const void* from, unsigned long long size);  // 1415a97ec: memcpy
extern "C" long long std_string_find_first_of_3a140(void* text, const void* characters, unsigned long long from);  // 14013a140: std::string::find_first_of
extern "C" void* std_string_append_3a310(void* text, unsigned long long count, char character);  // 14013a310: std::string::append(count, ch)
extern "C" long long FindFirstNotOf(const void* text, long long size, long long unused, const void* characters, long long count);  // std::_Traits_find_first_not_of
extern "C" bool ParseHeadingPrefix(void* line, void* text, void* level);  // 14160dbc0: a heading: "#" to "######"
extern "C" bool UI_MarkdownText_IsHorizontalRule(void* unused, const void* text);  // 14160d6d0: a horizontal rule
extern "C" bool sub_14160d160(void* line, void* text, void* depth);  // a bullet item
extern "C" bool UI_MarkdownText_AddNumberedItem(void* line, void* text, void* depth);  // 14160cc00: a numbered item

namespace {

struct Sixteen {
    char bytes[16];
};

// std::string's copy constructor as retail inlined it.
__forceinline void CopyString(msvc::String* copy, const msvc::String* text) {
    copy->size = 0;
    copy->capacity = 0;
    const unsigned long long size = text->size;
    const char* from = text->Data();
    unsigned long long capacity;
    if (size < 16) {
        *(Sixteen*)copy->inlineChars = *(const Sixteen*)from;  // all 16 bytes, as retail copies them
        capacity = 15;
    } else {
        capacity = size | 15;
        if (capacity > 0x7FFFFFFFFFFFFFFFULL)
            capacity = 0x7FFFFFFFFFFFFFFFULL;
        copy->heapChars = (char*)MemoryManager_AllocAligned_0ec50(capacity + 1);
        crt_memcpy(copy->heapChars, from, size + 1);
    }
    copy->capacity = capacity;
    copy->size = size;
}

__forceinline void FreeString(msvc::String* text) {
    if (text->capacity >= 16)
        msvc::Deallocate(text->heapChars, text->capacity + 1);
}

// "===" or "---" under a heading: only spaces and one of the two characters. Gives its level, or the one given.
__forceinline bool IsUnderline(const msvc::String* text, unsigned int* level) {
    msvc::String copy;
    CopyString(&copy, text);
    const unsigned long long first = std_string_find_first_of_3a140(&copy, "=-", 0);
    if (first == kNotFound) {
        FreeString(&copy);
        return false;
    }
    msvc::String allowed;  // " " and the character found
    allowed.size = 0;
    allowed.capacity = 15;
    *(Sixteen*)allowed.inlineChars = Sixteen{};  // retail clears only the first byte; the others are unused
    std_string_assign_0d1b0(&allowed, " ", 1);
    std_string_append_3a310(&allowed, 1, copy.Data()[first]);
    const bool only = FindFirstNotOf(copy.Data(), copy.size, 0, allowed.Data(), allowed.size) == kNotFound;
    if (only && allowed.Data()[1] != '=') {
        if (allowed.Data()[1] == '-')
            *level = 4;
    } else if (only) {
        *level = 1;
    }
    FreeString(&allowed);
    FreeString(&copy);
    return only;
}

}  // namespace

extern "C" void sub_14160ddd0(Struct_14160ddd0_line* line /* src: GUESS (high) */, msvc::String* text /* src: GUESS (high) */) {
    unsigned int level = 0;
    if (ParseHeadingPrefix(line, text, &level)) {
        line->lineType = kLine_Heading;
        line->level = level;
        return;
    }
    if (!line->isInBlock && IsUnderline(text, &level)) {
        line->lineType = kLine_Underline;
        line->level = level;
        return;
    }
    if (UI_MarkdownText_IsHorizontalRule(nullptr, text)) {
        line->lineType = kLine_Rule;
        line->bottom = line->top + 30.0f;
        return;
    }
    if (sub_14160d160(line, text, &level)) {
        line->lineType = kLine_Bullet;
    } else if (UI_MarkdownText_AddNumberedItem(line, text, &level)) {
        line->lineType = kLine_Numbered;
    } else {
        line->lineType = kLine_Text;
        return;
    }
    // A list item: indented by its depth and narrower.
    line->level = level;
    line->right = ((line->right - line->left) - (float)(level * 15)) + line->left - 250.0f;
    line->bottom = line->top + 180.0f;
}
