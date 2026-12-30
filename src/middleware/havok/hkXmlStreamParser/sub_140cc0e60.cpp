// name: hkXmlStreamParser::getRealAttribute  // src: LE_MAP (?getRealAttribute@hkXmlStreamParser@@QBE?AW4hkResult@@PBDAAM@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
// Unwraps a double-quoted string span (begin/end pointers) and forwards to sub_140cc13d0; returns 1 on failure.
#include <intrin.h>

namespace {
// Struct_140cc0e60_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc0e60_s {
    void* start;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc0e60_s) == 0x10, "Struct_140cc0e60_s layout");
}

extern "C" int hkXmlStreamParser_getValue(void* self, void* key, void* out);  // 140cc0d80
extern "C" int ParseFloatFromStringSpan(void* span, void* floatOut);  // 140cc13d0

struct Opaque_140cc0e60_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cc0e60_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cc0e60_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140cc0e60(Opaque_140cc0e60_a1* parser /* src: GUESS (high) */, Opaque_140cc0e60_a2* key /* src: GUESS (medium) */, Opaque_140cc0e60_a3* floatOut /* src: GUESS (medium) */) {
    __m128i v = _mm_setzero_si128();
    Struct_140cc0e60_s* s = (Struct_140cc0e60_s*)&v;
    if (hkXmlStreamParser_getValue(parser, key, &v))
        return 1;
    char* b = (char*)s->start;
    if (*b != 0x22)
        return 1;
    char* e = (char*)s->end - 1;
    if (*e != 0x22)
        return 1;
    s->end = e;
    s->start = b + 1;
    return ParseFloatFromStringSpan(&v, floatOut);
}
