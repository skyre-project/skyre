// name: JsonWriter::EndArray  // src: GUESS (confidence: medium) (appends "] " to the fixed string and takes one entry off the nesting stack behind it)
// Closes the innermost array.
#include "bnet_support.h"

namespace {

struct JsonWriter {
    bnet::FixedString<0x1000> text;       // 0000
    bnet::SmallVector<void*, 1> nesting;  // 1020
};
static_assert(offsetof(JsonWriter, nesting) == 0x1020, "nesting stack behind the text");

}  // namespace

extern "C" char bnet_FixedString_Append_00740(void* string, const char* text);  // 141300740: appends to the fixed string

extern "C" void sub_141300d40(JsonWriter* writer) {
    bnet_FixedString_Append_00740(&writer->text, "] ");
    auto& nesting = writer->nesting;
    if (nesting.size == 0)
        return;
    if (!nesting.IsInline())
        --nesting.last;
    --nesting.size;
}
