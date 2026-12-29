// name: GFxStyledText::InsertString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624, 7 matched callees agree; declared unsigned __int64 GFxStyledText::InsertString(wchar_t const *,unsigned __int64,unsigned __int64,GFxStyledText::NewLinePolicy,GFxTextFormat const *,GFxTextParagraphFormat const *))
// Puts a text into the document at a position. Every line of it becomes a paragraph of its own; the text behind the position moves on to
// the last one. Returns how many characters were inserted.
#include "gfx_text.h"

namespace {
enum NewLinePolicy : int { kCompressCRLF = 0,
                           kReplaceCRLF = 1 };  // GFxStyledText::NewLinePolicy
constexpr uint16_t kUrlIsSet = 0x100;  // in gfx::TextFormat::presence
constexpr size_t kWholeText = (size_t)-1;

struct ParagraphArray {  // GArray
    gfx::Paragraph** items;             // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};
struct ParagraphIterator {  // GFxStyledText::ParagraphsIterator
    ParagraphArray* array;              // 00
    long long index;                    // 08

    __forceinline bool IsFinished() const { return !array || index < 0 || index >= (int)array->size; }
    __forceinline gfx::Paragraph* Get() const { return array->items[index]; }
    __forceinline void operator++() {
        if (index < (long long)array->size)
            ++index;
    }
};

struct StyledText {  // GFxStyledText
    enum Flags : unsigned char {
        kMayHaveUrl = 1,
        kNewLineIsCR = 2,  // paragraphs end with '\r' instead of '\n'
    };
    const void* vtbl;                              // 00
    int refCount;                                  // 08
    gfx::TextAllocator* allocator;                 // 10
    ParagraphArray paragraphs;                     // 18
    gfx::ParagraphFormat* defaultParagraphFormat;  // 30
    gfx::TextFormat* defaultTextFormat;            // 38
    unsigned char flags;                           // 40

    __forceinline void OnTextInserting(size_t position, size_t length, const wchar_t* text) {
        (*(void (**)(StyledText*, size_t, size_t, const wchar_t*))((const char*)vtbl + 0x10))(this, position, length, text);
    }
};
static_assert(offsetof(StyledText, paragraphs) == 0x18 && offsetof(StyledText, flags) == 0x40, "GFxStyledText layout");
}  // namespace

extern "C" size_t StyledText_GetTextLength(StyledText* self);  // 140e40800: GetLength
extern "C" gfx::Paragraph* Scaleform_Render_Text_StyledText_AppendNewParagraph(StyledText* self, const gfx::ParagraphFormat* format);  // 140e3c150: AppendNewParagraph
extern "C" gfx::Paragraph* GFxStyledText_InsertNewParagraph_42840(StyledText* self, ParagraphIterator* at, const gfx::ParagraphFormat* format);  // 140e42840: InsertNewParagraph
// Of gfx::Paragraph:
extern "C" void GFxTextParagraph_SetFormat_45450(gfx::Paragraph* self, gfx::TextAllocator* allocator, const gfx::ParagraphFormat* format);  // 140e45450: SetFormat
extern "C" void StyledText_InsertStyledRange(gfx::Paragraph* self, gfx::TextAllocator* allocator, const gfx::Paragraph* source, size_t sourceStart,
                                             size_t start, size_t length);  // Copy
extern "C" void GFxTextParagraph_InsertString(gfx::Paragraph* self, gfx::TextAllocator* allocator, const wchar_t* text, size_t position, size_t length,
                                              const gfx::TextFormat* format);  // InsertString
extern "C" void GFxTextParagraph_AppendTermNull(gfx::Paragraph* self, gfx::TextAllocator* allocator, const gfx::TextFormat* format);  // 140e3ca90: AppendTermNull
extern "C" void IntervalMap_EraseRange(gfx::FormatRangeArray* self, size_t start, size_t length);  // 140e44730: RemoveRange
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(gfx::FormatRangeArray* self, size_t start, size_t length);  // 140e3e690: ExpandRange
extern "C" void GFxTextParagraphFormat_FreeTabStops(gfx::ParagraphFormat* format);  // 140dfeaf0: FreeTabStops
extern "C" size_t GString_GetLength(const gfx::String* self);  // 140cfeb40: GetLength

static __forceinline bool IsNewLine(wchar_t character) { return character == '\r' || character == '\n'; }

// The last paragraph of a document ends with a null, which doesn't count.
static __forceinline size_t LengthWithoutNull(const gfx::Paragraph* paragraph) {
    const size_t length = paragraph->length;
    return length != 0 && paragraph->text[length - 1] == 0 ? length - 1 : length;
}

static __forceinline ParagraphIterator FindParagraph(StyledText* self, size_t position) {
    const size_t numParagraphs = self->paragraphs.size;
    if (numParagraphs == 0)
        return {nullptr, 0};
    long long first = 0;
    long long count = self->paragraphs.size;
    while (count > 0) {
        const long long middle = first + (count >> 1);
        const gfx::Paragraph* paragraph = self->paragraphs.items[middle];
        const bool isInside = position >= paragraph->start && position < paragraph->start + paragraph->length;
        if (isInside || (int)paragraph->start - (int)position >= 0) {
            count >>= 1;
        } else {
            first = middle + 1;
            count -= (count >> 1) + 1;
        }
    }
    const int index = (size_t)first == numParagraphs ? (int)first - 1 : (int)first;
    return {&self->paragraphs, index};
}

static __forceinline void ShareFormat(gfx::Paragraph* paragraph, gfx::ParagraphFormat* format) {
    if (format)
        ++format->refCount;
    gfx::ParagraphFormat* old = paragraph->format;
    if (old && --old->refCount == 0) {
        GFxTextParagraphFormat_FreeTabStops(old);
        gfx::Free(old);
    }
    paragraph->format = format;
    ++paragraph->numChanges;
}

static __forceinline void RemoveEnd(gfx::Paragraph* paragraph, size_t count) {
    const size_t length = paragraph->length;
    const size_t removed = count < length ? count : length;
    if (removed == 0)
        return;
    const size_t newLength = length - removed;
    paragraph->length = newLength;
    IntervalMap_EraseRange(&paragraph->formats, newLength, removed);
    if (paragraph->length != 0 && paragraph->text[paragraph->length - 1] == 0) {  // the null has no format
        const size_t visibleLength = LengthWithoutNull(paragraph);
        GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(&paragraph->formats, visibleLength, 1);
        IntervalMap_EraseRange(&paragraph->formats, visibleLength + 1, 1);
    }
    ++paragraph->numChanges;
}

// Inserts a line that ends with a new line character: what was behind the position becomes the next paragraph.
static __forceinline void InsertLineAndSplit(StyledText* self, const ParagraphIterator& at, size_t position, const wchar_t* line, size_t length,
                                             const gfx::TextFormat* textFormat, const gfx::ParagraphFormat* paragraphFormat) {
    gfx::Paragraph* paragraph = at.Get();
    ParagraphIterator next = at;
    ++next;
    gfx::Paragraph* added = GFxStyledText_InsertNewParagraph_42840(self, &next, paragraphFormat);
    ShareFormat(added, paragraph->format);
    StyledText_InsertStyledRange(added, self->allocator, paragraph, position, 0, paragraph->length - position);
    const size_t movedLength = paragraph->length - position;
    GFxTextParagraph_InsertString(paragraph, self->allocator, line, position, length, textFormat);
    if (movedLength != 0)
        RemoveEnd(paragraph, movedLength);
}

static __forceinline void EnsureTermNull(StyledText* self) {
    gfx::Paragraph* last = nullptr;
    const long long index = (long long)self->paragraphs.size - 1;
    if (index >= 0 && index < (int)self->paragraphs.size)
        last = self->paragraphs.items[index];
    if (!last)
        last = Scaleform_Render_Text_StyledText_AppendNewParagraph(self, nullptr);
    if (last && (last->length == 0 || !IsNewLine(last->text[last->length - 1])))
        GFxTextParagraph_AppendTermNull(last, self->allocator, self->defaultTextFormat);
}

extern "C" size_t sub_140e429d0(StyledText* self, const wchar_t* text, size_t position, size_t length, int newLinePolicy,
                                const gfx::TextFormat* textFormat, const gfx::ParagraphFormat* paragraphFormat) {
    if (length == 0)
        return 0;
    if (position > StyledText_GetTextLength(self))
        position = StyledText_GetTextLength(self);
    size_t remaining = length;
    if (length == kWholeText) {
        remaining = 0;
        while (text[remaining])
            ++remaining;
    }
    self->OnTextInserting(position, remaining, text);

    ParagraphIterator at = FindParagraph(self, position);
    size_t positionInParagraph = 0;
    size_t paragraphStart = 0;
    if (at.array) {
        positionInParagraph = position - at.Get()->start;
        if (!at.IsFinished())
            paragraphStart = at.Get()->start;
    }

    size_t numInserted = 0;
    wchar_t character = 0;  // the last one that was looked at
    do {
        if (at.IsFinished()) {
            Scaleform_Render_Text_StyledText_AppendNewParagraph(self, paragraphFormat);
            at = {&self->paragraphs, 0};
            positionInParagraph = 0;
        }
        gfx::Paragraph* paragraph = at.Get();
        if (LengthWithoutNull(paragraph) == 0)
            GFxTextParagraph_SetFormat_45450(paragraph, self->allocator, paragraphFormat);
        if (newLinePolicy == kCompressCRLF && character == '\r' && *text == '\n') {
            ++text;
            if (--remaining == 0)
                break;
        }

        size_t lineLength = 0;
        for (; lineLength < remaining; ++lineLength) {
            character = text[lineLength];
            if (IsNewLine(character) || character == 0)
                break;
        }
        if (lineLength < remaining && IsNewLine(character)) {
            ++lineLength;
            InsertLineAndSplit(self, at, positionInParagraph, text, lineLength, textFormat, paragraphFormat);
        } else {
            GFxTextParagraph_InsertString(paragraph, self->allocator, text, positionInParagraph, lineLength, textFormat);
        }
        if (IsNewLine(character)) {
            const wchar_t newLine = (self->flags & StyledText::kNewLineIsCR) ? '\r' : '\n';
            if (character != newLine)
                paragraph->text[positionInParagraph + lineLength - 1] = newLine;
        }
        text += lineLength;
        numInserted += lineLength;
        remaining -= lineLength;
        paragraph->start = paragraphStart;
        paragraphStart += paragraph->length;
        positionInParagraph = 0;
        ++at;
    } while (remaining != 0 && character != 0);

    for (; at.index >= 0 && at.index < (int)at.array->size; ++at) {
        at.Get()->start = paragraphStart;
        paragraphStart += at.Get()->length;
    }
    EnsureTermNull(self);
    if ((textFormat->presence & kUrlIsSet) && GString_GetLength(&textFormat->unk18) != 0)
        self->flags |= StyledText::kMayHaveUrl;
    return numInserted;
}
