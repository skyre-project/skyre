// name: Json::BuiltStyledStreamWriter::writeWithIndent  // src: GUESS (confidence: high) (conditional flush of a1's string via std::operator<<_140a78a60/sub_140a7a870, then append a2's string and clear flag 0x2 in a1+0xd8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a95510: conditional flush of a1's string via sub_140a78a60/sub_140a7a870, then append a2's string and clear flag 0x2 in a1+0xd8.
#include "types/Json__BuiltStyledStreamWriter.h"

namespace {
// Struct_140a95510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95510_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x50];
    void* unk60;  // 60
    unsigned char _pad_68[0x70];
    unsigned char unkD8;  // D8
    unsigned char _pad_D9[0x7];
};
static_assert(sizeof(Struct_140a95510_a1) == 0xE0, "Struct_140a95510_a1 layout");
}

namespace {
// Struct_140a95510_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95510_a2 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long textLength;           // 10  src: GUESS (low)
    unsigned long long textCapacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a95510_a2) == 0x20, "Struct_140a95510_a2 layout");
}

namespace {
// Struct_140a95510_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95510_v4 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a95510_v4) == 0x20, "Struct_140a95510_v4 layout");
}
extern "C" void* std_write_78a60(void*, unsigned char);  // 140a78a60
extern "C" void* std_Insert_string(void*, void*, unsigned long long);  // 140a7a870

extern "C" void* sub_140a95510(Json__BuiltStyledStreamWriter* self /* src: GUESS (medium) */, Struct_140a95510_a2* object /* src: GUESS (low) */) {
    if (!(self->stateFlags & 2) && self->indentationSize) {
        Struct_140a95510_v4* unk28 = (Struct_140a95510_v4*)&self->indentString;
        void* stream = std_write_78a60(self->sout, 0xa);
        unsigned long long unk10 = unk28->length;
        if (unk28->capacity >= 0x10)
            unk28 = (Struct_140a95510_v4*)unk28->next;
        std_Insert_string(stream, unk28, unk10);
    }
    unsigned long long textLength = object->textLength;
    if (object->textCapacity >= 0x10)
        object = (Struct_140a95510_a2*)object->next;
    void* result = std_Insert_string(self->sout, object, textLength);
    self->stateFlags &= 0xfd;
    return result;
}
