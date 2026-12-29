// name: GRenderer::Cxform::ToString  // src: GUESS (confidence: medium) (formats the four factors and four offsets of a color transformation)
// Writes the color transformation as a table: for each channel the factor and the number that is added.
#include <stddef.h>

namespace {
struct Sink {  // GMsgFormat::Sink, where the text goes to
    int type;                           // 00
    unsigned pad04;                     // 04
    void* destination;                  // 08
    size_t size;                        // 10
};
static_assert(sizeof(Sink) == 0x18, "GMsgFormat::Sink layout");
constexpr int kSinkBuffer = 2;

struct Formatter {  // GMsgFormat
    alignas(8) char unk000[0x400];
};

struct ColorTransform {  // GRenderer::Cxform
    float values[4][2];  // red, green, blue, alpha: factor, offset
};
}  // namespace

extern "C" void GMsgFormat_ctor(Formatter* self, const Sink* sink);  // 140d70350: the constructor
extern "C" void GMsgFormat_Parse(Formatter* self, const char* format);  // 140d73800
extern "C" void GMsgFormat_FormatD1_float(Formatter* self, const float* value);  // 140d033f0: GMsgFormat::FormatD1<float>
extern "C" void GMsgFormat_FinishFormatD(Formatter* self);  // 140d71e70: writes the text
extern "C" void GMsgFormat_dtor(Formatter* self);  // 140d70780: ~GMsgFormat

extern "C" void sub_140d6e4e0(const ColorTransform* self, char* text) {
    Sink sink;
    sink.type = kSinkBuffer;
    sink.destination = text;
    sink.size = 512;
    Formatter formatter;
    GMsgFormat_ctor(&formatter, &sink);
    GMsgFormat_Parse(&formatter,
                     "    *         +\n"
                     "| {0:4.4} {1:4.4}|\n"
                     "| {2:4.4} {3:4.4}|\n"
                     "| {4:4.4} {5:4.4}|\n"
                     "| {6:4.4} {7:4.4}|\n");
    for (const auto& channel : self->values) {
        GMsgFormat_FormatD1_float(&formatter, &channel[0]);
        GMsgFormat_FormatD1_float(&formatter, &channel[1]);
    }
    GMsgFormat_FinishFormatD(&formatter);
    GMsgFormat_dtor(&formatter);
}
