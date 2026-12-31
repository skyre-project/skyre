// name: bnet::NotificationParams::~NotificationParams  // src: GUESS (confidence: low) (destroys an optional value, two fixed strings and a buffer)
// Destroys a record: closes the buffer at +188, then frees the two texts.
#include "bnet_support.h"

struct Record {
    bnet::FixedString<0x100> unk000;    // 000
    char unk120[2];                     // 120
    bool hasValue;                      // 122  the optional value itself needs no destructor
    char unk123[5];                     // 123
    bnet::FixedString<64> unk128;       // 128
    bnet::Buffer unk188;                // 188
};
static_assert(offsetof(Record, unk128) == 0x128 && offsetof(Record, unk188) == 0x188, "Record layout");

extern "C" void sub_1412ac9b0(Record* self) noexcept {
    self->unk188.Close();
    ((bnet::Vector<char>*)&self->unk128)->FreeBlock();
    if (self->hasValue)
        self->hasValue = false;
    ((bnet::Vector<char>*)&self->unk000)->FreeBlock();
}
