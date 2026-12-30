// name: hkpMotorAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpMotorAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMotorAction.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba2ee0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2ee0_a3 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2ee0_a3) == 0xC, "Struct_140ba2ee0_a3 layout");
}

namespace {
// Struct_140ba2ee0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2ee0_a2 {
    void* entities;                        // 00  src: GUESS (medium)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba2ee0_a2) == 0x10, "Struct_140ba2ee0_a2 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" void* hkpMotorAction_ctor(hkpMotorAction* a, void* b, void* c, float d, float e);  // 140ba2cc0

// Builds a 0x60-byte object via TLS allocator and copies fields from source into the result.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMotorAction* sub_140ba2ee0(hkpMotorAction* source /* src: GUESS (high) */, Struct_140ba2ee0_a2* infoA /* src: GUESS (high) */, Struct_140ba2ee0_a3* infoB /* src: GUESS (high) */) {
    if (infoA->entityCount != 1 || infoB->count)
        return 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpMotorAction* newAction = (hkpMotorAction*)obj->blockAlloc(0x60);
    newAction->memSizeAndFlags = 0x60;
    float f2 = source->gain;
    float f1 = source->spinRate;
    hkpMotorAction* r = (hkpMotorAction*)hkpMotorAction_ctor(newAction, *(void**)infoA->entities, &source->axis, f1, f2);
    r->active = (char)source->active;
    *(void**)&r->userData = (void*)source->userData;
    return r;
}
