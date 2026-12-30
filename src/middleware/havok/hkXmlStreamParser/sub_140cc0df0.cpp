// name: hkXmlStreamParser::getIntAttribute  // src: LE_MAP (?getIntAttribute@hkXmlStreamParser@@QBE?AW4hkResult@@PBDAAH@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
// sub_140cc0df0: validate quoted span via sub_140cc0d80, strip quotes, forward to sub_140cc1310
#include "types/Struct_140c6d970.h"
extern "C" int hkXmlStreamParser_getValue(void* self, void* key, void* span);  // 140cc0d80
extern "C" int hkXmlStreamParser_parseInt(void* span, void* result);  // 140cc1310

namespace {
struct Span {
    char* p;
    char* e;
};
}

struct Opaque_140cc0df0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cc0df0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140cc0df0(Struct_140c6d970* self, Opaque_140cc0df0_a2* key, Opaque_140cc0df0_a3* value) {
    Span subString /* name src: FO4_PDB */;
    subString.p = 0;
    subString.e = 0;
    if (hkXmlStreamParser_getValue(self, key, &subString) || *subString.p != 0x22 || *(subString.e - 1) != 0x22)
        return 1;
    --subString.e;
    ++subString.p;
    return hkXmlStreamParser_parseInt(&subString, value);
}
