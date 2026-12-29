// name: hkXmlTagfileWriter::Indenter::pop  // src: GUESS (confidence: high) (shortens the indent text by one step after a nested struct is written)
// Ends a text in front of the characters at its end that do not belong to it.
#include "havok_node_children.h"
#include "havok_object.h"

namespace {
struct TextWithTail {
    clib::hkArrayOf<char> text;         // 00
    int numTailCharacters;              // 10
};
}  // namespace

extern "C" void sub_140c71490(TextWithTail* self) {
    self->text.items[self->text.size - self->numTailCharacters] = '\0';
    havok::SetSize(self->text, self->text.size - self->numTailCharacters);
}
