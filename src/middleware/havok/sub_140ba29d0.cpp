// name: hkpAngularDashpotAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpAngularDashpotAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// sub_140ba29d0: TLS-cached 0x60-byte record alloc + init from a1 (returns 0 on bad args)
#include "types/hkpAngularDashpotAction.h"
#include "types/_nested.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpAction.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba29d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba29d0_a3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ba29d0_a3) == 0xC, "Struct_140ba29d0_a3 layout");
}

// hkpAngularDashpotAction in sub_140ba29d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ba29d0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba29d0_inner {
    void* entityA;                        // 00  src: GUESS (medium)
    void* entityB;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba29d0_inner) == 0x10, "Struct_140ba29d0_inner layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpAngularDashpotAction_ctor(void*, void*, void*, void*);  // 140ba2750

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpAction* /* src: LE_MAP */ sub_140ba29d0(hkpAngularDashpotAction* self /* src: GUESS (medium) */, clib::hkArray* pairIn /* src: GUESS (medium) */, Struct_140ba29d0_a3* optsIn /* src: GUESS (medium) */) {
    if (pairIn->size != 2 || optsIn->unk08)
        return nullptr;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    hkpAngularDashpotAction* dashRec = (hkpAngularDashpotAction*)obj->blockAlloc(0x60);
    dashRec->memSizeAndFlags = 0x60;
    Struct_140ba29d0_inner* inner = (Struct_140ba29d0_inner*)pairIn->data;
    hkpAngularDashpotAction* result = (hkpAngularDashpotAction*)hkpAngularDashpotAction_ctor(dashRec, inner->entityA, inner->entityB, *(void**)&self->userData);
    _mm_store_ps(&result->rotation.x, _mm_load_ps((float*)&self->rotation));
    (*(unsigned int*)&result->strength) = *(unsigned int*)&self->strength;
    (*(unsigned int*)&result->damping) = *(unsigned int*)&self->damping;
    return (hkpAction*)result;
}
