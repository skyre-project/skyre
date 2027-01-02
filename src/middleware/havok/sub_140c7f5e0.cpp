// name: hkpBvTreeStreamAgent::hkpBvTreeStreamAgent  // src: LE_MAP (??0hkpBvTreeStreamAgent@@IAE@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpBvTreeStreamAgent)
// sub_140c7f5e0: hkpBvTreeStreamAgent-style ctor; inits header, sub-object at +0x40, calls sub_140c9caf0, returns this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpAgent1nTrack.h"
#include "types/hkpBvTreeStreamAgent.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140c7f5e0_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7f5e0_c {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c7f5e0_c) == 0x10, "Struct_140c7f5e0_c layout");
}

extern "C" char DAT_141a19ea8[];
extern "C" void hkAgent1nMachine_Create(void* p);  // 140c9caf0

extern "C" void* sub_140c7f5e0(hkpBvTreeStreamAgent* agent /* src: GUESS (medium) */, void* a2, void* a3, unsigned long long* dispatcherRef /* src: GUESS (medium) */, unsigned long long mgrHandle /* src: GUESS (medium) */) {
    hkpBvTreeStreamAgent* self = agent;
    *(unsigned long long*)&self->contactMgr = mgrHandle;
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpBvTreeStreamAgent_vftable;
    hkpAgent1nTrack* c = &self->agentTrack;
    c->sectors.data = 0;
    c->sectors.size = 0;
    c->sectors.capacityAndFlags = 0x80000000;
    *(unsigned long long*)&self->dispatcher = *dispatcherRef;
    __m128 z = _mm_setzero_ps();
    _mm_store_ps((float*)&self->cachedAabb, z);
    _mm_store_ps(&self->cachedAabb.max.x, z);
    hkAgent1nMachine_Create(c);
    return agent;
}
