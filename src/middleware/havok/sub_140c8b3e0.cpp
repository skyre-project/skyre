// name: hkpListAgent::hkpListAgent  // src: LE_MAP (??0hkpListAgent@@QAE@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpListAgent)
// hkpListAgent ctor: sets vtable, fields, inits embedded sub-object at +0x20, calls sub_140c9caf0, returns this.
#include "types/hkpAgent1nTrack.h"
#include "types/hkpListAgent.h"
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140c8b3e0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8b3e0_v6 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c8b3e0_v6) == 0x10, "Struct_140c8b3e0_v6 layout");
}

extern "C" char DAT_141a1abc8[];
extern "C" void hkAgent1nMachine_Create(void* p);  // 140c9caf0

extern "C" void* sub_140c8b3e0(hkpListAgent* listAgent, void* bodyA, void* bodyB, void** input, void* mgr) {
    hkpListAgent* self = listAgent;
    *(void**)&self->contactMgr = mgr;
    *(void**)self = hkpListAgent_vftable;
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    hkpAgent1nTrack* agentTrack = &self->agentTrack;
    agentTrack->sectors.data = 0;
    agentTrack->sectors.size = 0;
    agentTrack->sectors.capacityAndFlags = 0x80000000u;
    *(void**)&self->dispatcher = *input;
    hkAgent1nMachine_Create(agentTrack);
    return listAgent;
}
