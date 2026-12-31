// name: destructor  // src: GUESS (confidence: high) (empties two optionals and frees the heap blocks of five strings, the last member first)
// Destroys a record of five fixed strings and two optional values.
#include "bnet_containers.h"

struct Record {
    bnet::Vector<char> unk000;          // 000  the heap part of a fixed string, as the other four
    char unk018[0x88];                  // 018
    bnet::Vector<char> unk0A0;          // 0A0
    char unk0B8[0x108];                 // 0B8
    bnet::Vector<char> unk1C0;          // 1C0
    char unk1D8[0x28];                  // 1D8
    bnet::Vector<char> unk200;          // 200
    char unk218[0x48];                  // 218
    bnet::Vector<char> unk260;          // 260
    char unk278[0x50];                  // 278
    bool hasUnk2C0;                     // 2C8  the flag of an optional
    char unk2C9[0xF];                   // 2C9
    bool hasUnk2D0;                     // 2D8  another one
};
static_assert(offsetof(Record, unk1C0) == 0x1C0, "Record layout");
static_assert(offsetof(Record, hasUnk2D0) == 0x2D8, "Record layout");

extern "C" void sub_14143db00(Record* self) noexcept {
    if (self->hasUnk2D0)
        self->hasUnk2D0 = false;
    if (self->hasUnk2C0)
        self->hasUnk2C0 = false;
    self->unk260.FreeBlock();
    self->unk200.FreeBlock();
    self->unk1C0.FreeBlock();
    self->unk0A0.FreeBlock();
    self->unk000.FreeBlock();
}
