// name: bnet_AddMaskedField  // src: GUESS (confidence: medium) (adds a quoted field name to the list of fields that are hidden in logs)
// Adds a text in quotation marks to a request's list. The list has room for ten; what comes later is left out.
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"

using Tag = bnet::InlineString<32>;
struct TagList {
    size_t size;                        // 000
    Tag items[10];                      // 008
};
static_assert(sizeof(Tag) == 0x30, "Tag size");
struct Request {
    char unk00000[0x21DB0];             // 00000
    TagList tags;                       // 21DB0
};
static_assert(offsetof(Request, tags) == 0x21DB0, "Request layout");

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_d4d20(bnet::FixedString<100>* self, const char* text, size_t length);  // 1413d4d20: Append
extern "C" void FixedString_Append_d4c70(bnet::FixedString<100>* self, const char* text);  // 1413d4c70: Append, up to the zero
extern "C" void FixedString_Assign_OrWarn_d4bc0(Tag* self, const char* text);  // 1413d4bc0: Append, up to the zero
extern "C" void FixedString_Append_79590(Tag* self, const char* text, size_t length);  // 141379590: Append

extern "C" void sub_1413d4490(Request* self, const char* text) {
    bnet::LocalFixedString<100> quoted;
    FixedString_Append_d4d20(&quoted, "\"", bnet_StringLength("\""));
    FixedString_Append_d4c70(&quoted, text);
    FixedString_Append_d4d20(&quoted, "\"", bnet_StringLength("\""));

    Tag tag;
    tag.Clear();
    FixedString_Assign_OrWarn_d4bc0(&tag, quoted.Get());

    TagList* tags = &self->tags;
    if (tags->size + 1 <= 10) {
        Tag* item = &tags->items[tags->size];
        item->Clear();
        FixedString_Append_79590(item, tag.text, tag.length);
        ++tags->size;
    }
}
