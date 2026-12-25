// name: bnet::Legal::MakeFormatName  // src: GUESS (confidence: medium) (a fixed string from the name of a document's format: "HTML", "TXT")
// Makes a fixed string with the name of a document's format.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<32>;
extern "C" const char* bnet_Legal_GetFormatName(int format);  // 141318050: "HTML", "TXT" or ""
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_ae090(String* self, const char* text, size_t length);  // 1412ae090: Append

extern "C" String* sub_1412abdc0(String* self, int format) {
    bnet::ConstructFromText(self, bnet_Legal_GetFormatName(format), bnet_StringLength, FixedString_Append_ae090);
    return self;
}
