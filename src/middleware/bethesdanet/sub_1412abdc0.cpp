// name: bnet::Legal::MakeFormatName  // src: GUESS (confidence: medium) (a fixed string from the name of a document's format: "HTML", "TXT")
// Makes a fixed string with the name of a document's format.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<32>;
extern "C" const char* bnet_Legal_GetFormatName(int format) throw(...);  // 141318050: "HTML", "TXT" or ""
extern "C" size_t bnet_StringLength(const char* text) throw(...);  // 14128eb90: strlen
extern "C" void FixedString_Append_ae090(String* self, const char* text, size_t length) throw(...);  // 1412ae090: Append

struct FormatName {
    String text;

    explicit __forceinline FormatName(const char* name) : text(name, bnet_StringLength, FixedString_Append_ae090) {}
};

extern "C" FormatName sub_1412abdc0(int format) throw(...) { return FormatName(bnet_Legal_GetFormatName(format)); }
