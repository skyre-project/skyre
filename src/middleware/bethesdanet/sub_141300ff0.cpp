// name: JsonWriter::BeginObject_Named  // src: GUESS (confidence: high) (writes '"', a2, '": ', '{ ' via bnet::FixedString::Append after base init and a zeroed pair call)
// sub_141300ff0: writes '"', a2, '": ', '{ ' via sub_141300740 after base init and a zeroed pair call.
#include <windows.h>
#include <stdint.h>

extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char bnet_FixedString_Append_00740(char* self, const char* s);  // 141300740
extern "C" void bnet_FixedVector_push_back_013c0(char* self, void* out);  // 1413013c0

namespace {
struct Pair {
    int v;
    char c;
};
}

extern "C" char sub_141300ff0(char* self, const char* text /* src: GUESS (medium) */) {
    Pair p;
    JsonWriter_BeginMember(self);
    p.v = 0;
    p.c = 0;
    bnet_FixedVector_push_back_013c0(self + 0x1020, &p);
    bnet_FixedString_Append_00740(self, "\"");
    bnet_FixedString_Append_00740(self, text);
    bnet_FixedString_Append_00740(self, "\": ");
    return bnet_FixedString_Append_00740(self, "{ ");
}
