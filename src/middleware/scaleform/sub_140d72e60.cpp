// name: GBoolFormatter::Parse  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790; declared void GBoolFormatter::Parse(GStringDataPtr const &))
// Reads what stands behind a %-sign of a format string for a truth value. "sw:yes:no" gives a text for true and one for false; any other
// name is the name of another formatter, which the factory of the message makes and which takes this one's place.
#include <stddef.h>

namespace {
struct TextView {  // GStringDataPtr
    const char* data;                   // 00
    size_t size;                        // 08

    // The part before the first colon.
    __forceinline TextView Head() const {
        size_t length = 0;
        while (length < size && data[length] != '\0' && data[length] != ':')
            ++length;
        return {data, length};
    }
    // What comes after a head of this length and its colon.
    __forceinline TextView Tail(size_t headLength) const {
        size_t count = headLength + 1;
        if (count > size)
            count = size;
        return {data + count, size - count};
    }
};

struct MessageFormat;

struct Formatter {  // GFormatter
    virtual void Destroy(int flags);
    virtual void Convert();
    virtual void Parse(const TextView& text);  // 10
};

struct FormatterRequest {  // GFormatterFactory::Args
    MessageFormat* message;             // 00
    const TextView* name;               // 08
    const TextView* text;               // 10
};

struct FormatterFactory {  // GFormatterFactory
    virtual void Destroy(int flags);
    virtual Formatter* MakeFormatter(const FormatterRequest& request);  // 08
};

struct MessageFormat {  // GMsgFormat
    char unk00[0x20];                   // 00
    FormatterFactory* factory;          // 20
};

struct BoolFormatter {  // GBoolFormatter
    enum Flags : unsigned char { kValue = 1,
                                 kHasTexts = 2 };
    const void* vtbl;                   // 00
    MessageFormat* message;             // 08
    char unk10[8];                      // 10
    unsigned char flags;                // 18
    TextView result;                    // 20
};
static_assert(offsetof(BoolFormatter, flags) == 0x18 && offsetof(BoolFormatter, result) == 0x20, "GBoolFormatter layout");
}  // namespace

extern "C" bool GMsgFormat_ReplaceFormatter(MessageFormat* message, void* oldFormatter, Formatter* newFormatter, bool isAllocated);  // 140d74140: ReplaceFormatter

extern "C" void sub_140d72e60(BoolFormatter* self, const TextView* text) {
    const TextView name = text->Head();
    if (!name.data || name.size == 0)
        return;

    if (name.data[0] == 's' && name.data[1] == 'w') {
        const TextView texts = text->Tail(name.size);
        self->result = texts.Head();  // for true
        if (!(self->flags & BoolFormatter::kValue))
            self->result = texts.Tail(self->result.size).Head();
        self->flags |= BoolFormatter::kHasTexts;
        return;
    }

    MessageFormat* message = self->message;
    if (!message->factory)
        return;
    TextView rest;  // the factory gets it before anything is in it
    const FormatterRequest request = {message, &name, &rest};
    Formatter* formatter = message->factory->MakeFormatter(request);
    if (!formatter)
        return;
    rest = text->Tail(name.size);
    if (rest.size != 0)
        formatter->Parse(rest);
    constexpr bool kIsAllocated = true;
    GMsgFormat_ReplaceFormatter(self->message, self, formatter, kIsAllocated);
}
