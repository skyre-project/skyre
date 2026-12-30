// name: Json::OurReader::skipCommentTokens  // src: GUESS (confidence: high) (if this->byte[0xBC]==0 tail-call sub_140a8bb80; else call it repeatedly while *a2==0xC)
// sub_140a8f000: if this->byte[0xBC]==0 tail-call sub_140a8bb80; else call it repeatedly while *a2==0xC
#include "types/Struct_140a848d0.h"
extern "C" char Json_OurReader_readToken(Struct_140a848d0* self, void* p);  // 140a8bb80

extern "C" char sub_140a8f000(Struct_140a848d0* self /* src: GUESS (medium) */, unsigned int* token /* src: GUESS (high) */) {
    char result;
    if (!self->unkBC)
        return Json_OurReader_readToken(self, token);
    do {
        result = Json_OurReader_readToken(self, token);
    } while (*token == 0xC);
    return result;
}
