#include "global_names.h"
// name: JsonWriter::WriteKeyAndText  // src: GUESS (confidence: high) (calls JsonWriter::BeginMember(self), then bnet::FixedString::Append on self with three pointer args (last one a tail call))
// sub_1413005f0: calls sub_1413006c0(self), then sub_141300740 on self with three pointer args (last one a tail call)
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void bnet_FixedString_Append_00740(char* self, void* arg);  // 141300740
extern "C" char DAT_141b588fc[];
extern "C" char DAT_141ae7030[];

extern "C" void sub_1413005f0(char* self, void* key /* src: GUESS (high) */, void* text /* src: GUESS (medium) */) {
    JsonWriter_BeginMember(self);
    bnet_FixedString_Append_00740(self, str_DoubleQuote);
    bnet_FixedString_Append_00740(self, key);
    bnet_FixedString_Append_00740(self, str_JsonKeyEnd);
    bnet_FixedString_Append_00740(self, text);
}
