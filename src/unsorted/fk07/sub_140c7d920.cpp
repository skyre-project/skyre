// name: hkpBvTreeAgent::hkpBvTreeAgent  // src: GUESS (confidence: high) (writes vtable at offset 0, stores contactMgr argument, zero-inits fields, returns self; source comme)
// hkpBvTreeAgent constructor
#include "types/hkpBvTreeAgent.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7d920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7d920_self {
    unsigned char _pad_0[0x40];
    unsigned char cachedAabbMin[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7d920_self) == 0x48, "Struct_140c7d920_self layout");
}

// Opaque_140c7d920_contactMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7d920_contactMgr;

extern "C" char vtbl_141a19d08[];
extern "C" __m128 DAT_141867480;

extern "C" hkpBvTreeAgent* sub_140c7d920(hkpBvTreeAgent* self, Opaque_140c7d920_contactMgr* contactMgr) {
    __m128 v = kVec4_3p40282e38;
    ((*(void**)self)) = vtbl_141a19d08;
    (*(unsigned int*)&self->memSizeAndFlags) = 0x1FFFF;
    *(void**)&self->contactMgr = contactMgr;
    self->collisionPartners.data = 0;
    self->collisionPartners.size = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000u;
    *(__m128*)((Struct_140c7d920_self*)self)->cachedAabbMin = v;
    *(__m128*)&self->cachedAabb = v;
    return self;
}
