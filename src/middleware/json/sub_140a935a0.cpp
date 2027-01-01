// name: Json::BuiltStyledStreamWriter::writeIndent  // src: GUESS (confidence: high) (if (obj->+0x60) forward string at obj->+0x28 via std::operator<<_140a78a60/sub_140a7a870)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a935a0: if (obj->+0x60) forward string at obj->+0x28 via sub_140a78a60/sub_140a7a870
#include "types/Struct_140a92fa0.h"

namespace {
// Struct_140a935a0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a935a0_v1 {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a935a0_v1) == 0x20, "Struct_140a935a0_v1 layout");
}
extern "C" void* std_write_78a60(void* p, unsigned char c);  // 140a78a60
extern "C" void std_Insert_string(void* a, void* b, unsigned long long c);  // 140a7a870

extern "C" void sub_140a935a0(Struct_140a92fa0* self /* src: GUESS (medium) */) noexcept {
    if (self->unk60) {
        Struct_140a935a0_v1* unk28 = (Struct_140a935a0_v1*)&self->indentText;
        void* stream = std_write_78a60(self->outputStream, 0xA);
        unsigned long long unk10 = unk28->length;
        if (unk28->capacity >= 0x10)
            unk28 = (Struct_140a935a0_v1*)unk28->next;
        std_Insert_string(stream, unk28, unk10);
    }
}
