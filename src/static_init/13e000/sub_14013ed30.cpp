// name: CopyConstructRecord58  // src: GUESS (confidence: low) (memberwise copy of a 0x58-byte record with a std::vector at +0x28; class unidentified)
// Copy constructor of a 0x58-byte record.
#include "msvc_std.h"

namespace {
struct Float4 {
    float values[4];
};
struct Record58 {
    unsigned unk00;                // 00
    Float4 unk04;                  // 04
    Float4 unk14;                  // 14
    unsigned unk24;                // 24
    msvc::Vector<void*> unk28;     // 28  items of 8 bytes
    unsigned char unk40;           // 40
    unsigned long long unk48;      // 48
    unsigned unk50;                // 50
};
static_assert(offsetof(Record58, unk28) == 0x28, "record layout");
static_assert(sizeof(Record58) == 0x58, "record layout");
}

extern "C" void* std_vector_T8_ctor(msvc::Vector<void*>* self, const msvc::Vector<void*>* source);  // 14013edd0: vector's copy constructor

extern "C" Record58* sub_14013ed30(Record58* self, const Record58* source) {
    self->unk00 = source->unk00;
    self->unk04 = source->unk04;
    self->unk14 = source->unk14;
    self->unk24 = source->unk24;
    std_vector_T8_ctor(&self->unk28, &source->unk28);
    self->unk40 = source->unk40;
    self->unk48 = source->unk48;
    self->unk50 = source->unk50;
    return self;
}
