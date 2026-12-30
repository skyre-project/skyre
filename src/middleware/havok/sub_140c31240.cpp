// name: hkConvexListAgent3::create  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkConvexListAgent3::create(hkpAgent3Input const &,hkpAgentEntry *,void *))
// Calls sub_140c2f390 with the same three args, then sets bit 5 and clears bit 6 of *(a3+0xB); returns the callee's result.
#include "types/hkpAgent3Input.h"
#include "types/hkpAgentEntry.h"

namespace {
// Struct_140c31240_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c31240_a3 {
    unsigned char _pad_0[0xB];
    unsigned char flags[0x5];  // 0B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31240_a3) == 0x10, "Struct_140c31240_a3 layout");
}
extern "C" long long hkPredGskAgent3_create(void* shapePair, long long out, void* a3);  // 140c2f390

struct Opaque_140c31240_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c31240(Opaque_140c31240_a1* object /* src: GUESS (low) */, hkpAgent3Input* agent3Input, hkpAgentEntry* agentEntry) {
    long long r = hkPredGskAgent3_create(object, (long long)agent3Input, agentEntry);
    unsigned char* p = ((Struct_140c31240_a3*)agentEntry)->flags;
    *p = (*p & 0xBF) | 0x20;
    return r;
}
