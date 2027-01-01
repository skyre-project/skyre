// name: hkpShapeCollectionAgent::~hkpShapeCollectionAgent  // src: EXE (RTTI: slot 0 of hkpShapeCollectionAgent's vtable, the deleting destructor)
// sub_140c8e770: hkBaseObject reset/init; frees or dispatches via TLS allocator (flags in a2)
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8e770(hkpShapeCollectionAgent* agent /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpShapeCollectionAgent* self = agent;
    int agentsCap = self->agents.capacityAndFlags;
    self->agents.size = 0;
    if (agentsCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)&self->agents, (unsigned int)((agentsCap & 0x3fffffff) << 4));
    }
    *(void**)&self->agents = 0;
    self->agents.capacityAndFlags = 0x80000000;
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(agent, flags, 0x68);
    return agent;
}
