// name: `anonymous namespace'::Reader::_getAttribute  // src: FO4_PDB (order: between 140c6e050 and 140c6e360; bytes alike, no other candidate close, callees or strings agree; FO4 size 116, here 104)
// sub_140c6e2f0: if span from sub_140cc0d80 is a >=2-char quoted string, strip quotes and call sub_140c6e3f0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
struct Span {
    char* b;
    char* e;
};
}

extern "C" unsigned hkXmlStreamParser_getValue(__int64 a, __int64 b, void* out);  // 140cc0d80
extern "C" __int64 Reader_getString(__int64 a, void* span);  // 140c6e3f0

extern "C" __int64 sub_140c6e2f0(__int64 parser /* src: GUESS (medium) */, __int64 key /* src: GUESS (medium) */) {
    Span s;
    _mm_storeu_si128((__m128i*)&s, _mm_setzero_si128());
    if (hkXmlStreamParser_getValue(parser, key, &s))
        return 0;
    int d = (unsigned)(uintptr_t)s.e - (unsigned)(uintptr_t)s.b;
    if (d < 2)
        return 0;
    if (*s.b != 0x22)
        return 0;
    if (*(s.e - 1) != 0x22)
        return 0;
    s.e = s.e - 1;
    s.b = s.b + 1;
    return Reader_getString(parser, &s);
}
