#include "global_names.h"
// name: JsonWriter::WriteKeyAndValue  // src: GUESS (confidence: high) (calls JsonWriter::BeginMember, then bnet::FixedString::Append three times, then tail-calls bnet::FixedString::Append with a selected pointer)
// sub_141300650: calls sub_1413006c0, then sub_141300740 three times, then tail-calls sub_141300740 with a selected pointer.

namespace {
// Struct_141300650_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300650_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141300650_a3) == 0x28, "Struct_141300650_a3 layout");
}
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void* bnet_FixedString_Append_00740(char* self, void* arg);  // 141300740
extern "C" char DAT_141b588fc[];
extern "C" char DAT_141ae7030[];

extern "C" void* sub_141300650(char* self, void* text /* src: GUESS (medium) */, Struct_141300650_a3* json /* src: GUESS (low) */) {
    JsonWriter_BeginMember(self);
    bnet_FixedString_Append_00740(self, str_DoubleQuote);
    bnet_FixedString_Append_00740(self, text);
    bnet_FixedString_Append_00740(self, str_JsonKeyEnd);
    void* p = json->unk00;
    void* q = (json->unk10 == p) ? (void*)&json->unk20 : p;
    return bnet_FixedString_Append_00740(self, q);
}
