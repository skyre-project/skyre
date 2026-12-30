// name: hkXmlStreamParser::advance  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlStreamParser::Token hkXmlStreamParser::advance(void))
#include "types/Struct_140c6d970.h"
extern "C" int hkXmlStreamParser_advance_c1810(void* self);  // 140cc1810

extern "C" int sub_140cc0c70(Struct_140c6d970* reader /* src: GUESS (medium) */) {
    int r = hkXmlStreamParser_advance_c1810(reader);
    reader->currentToken = r;
    return r;
}
