// name: Record::~Record  // src: GUESS (confidence: high) (destroys two vectors, then a string)
// Destroys a record of 0x40 bytes: a string and two vectors.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Item {
    char bytes[0x20];
};
struct Record {
    BSString name;                      // 00
    msvc::Vector<Item> first;           // 10
    msvc::Vector<Item> second;          // 28
};
static_assert(sizeof(Record) == 0x40, "Record layout");

extern "C" void sub_1412895e0(Record* self) {
    self->second.Tidy();
    self->first.Tidy();
    FreeBlockAndNull(&self->name);
}
