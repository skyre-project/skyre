// name: Json::Reader::skipCommentTokens  // src: GUESS (confidence: high) (if byte at a1+0xb8 is set, call sub_140a8c060 repeatedly while *a2 == 0xC; else tail-call it once)
// sub_140a8f050: if byte at a1+0xb8 is set, call sub_140a8c060 repeatedly while *a2 == 0xC; else tail-call it once.
#include <windows.h>

namespace {
// Struct_140a8f050_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8f050_a1 {
    unsigned char _pad_0[0xB8];
    unsigned char allowComments[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a8f050_a1) == 0xC0, "Struct_140a8f050_a1 layout");
}

extern "C" char Json_Reader_readToken(char* a1, unsigned int* token);  // 140a8c060

extern "C" char sub_140a8f050(Struct_140a8f050_a1* self /* src: GUESS (medium) */, unsigned int* token /* src: GUESS (medium) */) {
    if (!*(char*)&self->allowComments)
        return Json_Reader_readToken((char*)self, token);
    char result;
    do {
        result = Json_Reader_readToken((char*)self, token);
    } while (*token == 0xC);
    return result;
}
