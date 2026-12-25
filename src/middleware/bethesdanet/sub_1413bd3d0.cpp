// name: (unknown)::(constructor)  // src: GUESS (confidence: medium) (sub_1413bd1d0 makes a 0x1D0-byte object on the heap with it from an owned pointer)
// sub_1413bd3d0: makes a record of three texts and a flag from the record that the owned pointer holds (each text is a copy of the
// other's, as FixedString(text) makes it), then deletes that record. Returns `self`.
#include "bnet_fixed_string.h"

namespace {
// Struct_1413bd3d0_record: src: SHAPE
struct Struct_1413bd3d0_record {
    bnet::FixedString<40> unk000;       // 000
    bnet::FixedString<64> unk048;       // 048
    bnet::FixedString<256> unk0A8;      // 0A8
    bool unk1C8;                        // 1C8
};
static_assert(offsetof(Struct_1413bd3d0_record, unk048) == 0x48 && offsetof(Struct_1413bd3d0_record, unk0A8) == 0xA8 &&
                  offsetof(Struct_1413bd3d0_record, unk1C8) == 0x1C8 && sizeof(Struct_1413bd3d0_record) == 0x1D0,
              "Struct_1413bd3d0_record layout");
}  // namespace

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" void FixedString_Append_18560(bnet::FixedString<256>* self, const char* text, size_t length);  // 141318560: Append

extern "C" Struct_1413bd3d0_record* sub_1413bd3d0(Struct_1413bd3d0_record* self /* src: GUESS (high) */,
                                                  bnet::OwnedPointer* parameter /* src: GUESS (high) */) {
    bnet::ConstructFromText(&self->unk000, ((Struct_1413bd3d0_record*)parameter->object)->unk000.Get(), bnet_StringLength, FixedString_39_Append);
    bnet::ConstructFromText(&self->unk048, ((Struct_1413bd3d0_record*)parameter->object)->unk048.Get(), bnet_StringLength, FixedString_Append_70a00);
    bnet::ConstructFromText(&self->unk0A8, ((Struct_1413bd3d0_record*)parameter->object)->unk0A8.Get(), bnet_StringLength, FixedString_Append_18560);
    self->unk1C8 = ((Struct_1413bd3d0_record*)parameter->object)->unk1C8;
    parameter->Reset();  // the parameter was passed by value: it goes here
    return self;
}
