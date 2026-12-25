// name: Fk04Entry_MoveConstruct  // src: GUESS (confidence: medium) (copies 0x58-byte struct field by field, zeroes source's a28/a30/a38 handles move semantics)
// sub_14013bda0: move-constructs an 0x58-byte entry from r8 into rdx
#include <intrin.h>
#include <stdint.h>
struct Opaque_14013bda0_unusedArg;

namespace {
struct SubVec {
    uint32_t tag;
    float x;
    float y;
    float z;

    __forceinline void init(uint32_t t, float px, float py, float pz) {
        tag = t;
        x = px;
        y = py;
        z = pz;
    }
};

struct Entry {
    uint32_t f00;
    SubVec v04;
    SubVec v14;
    uint32_t f24;
    uint64_t a28;
    uint64_t a30;
    uint64_t a38;
    uint8_t f40;
    uint64_t f48;
    uint32_t f50;
};
}  // namespace

extern "C" void sub_14013bda0(Opaque_14013bda0_unusedArg* /*self*/, Entry* dst, Entry* src) {
    dst->f00 = src->f00;
    dst->v04.init(src->v04.tag, src->v04.x, src->v04.y, src->v04.z);
    dst->v14.init(src->v14.tag, src->v14.x, src->v14.y, src->v14.z);
    dst->f24 = src->f24;

    dst->a28 = 0;
    dst->a30 = 0;
    dst->a38 = 0;
    _ReadWriteBarrier();

    dst->a28 = src->a28;
    dst->a30 = src->a30;
    dst->a38 = src->a38;
    _ReadWriteBarrier();

    src->a28 = 0;
    src->a30 = 0;
    src->a38 = 0;

    dst->f40 = src->f40;
    dst->f48 = src->f48;
    dst->f50 = src->f50;
}
