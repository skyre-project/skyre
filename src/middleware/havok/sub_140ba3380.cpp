// name: hkpReorientAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpReorientAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpReorientAction.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba3380_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba3380_a3 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba3380_a3) == 0xC, "Struct_140ba3380_a3 layout");
}

namespace {
// Struct_140ba3380_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3380_a2 {
    void* entities;                        // 00  src: GUESS (medium)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba3380_a2) == 0x10, "Struct_140ba3380_a2 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" hkpReorientAction* hkpReorientAction_ctor_a2fc0(hkpReorientAction*, void*, void*, void*, float, float);  // 140ba2fc0

// Allocates a 0x70-byte record via the TLS manager and initialises it from source/infoA/infoB.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpReorientAction* sub_140ba3380(hkpReorientAction* source /* src: GUESS (high) */, Struct_140ba3380_a2* infoA /* src: GUESS (high) */, Struct_140ba3380_a3* infoB /* src: GUESS (high) */) {
    if (infoA->entityCount != 1 || infoB->count)
        return 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    hkpReorientAction* newAction = (hkpReorientAction*)mgr->blockAlloc(0x70);
    newAction->memSizeAndFlags = 0x70;
    hkpReorientAction* result = hkpReorientAction_ctor_a2fc0(newAction, *(void**)infoA->entities, &source->rotationAxis, &source->upAxis, source->strength, source->damping);
    *(void**)&result->userData = (void*)source->userData;
    return result;
}
