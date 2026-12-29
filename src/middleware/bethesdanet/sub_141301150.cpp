// name: JsonWriter::BeginArray_AsMember  // src: GUESS (confidence: high) (reset helper at +0, init {1,0} record and call bnet::FixedVector::push_back on +0x1020, then tail-call bnet::FixedString::Append with "[ " string)
// sub_141301150: reset helper at +0, init {1,0} record and call sub_1413013c0 on +0x1020, then tail-call sub_141300740 with "[ " string.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141301150_self: a record only this function uses, as far as it is known; src: SHAPE (the class is JsonWriter, field names from there)
struct Struct_141301150_self {
    unsigned char _pad_0[0x1020];
    unsigned char open[0x8];  // 1020  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141301150_self) == 0x1028, "Struct_141301150_self layout");
}

namespace {
struct Flag {
    int v;
    char c;
};
}

extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void bnet_FixedVector_push_back_013c0(char* self, void* p);  // 1413013c0
extern "C" char bnet_FixedString_Append_00740(char* self, char* s);  // 141300740
extern "C" char DAT_1419b6820[];

extern "C" char sub_141301150(Struct_141301150_self* self) {
    JsonWriter_BeginMember((char*)self);
    Flag f;
    f.v = 1;
    f.c = 0;
    bnet_FixedVector_push_back_013c0((char*)&self->open, &f);
    return bnet_FixedString_Append_00740((char*)self, DAT_1419b6820);
}
