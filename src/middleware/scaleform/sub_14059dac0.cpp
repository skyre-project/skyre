// name: SourceEntry::SourceEntry  // src: GUESS (confidence: low) (sub_14059d5e0 constructs its local entry (a name and three zero values) with it; the type name is that file's)
// sub_14059dac0: constructor of an entry of the pending list: the name is set to "" (BSString::Set as retail inlines it: a buffer
// of one byte), the flag and the two numbers are 0. Returns `self`.
#include "bs_string_helpers.h"

namespace {
// Struct_14059dac0_entry: src: SHAPE
struct Struct_14059dac0_entry {
    BSStr name;                         // 00  // src: GUESS (medium)
    unsigned char unk10;                // 10
    unsigned char _pad_11[3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(offsetof(Struct_14059dac0_entry, unk14) == 0x14 && offsetof(Struct_14059dac0_entry, unk18) == 0x18, "Struct_14059dac0_entry layout");
}  // namespace

extern "C" Struct_14059dac0_entry* sub_14059dac0(Struct_14059dac0_entry* self /* src: GUESS (high) */) {
    self->name.data = nullptr;
    self->name.len = 0;
    self->name.cap = 0;
    BSClear(&self->name);
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    return self;
}
