// name: hkXmlTagfileReader_ReadRealElement  // src: GUESS (confidence: medium) (checks that the parser stands in a block of the real element's name, then reads its number)
// sub_140c6f1d0: checks state at +0xB0 == 1, runs a validation chain, then tail-calls sub_140c6f700 or returns the sub_140cc13d0 result.
#include "types/Struct_140c6d970.h"
extern "C" char* hkXmlStreamParser_getLexeme(char* a, char* b);  // 140cc0f00
extern "C" char* hkXmlStreamParser_getBlockName(char* a, char* b);  // 140cc0d30
extern "C" char* hkSubString_equals_bb490(char* a, char* b, void* c);  // 140abb490
extern "C" void hkXmlStreamParser_advance_c0c70(Struct_140c6d970* a);  // 140cc0c70
extern "C" void Reader_pushBlock(char* a);  // 140c6f770
extern "C" int Reader_skipWhiteSpace(Struct_140c6d970* a);  // 140c6f8b0
extern "C" long long Reader_popBlock(void* self);  // 140c6f700
extern "C" int ParseFloatFromStringSpan(char* a, void* b);  // 140cc13d0

struct Opaque_140c6f1d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c6f1d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c6f1d0(Struct_140c6d970* reader /* src: GUESS (low) */, Opaque_140c6f1d0_a2* other /* src: GUESS (medium) */, Opaque_140c6f1d0_a3* floatOut /* src: GUESS (medium) */) {
    char buf1[24];
    char buf2[8];
    if (reader->currentToken != 1)
        return 1;
    char* p = hkXmlStreamParser_getBlockName((char*)reader, buf1);
    if (!*hkSubString_equals_bb490(p, buf2, other))
        return 1;
    Reader_pushBlock((char*)reader);
    hkXmlStreamParser_advance_c0c70(reader);
    if (Reader_skipWhiteSpace(reader) != 4)
        return 1;
    char* q = hkXmlStreamParser_getLexeme((char*)reader, buf1);
    int r = ParseFloatFromStringSpan(q, floatOut);
    if (!r) {
        hkXmlStreamParser_advance_c0c70(reader);
        return Reader_popBlock(reader);
    }
    return r;
}
