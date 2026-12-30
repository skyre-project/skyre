// name: GASEnvironment::IsVerboseActionErrors  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.762))
// sub_140d2b740: returns true when bit 6 of the dword at [obj->[0xe8]->vfunc(0xa8)+0x25e0] is clear.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/GASEnvironment.h"

namespace {
// Struct_140d2b740_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2b740_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d2b740_r) == 0x25E8, "Struct_140d2b740_r layout");
}
extern "C" unsigned int sub_140d2b740(GASEnvironment* environment /* src: GUESS (high) */) {
    char* p = (char*)(*(void**)&environment->Target);
    Struct_140d2b740_r* r = (Struct_140d2b740_r*)(*(char* (**)(void*))(*(char**)p + 0xa8))(p);
    return (unsigned int)(bool)(((r->flags & 0x40) == 0));
}
