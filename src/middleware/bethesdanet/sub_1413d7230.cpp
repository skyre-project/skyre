// name: FixedString::Replace  // src: GUESS (confidence: medium) (its message says that the replacement would have to resize the string)
// Overwrites `count` characters with `character`, but never beyond the end of the text.
#include <string.h>
#include "bnet_callback.h"
#include "bnet_fixed_string.h"

extern "C" void sub_1413d7230(bnet::InlineString<16>* self, size_t position, char character, size_t count) {  // the size of the buffer does not matter here
    if (position >= self->length) {
        bnet::WarnFixedString("Replace would have to resize the string");
        return;
    }
    if (position + count >= self->length)
        count = self->length - position;
    memset(self->text + position, character, count);
}
