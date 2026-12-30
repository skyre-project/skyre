// name: hkpShapeCollectionAgent::~hkpShapeCollectionAgent  // src: EXE (RTTI: slot 0 of hkpShapeCollectionAgent's vtable, the deleting destructor)
// sub_140c8e770: hkBaseObject reset/init; frees or dispatches via TLS allocator (flags in a2)
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8e770(hkpShapeCollectionAgent* agent /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    hkpShapeCollectionAgent* self = agent;
    int agentsCap = self->agents.capacityAndFlags;
    self->agents.size = 0;
    if (agentsCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)&self->agents, (unsigned int)((agentsCap & 0x3fffffff) << 4));
    }
    *(void**)&self->agents = 0;
    self->agents.capacityAndFlags = 0x80000000;
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return agent;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(agent, 0x68);
        return agent;
    }
    unsigned short memSizeRaw = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeRaw == 0xFFFF)
        allocSize = 0x68;
    else
        allocSize = memSizeRaw;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(agent, allocSize);
    return agent;
}
