// name: ForwardArgsToSubobject  // src: GUESS (confidence: low) (packs four args into a block and forwards it with self+0x208 to one callee)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140296ed0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140296ed0_self {
    unsigned char _pad_0[0x208];
    unsigned char refSet[0x8];  // 208  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140296ed0_self) == 0x210, "Struct_140296ed0_self layout");
}
extern "C" __int64 sub_140297790(void* self, void* args);  // known as TESObjectCELL::FindRefInRadius
namespace {
struct Args {
    __int64 a;
    float f;
    __int64 b;
    __int64 c;
};  // src: GUESS (low) packed field names
}
// forwards this+0x208 and a packed argument block to sub_140297790
// Retail takes FIVE arguments (a3 is a float in xmm2, so a4 is r9 and a5 the first stack slot); an invented 4th
// parameter had shifted b/c to the 5th/6th slots (c was read from beyond the caller's arguments).
extern "C" __int64 sub_140296ed0(Struct_140296ed0_self* self, s64 first /* src: GUESS (low) */, float scale /* src: GUESS (low) */, s64 second /* src: GUESS (low) */, s64 third /* src: GUESS (low) */) {
    Args v;  // src: GUESS (medium) packed argument block
    v.a = first;
    v.f = scale;
    v.b = second;
    v.c = third;
    return sub_140297790(&self->refSet, &v);
}
