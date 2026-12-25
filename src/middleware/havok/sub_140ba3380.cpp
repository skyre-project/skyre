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
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ba3380_a3) == 0xC, "Struct_140ba3380_a3 layout");
}

namespace {
// Struct_140ba3380_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3380_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba3380_a2) == 0x10, "Struct_140ba3380_a2 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" hkpReorientAction* hkpReorientAction_ctor_a2fc0(hkpReorientAction*, void*, void*, void*, float, float);  // 140ba2fc0

// Allocates a 0x70-byte record via the TLS manager and initialises it from a1/a2/a3.
extern "C" hkpReorientAction* sub_140ba3380(hkpReorientAction* a1, Struct_140ba3380_a2* a2, Struct_140ba3380_a3* a3) {
    if (a2->unk08 != 1 || a3->unk08)
        return 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    hkpReorientAction* v7 = (hkpReorientAction*)mgr->blockAlloc(0x70);
    v7->memSizeAndFlags = 0x70;
    hkpReorientAction* result = hkpReorientAction_ctor_a2fc0(v7, *(void**)a2->unk00, &a1->rotationAxis, &a1->upAxis, a1->strength, a1->damping);
    *(void**)&result->userData = (void*)a1->userData;
    return result;
}
