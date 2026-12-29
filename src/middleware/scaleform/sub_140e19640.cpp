// name: BuildStringFromRanges  // src: LE_MAP (our tools: BuildStringFromRanges at 0xb6a470, matched by its unique format string "0x{0:x}-0x{1:x}")
// sub_140e19640: Writes sorted ranges of character codes as text into a new GString: ranges that touch are joined, each is written as
// "0x41-0x5a" (or "0x41" for one code), separated by ", ". After five of them the rest is left out and " (truncated)" is added.
// The last range is always written with both ends.
#include "gfx_text.h"

namespace {

struct CharRange {  // src: SHAPE (as sub_140e168d0 and sub_140e16700 fill it)
    unsigned short first;               // 00
    unsigned short last;                // 02
};
struct CharRanges {  // GArray<CharRange>; src: SHAPE
    const CharRange* items;             // 00
    size_t size;                        // 08
};

constexpr size_t kTextSize = 0x200;
struct FormatSink {  // GMsgFormat::Sink: where the text goes; src: SHAPE
    int type;                           // 00  2: a buffer of chars
    char* buffer;                       // 08
    size_t size;                        // 10
};
struct alignas(8) MessageFormat {  // GMsgFormat  // src: SCALEFORM_SDK (class name); its size src: SHAPE (the stack frame)
    char storage[0x3F8];
};
constexpr int kSinkBuffer = 2;
constexpr int kMaxRanges = 5;

}  // namespace

extern "C" void GString_ctor_fc9d0(gfx::String* self);  // 140cfc9d0: an empty GString
extern "C" void GString_AppendString_fdd30(gfx::String* self, const char* text, long long size);  // 140cfdd30: GString::AppendString
extern "C" void GMsgFormat_ctor(MessageFormat* format, const FormatSink* sink);  // 140d70350: GMsgFormat::GMsgFormat
extern "C" void GMsgFormat_Parse(MessageFormat* format, const char* text);  // 140d73800: GMsgFormat::Parse
extern "C" unsigned GMsgFormat_FormatD1_unsigned_short(MessageFormat* format, const unsigned short* value);  // 140e16400: GMsgFormat::FormatD1<unsigned short>
extern "C" void GMsgFormat_FinishFormatD(MessageFormat* format);  // 140d71e70: GMsgFormat::FinishFormatD
extern "C" void GMsgFormat_dtor(MessageFormat* format);  // 140d70780: GMsgFormat::~GMsgFormat

namespace {

// Writes one range (or one code, without `last`) into `text` and appends it to `result`, after ", " if it is not the first.
__forceinline void AppendRange(gfx::String* result, char (&text)[kTextSize], int written, const unsigned short* first, const unsigned short* last) {
    const FormatSink sink = {kSinkBuffer, text, kTextSize};
    MessageFormat format;
    GMsgFormat_ctor(&format, &sink);
    if (last) {
        GMsgFormat_Parse(&format, "0x{0:x}-0x{1:x}");
        GMsgFormat_FormatD1_unsigned_short(&format, first);
        GMsgFormat_FormatD1_unsigned_short(&format, last);
    } else {
        GMsgFormat_Parse(&format, "0x{0:x}");
        GMsgFormat_FormatD1_unsigned_short(&format, first);
    }
    GMsgFormat_FinishFormatD(&format);
    GMsgFormat_dtor(&format);
    if (written != 0)
        GString_AppendString_fdd30(result, ", ", -1);
    GString_AppendString_fdd30(result, text, -1);
}

}  // namespace

extern "C" gfx::String* sub_140e19640(gfx::String* result /* src: GUESS (high) */, const CharRanges* ranges /* src: GUESS (high) */) {
    char text[kTextSize];
    GString_ctor_fc9d0(result);
    int written = 0;
    bool isEmpty = true;
    unsigned short start = 0;  // the first code of the range that is being joined
    size_t i = 0;
    for (; i < ranges->size; ++i) {
        const CharRange& range = ranges->items[i];
        if (i != 0) {
            const unsigned short* const previousLast = &ranges->items[i - 1].last;
            if (range.first <= (unsigned)*previousLast + 1)
                continue;  // it touches the previous one
            AppendRange(result, text, written, &start, start == *previousLast ? nullptr : previousLast);
            if (++written >= kMaxRanges)
                break;
        }
        start = range.first;
        isEmpty = false;
    }
    if (i == ranges->size && !isEmpty)
        AppendRange(result, text, written, &start, &ranges->items[ranges->size - 1].last);
    if (i < ranges->size)
        GString_AppendString_fdd30(result, " (truncated)", -1);
    return result;
}
