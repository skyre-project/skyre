// name: JsonWriter::BeginArray_Named  // src: GUESS (confidence: high) (emit JSON-ish prefix (quote, key, ": ", "[ ") on a writer object; returns last callee's result)
// sub_141300c80: emit JSON-ish prefix (quote, key, ": ", "[ ") on a writer object; returns last callee's result.
#include <windows.h>

extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char bnet_FixedString_Append_00740(char* self, const char* s);  // 141300740
extern "C" void bnet_FixedVector_push_back_013c0(char* self, int* pv);  // 1413013c0
extern "C" const char DAT_141b588fc[];
extern "C" const char DAT_141ae7030[];
extern "C" const char DAT_1419b6820[];

extern "C" char sub_141300c80(char* self, const char* text /* src: GUESS (medium) */) {
    struct Flag {
        int v5;
        char v6;
    } f;
    JsonWriter_BeginMember(self);
    f.v5 = 1;
    f.v6 = 0;
    bnet_FixedVector_push_back_013c0(self + 0x1020, &f.v5);
    bnet_FixedString_Append_00740(self, "\"");
    bnet_FixedString_Append_00740(self, text);
    bnet_FixedString_Append_00740(self, "\": ");
    return bnet_FixedString_Append_00740(self, "[ ");
}
