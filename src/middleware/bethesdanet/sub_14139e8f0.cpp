// name: constructor  // src: GUESS (confidence: medium) (clears the record and sets up the fixed string in it)
// Makes an empty record of 0x88 bytes.
#include <string.h>
#include "bnet_b_fixed_string.h"

struct Record {
    void* unk00;                        // 00
    bnet::FixedString<80> text;         // 08
    bnet::OwnedPointer unk78;           // 78
};
static_assert(sizeof(Record) == 0x88, "Record size");

extern "C" Record* sub_14139e8f0(Record* self) {
    memset(self, 0, sizeof(*self));
    bnet::SetEmpty(&self->text);
    self->unk78 = {};
    return self;
}
