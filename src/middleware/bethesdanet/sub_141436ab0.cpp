// name: WriteToken  // src: GUESS (confidence: medium) (writes the members scheme and payload.token of the request)
// Writes the token of the account into the request, with the name of its scheme.
#include "bnet_b_request.h"
#include "bnet_support.h"

struct Token {
    void* unk00;                        // 00
    int scheme;                         // 08
    unsigned int pad0C;                 // 0C
    bnet::FixedString<16> text;         // 10  the size of the buffer does not matter here
};

extern "C" void JsonWriter_BeginObject(void* writer);  // 141301070: begins an object
extern "C" void JsonWriter_BeginObject_Named(void* writer, const char* name);  // 141300ff0: begins an object as a member
extern "C" void JsonWriter_EndObject(void* writer);  // 1413010b0: ends an object
extern "C" void JsonWriter_WriteTextMember(void* writer, const char* name, const char* value);  // 14128ab20: writes a member
extern "C" const char* GetPlatformName_18980(unsigned int scheme);  // 141318980: the scheme's name

extern "C" void sub_141436ab0(bnet::Request* self, const Token* token) {
    void* writer = bnet::WriterOf(self);
    JsonWriter_BeginObject(writer);
    JsonWriter_WriteTextMember(writer, "scheme", GetPlatformName_18980(token->scheme));
    JsonWriter_BeginObject_Named(writer, "payload");
    JsonWriter_WriteTextMember(writer, "token", token->text.Get());
    JsonWriter_EndObject(writer);
    JsonWriter_EndObject(writer);
}
