// name: GNumericBase::ReadWidth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.827, 2 matched callees agree; declared void GNumericBase::ReadWidth(GStringDataPtr))
// Reads the "width.precision" of a format of GMsgFormat. A width that is not there stays as it was; a precision without digits is 0.
#include <stddef.h>

namespace {
struct TextPiece {  // GStringDataPtr
    const char* text;                   // 00
    size_t size;                        // 08
};
struct NumberFormat {  // GNumericBase
    unsigned precision : 5;
    unsigned width : 5;
    unsigned otherFlags : 22;
};
static_assert(sizeof(NumberFormat) == 4, "GNumericBase layout");
constexpr char kSeparator = ':';
}  // namespace

extern "C" int G_ReadInteger(TextPiece* text, int defaultValue, char separator);  // 140d72690: G_ReadInteger

static __forceinline bool HasDot(const TextPiece* piece) {
    for (size_t i = 0; i < piece->size; ++i) {
        if (piece->text[i] == '.')
            return true;
    }
    return false;
}

extern "C" void sub_140d74070(NumberFormat* self, TextPiece* format) {
    if (format->size == 0)
        return;
    const bool hasPrecision = HasDot(format);
    self->width = G_ReadInteger(format, self->width, kSeparator);
    if (!hasPrecision)
        return;
    self->precision = 0;
    const size_t dotLength = format->size != 0 ? 1 : 0;
    format->text += dotLength;
    format->size -= dotLength;
    self->precision = G_ReadInteger(format, self->precision, kSeparator);
}
