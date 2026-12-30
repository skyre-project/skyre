// name: UI_MarkdownText::SetText  // src: GUESS (confidence: high) (cuts a text into lines and gives each to the Markdown parser)
// sub_14160f530: shows a description written in Markdown in the Creations menu: reads the text line by line, makes the text elements of every line and
// puts the lines below each other, with 40 units between them.
#include <intrin.h>
#include <new>
#include <sstream>
#include <string>
#include "types/UI_MarkdownText.h"
#include "ui_slots.h"
#include "ui_text.h"
#include "global_names.h"  // global names

namespace {

// How a line is shown; src: GUESS (confidence: low) (what the parser and this function make of the lines)
enum { kLine_Text = 0,
       kLine_Heading = 2,
       kLine_Underline = 3,
       kLine_Rule = 6 };

// Struct_14160f530_line: a line and its text elements; src: SHAPE (unk<offset>, no class identity)
struct Struct_14160f530_line {
    int unk00;                          // 00  how it is shown
    float unk04[4];                     // 04  left, top, right, bottom
    unsigned int unk14[4];              // 14
    int level;                          // 24  the level of a heading  src: GUESS (low)
    msvc::Vector<UI_Text*> unk28;       // 28  its text elements
    bool afterEmptyLine;                         // 40  the line before it is empty  src: GUESS (low)
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    int unk50;                          // 50  the size of its letters
    int unk54;                          // 54

    __forceinline Struct_14160f530_line() {}

    // The text elements move to the new line.
    __forceinline Struct_14160f530_line(Struct_14160f530_line&& other) {
        unk00 = other.unk00;
        for (int i = 0; i < 4; ++i)
            unk04[i] = other.unk04[i];
        for (int i = 0; i < 4; ++i)
            unk14[i] = other.unk14[i];
        level = other.level;
        unk28 = other.unk28;
        other.unk28.first = nullptr;
        other.unk28.last = nullptr;
        other.unk28.endOfBlock = nullptr;
        afterEmptyLine = other.afterEmptyLine;
        unk48 = other.unk48;
        unk50 = other.unk50;
    }
};
static_assert(sizeof(Struct_14160f530_line) == 0x58, "Struct_14160f530_line layout");

// Struct_14160f530_text: UI_MarkdownText with the members this function uses; src: SHAPE (unk<offset>)
// field names: those of UI_MarkdownText at the same offsets
struct Struct_14160f530_text {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C  left
    float unk10;                        // 10  top
    float unk14;                        // 14  right
    float unk18;                        // 18  bottom
    unsigned char _pad_1C[0x3C];
    msvc::Vector<Struct_14160f530_line> lines;  // 58  src: GUESS (medium)
    std::string unk70;                          // 70  the text
    int unk90;                                  // 90  the size of the letters
    unsigned int _pad_94;
};
static_assert(sizeof(Struct_14160f530_text) == 0x98, "Struct_14160f530_text layout");

}  // namespace

extern "C" void* GString_ctor_fc640(void* string, const void* other);  // 140cfc640: GString's copy constructor
extern "C" void BSFixedString_Set(void* string, const char* text);  // 140cfd440: GString::operator=
extern "C" void std_string_assign_0d1b0(void* string, const char* text, size_t size);  // 14010d1b0: std::string::assign
extern "C" std::istream* std_getline(std::istream* stream, std::string* line, char end);  // 14013d680: std::getline
extern "C" void std_string_Tidy_deallocate_0d0f0(void* str);  // 14010d0f0
extern "C" void std_vector_Rec58_Emplace_reallocate(msvc::Vector<Struct_14160f530_line>* lines, Struct_14160f530_line* place, Struct_14160f530_line* line);  // 14013be50: std::vector::_Emplace_reallocate
extern "C" void UI_MarkdownText_SetLineFontSize(Struct_14160f530_line* line, int size);  // 14160b6e0: sets the size and the look of the line's elements
extern "C" void MarkupParser_FeedText(Struct_14160f530_line* line, const char* text);  // 14160e190: reads a line of Markdown
extern "C" void sub_14160ee30(Struct_14160f530_text* text);  // joins the lines of a paragraph
extern "C" void UI_MarkdownText_ClearRecordEntries(Struct_14160f530_text* text);  // 14160f280: removes all lines

namespace {
// A string that the game's functions fill: their memory has to go back to the game's memory manager.
struct GameString : std::string {
    ~GameString() { std_string_Tidy_deallocate_0d0f0(this); }
};

struct Heap {  // GMemoryHeap; src: GUESS (confidence: high)
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void unkA();
    virtual void unkB();
    virtual void Free(void* block);  // C
};

}  // namespace

extern "C" Heap* DAT_143275ae0;  // Scaleform's heap

namespace {

// Struct_14160f530_style: how a text is laid out; src: SHAPE (unk<offset>, no class identity)
struct Struct_14160f530_style {
    unsigned int unk00[4];              // 00
    float unk10;                        // 10  the size of the letters
    unsigned int _pad_14;
    size_t unk18;                       // 18  GString: the font; the two lowest bits are flags
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23;
    unsigned int unk24[4];  // 24
    unsigned int _pad_34;

    __forceinline Struct_14160f530_style(const Struct_14160f530_style& other) {
        for (int i = 0; i < 4; ++i)
            unk00[i] = other.unk00[i];
        unk10 = other.unk10;
        GString_ctor_fc640(&unk18, &other.unk18);
        unk20 = other.unk20;
        unk21 = other.unk21;
        unk22 = other.unk22;
        for (int i = 0; i < 4; ++i)
            unk24[i] = other.unk24[i];
    }
    __forceinline ~Struct_14160f530_style() {
        char* shared = (char*)(unk18 & ~(size_t)3);
        if (_InterlockedExchangeAdd((long*)(shared + 8), -1) == 1)
            GMemory_pGlobalHeap->Free(shared);
    }
};
static_assert(sizeof(Struct_14160f530_style) == 0x38, "Struct_14160f530_style layout");

struct Size {
    float width;
    float height;
};

using Lines = msvc::Vector<Struct_14160f530_line>;

}  // namespace

extern "C" const Struct_14160f530_style* sub_141181d10(void* fonts);  // the style a text has if nothing else is said
extern "C" Size* MeasureTextExtent(void* fonts, Size* size, const char* text, float width, const void* style);  // 141182970: measures a text
extern "C" void* DAT_14369ade0;  // the menu's fonts

namespace {

__forceinline float Width(const Struct_14160f530_text* text) { return text->unk14 - text->unk0C; }

__forceinline void Append(Lines* lines, Struct_14160f530_line* line) {
    if (lines->endOfBlock == lines->last) {
        std_vector_Rec58_Emplace_reallocate(lines, lines->last, line);
    } else {
        new (lines->last) Struct_14160f530_line((Struct_14160f530_line&&)*line);
        ++lines->last;
    }
    if (line->unk28.first)
        msvc::Deallocate(line->unk28.first, (line->unk28.endOfBlock - line->unk28.first) * sizeof(UI_Text*));
}

__forceinline void ParseLine(Struct_14160f530_text* text, const char* source, bool afterEmptyLine) {
    Struct_14160f530_line line;
    for (unsigned int& member : line.unk14)
        member = 0;
    line.unk28.first = nullptr;
    line.unk28.last = nullptr;
    line.unk28.endOfBlock = nullptr;
    line.unk04[0] = 0.0f;
    line.unk04[1] = 0.0f;
    line.unk04[2] = 1700.0f;
    line.unk04[3] = 100.0f;
    line.unk50 = text->unk90;
    line.afterEmptyLine = afterEmptyLine;
    MarkupParser_FeedText(&line, source);
    Append(&text->lines, &line);
}

__forceinline void PlaceElements(const Struct_14160f530_line& line) {
    for (size_t i = 0; i < (size_t)(line.unk28.last - line.unk28.first); ++i) {
        const float right = line.unk04[2];
        const float top = line.unk04[1];
        const float left = line.unk04[0];
        const UI_Text* first = line.unk28.first[0];  // retail measures the first one for all of them
        Size size;
        MeasureTextExtent(g_pGFxDrawTextManager, &size, ui::ShownText(first), first->right - first->left, &first->textColor);
        const float rect[4] = {left, top, right, size.height + top};
        ui::Slots(line.unk28.first[i])->SetRect(rect);
    }
}

// A line of "---" makes the text above it a heading; elsewhere it is a rule.
__forceinline void UnderlineHeadings(Lines* lines) {
    for (size_t i = 0; i < (size_t)(lines->last - lines->first); ++i) {
        if (lines->first[i].unk00 != kLine_Underline)
            continue;
        Struct_14160f530_line* above = &lines->first[i] - 1;
        const int level = lines->first[i].level;
        if (above->unk00 == kLine_Text) {
            above->unk00 = kLine_Heading;
            above->level = level;
            UI_MarkdownText_SetLineFontSize(above, above->unk50);
        } else {
            lines->first[i].unk00 = kLine_Rule;
        }
    }
}

}  // namespace

extern "C" void sub_14160f530(Struct_14160f530_text* text /* src: GUESS (high) */, const char* source /* src: GUESS (high) */) {
    UI_MarkdownText_ClearRecordEntries(text);

    Struct_14160f530_style style(*sub_141181d10(g_pGFxDrawTextManager));  // src: GUESS (high)
    style.unk21 = 1;
    style.unk22 = 1;
    style.unk10 = text->unk90;
    BSFixedString_Set(&style.unk18, "$StartMenuFont");
    Size size;  // src: GUESS (high)
    MeasureTextExtent(g_pGFxDrawTextManager, &size, source, Width(text), &style);
    text->unk18 = size.height + text->unk10;
    std_string_assign_0d1b0(&text->unk70, source, strlen(source));

    GameString line;  // src: GUESS (high)
    std::stringstream stream(text->unk70);  // src: GUESS (high)
    float height = 0.0f;  // src: GUESS (high)
    bool afterEmptyLine = true;  // src: GUESS (medium)
    while (!std_getline(&stream, &line, '\n')->fail()) {
        MeasureTextExtent(g_pGFxDrawTextManager, &size, line.c_str(), Width(text), &style);
        const float width = Width(text);  // src: GUESS (high)
        ParseLine(text, line.c_str(), afterEmptyLine);

        Struct_14160f530_line& added = text->lines.last[-1];  // src: GUESS (high)
        added.unk04[0] = 0.0f;
        added.unk04[1] = 0.0f;
        added.unk04[2] = width;
        added.unk04[3] = size.height;
        PlaceElements(added);
        height += size.height + 40.0f;
        afterEmptyLine = line.empty();
    }
    text->unk18 = height + text->unk10;

    UnderlineHeadings(&text->lines);
    sub_14160ee30(text);
}
