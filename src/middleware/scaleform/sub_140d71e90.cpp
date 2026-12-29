// name: GMsgFormat::FormatF  // src: SCALEFORM_SDK (GMsgFormat.h; matches the function of GMsgFormat.obj that takes a format as printf has it, matching code)
// Formats a text with the marks of printf: cuts it into pieces of plain text and marks, makes a formatter for each mark with its argument, and
// then has all of them put together.
#include <intrin.h>
#include <stdarg.h>
#include <stddef.h>
#include <string.h>

namespace {
struct TextView {  // GStringDataPtr
    const char* text;
    size_t size;
};

struct Formatter {  // GFormatter
    const void* vtbl;  // 00
    union {
        unsigned long long parent;  // 08  what refers to it, and where: all 0
    };
    bool isConverted;                   // 10
    unsigned char unk11[7];             // 11
};
struct FormatterCalls {
    virtual void Destroy(int flags);
    virtual unsigned Reflect(const void** attributes) const;
    virtual void Parse(const TextView* description);  // 10
};
struct StringFormatter : Formatter {  // GStrFormatter
    TextView value;  // 18
};
struct NumericFormatter : Formatter {  // with GNumericBase and GString::InitStruct
    const void* initStringVtbl;         // 18
    unsigned precision : 5;             // 20
    unsigned width : 5;
    unsigned char prefixChar : 7;       // 24
    char separatorChar;                 // 25
    unsigned char bigLetters : 1;       // 26
    unsigned char showsSign : 1;
    unsigned char blankPrefix : 1;
    unsigned char alignLeft : 1;
    char* text;  // 28  the digits are written from the end of the buffer to its start
};
static_assert(offsetof(NumericFormatter, separatorChar) == 0x25 && offsetof(NumericFormatter, text) == 0x28, "GNumericBase layout");
struct LongFormatter : NumericFormatter {  // GLongFormatter
    unsigned base : 5;                  // 30
    unsigned char isSigned : 1;         // 34
    unsigned char isLongLong : 1;
    long long value;                    // 38
    char buffer[0x20];                  // 40
};
struct DoubleFormatter : NumericFormatter {  // GDoubleFormatter
    int presentation;                   // 30
    double value;                       // 38
    size_t size;                        // 40
    char buffer[0x160];                 // 48
};
static_assert(offsetof(LongFormatter, value) == 0x38 && sizeof(LongFormatter) == 0x60, "GLongFormatter layout");
static_assert(offsetof(DoubleFormatter, value) == 0x38 && sizeof(DoubleFormatter) == 0x1A8, "GDoubleFormatter layout");
constexpr int kLongBufferEnd = 0x5C, kDoubleBufferEnd = 0x1A3;  // where the terminator goes

enum Presentation { kFixed,
                    kScientific,
                    kSignificant };  // GDoubleFormatter::PresentationType

struct Record {  // GMsgFormat::FmtRecord
    enum Type : int { kText = 0,
                      kFormatter = 2 };
    struct Text {
        const char* text;
        unsigned char size;  // a piece of 256 characters or more is cut
    };
    struct Owned {
        Formatter* formatter;
        bool isOwned;
    };
    Type type;                          // 00
    int unk04;                          // 04
    union {                             // 08
        Text text;
        Owned owned;
    };
};
static_assert(sizeof(Record) == 0x18, "FmtRecord layout");

struct MsgFormat {  // GMsgFormat
    char unk000[0x40];                  // 000
    char records[0x1A0];                // 040
    char formatters[0x218];             // 1E0  the memory for them
};
}

extern "C" void* GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(size_t size, void* pool);  // 140d6fa40
extern "C" void GMsgFormat_AddFormatterRecord(void* records, const Record* record);  // 140d73df0: adds one
extern "C" void GMsgFormat_MakeString(MsgFormat* self);  // 140d72bc0: MakeString
extern "C" const char vtbl_141a2cf60[];  // GFormatter
extern "C" const char vtbl_141a2cfe0[];  // GStrFormatter
extern "C" const char vtbl_141a2d0e0[], vtbl_141a2d160[];  // GLongFormatter
extern "C" const char vtbl_141a2d170[], vtbl_141a2d1f0[];  // GDoubleFormatter

namespace {
enum Kind { kNoValue,
            kInt,
            kLong,
            kDouble,
            kString };
enum Size { kNormal,
            kShort,
            kLongSize,
            kPointerSize };

// A mark of the format: what follows the percent sign.
struct Mark {
    Kind kind;
    int base;
    int presentation;
    bool isUnsigned;
    bool bigLetters;
    unsigned sizeLetters;  // how many letters say how large the argument is
    union {
        int number;
        long long longNumber;
        double real;
        const char* text;
    };
};

__forceinline Kind KindOf(Size size) { return size == kLongSize ? kLong : kInt; }

// Reads a mark up to its last letter and takes its argument; returns the place of that letter, or the end of the text.
__forceinline size_t ReadMark(const char* format, size_t place, size_t size, Mark& mark, va_list& arguments) {
    Size argumentSize = kNormal;
    for (; place < size; ++place) {
        switch (format[place]) {
        case 'h':
            argumentSize = kShort;
            ++mark.sizeLetters;
            break;
        case 'l':
            argumentSize = kLongSize;
            ++mark.sizeLetters;
            break;
        case 'I':
            argumentSize = kPointerSize;
            ++mark.sizeLetters;
            break;
        case 'd':
        case 'i':
            mark.kind = KindOf(argumentSize);
            if (mark.kind == kLong)
                mark.longNumber = va_arg(arguments, int);
            else
                mark.number = va_arg(arguments, int);
            return place;
        case 'u':
            mark.kind = KindOf(argumentSize);
            mark.number = va_arg(arguments, int);
            mark.isUnsigned = true;
            return place;
        case 's':
            mark.kind = kString;
            mark.text = va_arg(arguments, const char*);
            return place;
        case 'n':
            mark.kind = kInt;
            mark.number = *va_arg(arguments, const int*);
            return place;
        case 'o':
            mark.kind = kInt;
            mark.number = va_arg(arguments, int);
            mark.base = 8;
            mark.isUnsigned = true;
            return place;
        case 'X':
            mark.bigLetters = true;
            // fall through
        case 'x':
            mark.kind = kInt;
            mark.number = va_arg(arguments, int);
            mark.base = 16;
            mark.isUnsigned = true;
            return place;
        case 'p':  // retail writes what the pointer points to
            mark.kind = kInt;
            mark.number = *va_arg(arguments, const int*);
            mark.base = 16;
            mark.isUnsigned = true;
            return place;
        case 'E':
        case 'e':
        case 'G':
        case 'g':
        case 'f':
            mark.bigLetters = format[place] == 'E' || format[place] == 'G';
            if (format[place] != 'f')
                mark.presentation = format[place] == 'E' || format[place] == 'e' ? kScientific : kSignificant;
            mark.kind = kDouble;
            mark.real = va_arg(arguments, double);
            return place;
        }
    }
    return place;
}

__forceinline void InitFormatter(Formatter* formatter, const void* vtbl) {
    formatter->parent = 0;
    formatter->isConverted = false;
    formatter->vtbl = vtbl;
}
__forceinline void InitNumeric(NumericFormatter* formatter, const void* vtbl, const void* initStringVtbl, int precision, char* bufferEnd) {
    InitFormatter(formatter, vtbl);
    formatter->initStringVtbl = initStringVtbl;
    formatter->precision = precision;
    formatter->width = 1;
    formatter->prefixChar = ' ';
    formatter->separatorChar = 0;
    formatter->bigLetters = 1;
    formatter->showsSign = 0;
    formatter->blankPrefix = 0;
    formatter->alignLeft = 0;
    formatter->text = bufferEnd;
    *bufferEnd = 0;
}
__forceinline void Parse(Formatter* formatter, const char* text, size_t size) {
    const TextView description = {text, size};
    ((FormatterCalls*)formatter)->Parse(&description);
}

__forceinline Formatter* MakeLongFormatter(MsgFormat* self, const Mark& mark, const char* text, size_t size) {
    auto* const formatter = (LongFormatter*)GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(sizeof(LongFormatter), self->formatters);
    if (formatter) {
        InitNumeric(formatter, vtbl_141a2d0e0, vtbl_141a2d160, 1, (char*)formatter + kLongBufferEnd);
        formatter->base = 10;
        formatter->isSigned = !mark.isUnsigned;
        formatter->isLongLong = mark.kind == kLong;
        formatter->value = mark.kind == kLong ? mark.longNumber : mark.isUnsigned ? (long long)(unsigned)mark.number
                                                                                  : mark.number;
    }
    formatter->base = mark.base;
    formatter->bigLetters = mark.bigLetters;
    Parse(formatter, text, size - mark.sizeLetters);
    return formatter;
}
__forceinline Formatter* MakeDoubleFormatter(MsgFormat* self, const Mark& mark, const char* text, size_t size) {
    auto* const formatter = (DoubleFormatter*)GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(sizeof(DoubleFormatter), self->formatters);
    if (formatter) {
        InitNumeric(formatter, vtbl_141a2d170, vtbl_141a2d1f0, 6, (char*)formatter + kDoubleBufferEnd);
        formatter->value = mark.real;
        formatter->presentation = kFixed;
        formatter->size = 0;
    }
    formatter->bigLetters = mark.bigLetters;
    formatter->presentation = mark.presentation;
    Parse(formatter, text, size);
    return formatter;
}
__forceinline Formatter* MakeStringFormatter(MsgFormat* self, const Mark& mark) {
    auto* const formatter = (StringFormatter*)GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(sizeof(StringFormatter), self->formatters);
    if (formatter) {
        InitFormatter(formatter, vtbl_141a2cfe0);
        formatter->value.text = mark.text;
        formatter->value.size = mark.text ? strlen(mark.text) : 0;
    }
    return formatter;
}

__forceinline void AddText(MsgFormat* self, const char* text, size_t size) {
    Record record;
    record.type = Record::kText;
    record.text.text = text;
    record.text.size = size;
    GMsgFormat_AddFormatterRecord(self->records, &record);
}
__forceinline void AddFormatter(MsgFormat* self, Formatter* formatter) {
    Record record;
    record.type = Record::kFormatter;
    record.owned.formatter = formatter;
    record.owned.isOwned = true;
    GMsgFormat_AddFormatterRecord(self->records, &record);
}
}

extern "C" void sub_140d71e90(MsgFormat* self, const TextView* format, va_list arguments) {
    size_t left = format->size;
    if (!left)
        return;
    const char* text = format->text;
    Mark mark;
    mark.longNumber = 0;
    while (left) {
        size_t place = 0;
        while (place < left && text[place] != '%') ++place;
        if (place == left) {
            AddText(self, text, left);
            break;
        }
        const size_t start = place + 1;  // of the mark
        if (left <= start) {  // a percent sign at the end is only one
            AddText(self, text, left);
        } else if (text[start] == '%') {  // two are one
            AddText(self, text, start);
            place = start;
        } else {
            AddText(self, text, place);
            mark.kind = kNoValue;
            mark.base = 10;
            mark.presentation = kFixed;
            mark.isUnsigned = false;
            mark.bigLetters = false;
            mark.sizeLetters = 0;
            mark.number = 0;  // retail leaves the upper half as it was, and %lu takes it along
            place = ReadMark(text, start, left, mark, arguments);
            const size_t size = place - start;
            switch (mark.kind) {
            case kInt:
            case kLong:
                AddFormatter(self, MakeLongFormatter(self, mark, text + start, size));
                break;
            case kDouble:
                AddFormatter(self, MakeDoubleFormatter(self, mark, text + start, size));
                break;
            case kString:
                AddFormatter(self, MakeStringFormatter(self, mark));
                break;
            }
        }
        const size_t used = place + 1 < left ? place + 1 : left;
        text += used;
        left -= used;
    }
    GMsgFormat_MakeString(self);
}
