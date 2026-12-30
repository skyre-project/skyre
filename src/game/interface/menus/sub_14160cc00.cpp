// name: UI_MarkdownText::AddNumberedItem  // src: GUESS (confidence: high) (UI_MarkdownText::ClassifyLine, sub_14160ddd0, marks the line as a numbered item when it is true)
// sub_14160cc00: Whether a line of the Creations menu's markdown text is an item of a numbered list ("12. text", maybe indented with
// spaces and tabs). If it is: gives the depth (the number of indenting characters), adds a grey text element with the number and a dot
// to the text's elements, and cuts the number, the dot and the space off the line.
#include "markdown_text.h"
#include "game_memory.h"
#include "types/UI_Text.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct UI_Text;

namespace {
// Struct_14160cc00_markdown: the markdown text as this function uses it; src: SHAPE (unk<offset>)
struct Struct_14160cc00_markdown {
    unsigned char _pad_0[0x28];
    msvc::Vector<UI_Text*> lines;  // 28  the elements made for the lines  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    int fontSize;  // 50  the font size  src: GUESS (medium)
};
static_assert(offsetof(Struct_14160cc00_markdown, fontSize) == 0x50 && sizeof(Struct_14160cc00_markdown) == 0x58, "Struct_14160cc00_markdown layout");

constexpr unsigned kNumberColor = 0xFF666666;  // src: GUESS (high) (grey)
const char* const kDigits = "0123456789";
}  // namespace

extern "C" void* crt_memchr(const void* block, int character, unsigned long long size);  // 1415a9828: memchr
extern "C" char* sub_14013b7f0(void* out, void* text);  // text + "."
struct ElementRect {  // src: SHAPE (left, top, right, bottom)
    float left, top, right, bottom;
};
extern "C" UI_Text* UI_Text_ctor_f4e80(void* room, void* parent, msvc::String* text, void* unused, const ElementRect* rect);  // 1415f4e80: UI_Text's constructor; frees the text
extern "C" char* std_vector_void_Emplace_reallocate_3c130(void* list, void* where, void* element);  // 14013c130: std::vector::_Emplace_reallocate
extern "C" void UI_Text_SetColor(UI_Text* text, int color);  // 1415f51f0: SetColor
extern "C" void UI_Text_SetFontSize(UI_Text* text, int size);  // 1415f53a0: SetFontSize
extern "C" void sub_1415f5170(UI_Text* text, char converted);  // ShowPlain
extern "C" char* std_string_erase_2e950(void* text, unsigned long long at, unsigned long long count);  // 14012e950: std::string::erase
extern "C" const ElementRect DAT_141b5c180;  // the rectangle of a new element

namespace {

// std::string::substr(from, count) into an empty string.
__forceinline void SubString(msvc::String* part, msvc::String* text, size_t from, size_t count) {
    if (text->size < from)
        std_String_base_Xran();
    const size_t rest = text->size - from;
    if (count > rest)
        count = rest;
    std_string_assign_0d1b0(part, markdown::Chars(text) + from, count);
}

__forceinline void MakeEmpty(msvc::String* text) {
    text->size = 0;
    text->capacity = 15;
    text->inlineChars[0] = 0;
}

__forceinline UI_Text* LastElement(const Struct_14160cc00_markdown* markdown) {
    return markdown->lines.last[-1];
}

}  // namespace

extern "C" bool sub_14160cc00(Struct_14160cc00_markdown* markdown /* src: GUESS (high) */, msvc::String* text /* src: GUESS (high) */,
                              unsigned* depth /* src: GUESS (high) */) {
    msvc::String copy;
    markdown::CopyString(&copy, text);
    msvc::String separator;  // made and not used
    MakeEmpty(&separator);
    std_string_assign_0d1b0(&separator, ". ", 2);

    bool isItem = false;
    const size_t first = std_string_find_first_of_3a140(&copy, kDigits, 0);
    if (first != markdown::kNotFound && first < copy.size) {
        const char* const chars = markdown::Chars(&copy);
        const char* const dot = (const char*)crt_memchr(chars + first, '.', copy.size - first);
        const size_t dotAt = dot ? (size_t)(dot - chars) : markdown::kNotFound;
        if (dot && dotAt != markdown::kNotFound && markdown::Chars(&copy)[dotAt + 1] == ' ') {
            msvc::String number;
            MakeEmpty(&number);
            SubString(&number, &copy, first, dotAt - first);
            if (FindFirstNotOf(number.Data(), number.size, 0, kDigits, 10) == markdown::kNotFound) {
                msvc::String indent;
                MakeEmpty(&indent);
                std_string_assign_0d1b0(&indent, markdown::Chars(&copy), first < copy.size ? first : copy.size);
                if (FindFirstNotOf(indent.Data(), indent.size, 0, " \t", 2) == markdown::kNotFound) {
                    // std::string::find_first_of(" \t", at), inlined: count the places from which one more is found.
                    unsigned count = 0;
                    for (size_t at = 0; at < indent.size; ++at) {
                        bool isBlank[256];
                        crt_memset(isBlank, 0, sizeof(isBlank));
                        for (const char* blank = " \t"; *blank; ++blank)
                            isBlank[(unsigned char)*blank] = true;
                        const char* const begin = indent.Data();
                        const char* found = begin + at;
                        while (found < begin + indent.size && !isBlank[(unsigned char)*found])
                            ++found;
                        if (found >= begin + indent.size || (size_t)(found - begin) == markdown::kNotFound)
                            break;
                        ++count;
                    }
                    *depth = count;

                    void* room = game::Allocate(0xE8);
                    UI_Text* element = nullptr;
                    if (room) {
                        msvc::String label;
                        const ElementRect rect = kVec4_0_0_1_1;
                        element = UI_Text_ctor_f4e80(room, nullptr, (msvc::String*)sub_14013b7f0(&label, &number), nullptr, &rect);
                    }
                    if (markdown->lines.last == markdown->lines.endOfBlock) {
                        std_vector_void_Emplace_reallocate_3c130(&markdown->lines, markdown->lines.last, &element);
                    } else {
                        *markdown->lines.last = element;
                        ++markdown->lines.last;
                    }
                    UI_Text_SetColor(LastElement(markdown), kNumberColor);
                    UI_Text_SetFontSize(LastElement(markdown), markdown->fontSize);
                    sub_1415f5170(LastElement(markdown), false);
                    std_string_erase_2e950(text, 0, dotAt + 1);
                    isItem = true;
                }
                markdown::FreeString(&indent);
                MakeEmpty(&indent);
            }
            markdown::FreeString(&number);
            MakeEmpty(&number);
        }
    }
    markdown::FreeString(&separator);
    markdown::FreeString(&copy);
    return isItem;
}
