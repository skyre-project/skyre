// name: hkpAngularDashpotAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpAngularDashpotAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// sub_140ba29d0: TLS-cached 0x60-byte record alloc + init from a1 (returns 0 on bad args)
#include "types/hkpAngularDashpotAction.h"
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

namespace {
// Struct_140ba29d0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba29d0_result {
    unsigned char _pad_0[0x40];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_140ba29d0_result) == 0x58, "Struct_140ba29d0_result layout");
}

namespace {
// Struct_140ba29d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba29d0_v6 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ba29d0_v6) == 0xA, "Struct_140ba29d0_v6 layout");
}

namespace {
// Struct_140ba29d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba29d0_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba29d0_a2) == 0x10, "Struct_140ba29d0_a2 layout");
}

namespace {
// Struct_140ba29d0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba29d0_inner {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140ba29d0_inner) == 0x10, "Struct_140ba29d0_inner layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpAngularDashpotAction_ctor(void*, void*, void*, void*);  // 140ba2750

extern "C" hkpAction* /* src: LE_MAP */ sub_140ba29d0(hkpAngularDashpotAction* a1, Struct_140ba29d0_a2* a2, Struct_140ba29d0_a3* a3) {
    if (a2->unk08 != 2 || a3->unk08)
        return nullptr;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    Struct_140ba29d0_v6* v6 = (Struct_140ba29d0_v6*)obj->blockAlloc(0x60);
    v6->unk08 = 0x60;
    Struct_140ba29d0_inner* inner = (Struct_140ba29d0_inner*)a2->unk00;
    Struct_140ba29d0_result* result = (Struct_140ba29d0_result*)hkpAngularDashpotAction_ctor(v6, inner->unk00, inner->unk08, *(void**)&a1->userData);
    _mm_store_ps(&result->unk40, _mm_load_ps((float*)&a1->rotation));
    result->unk50 = *(unsigned int*)&a1->strength;
    result->unk54 = *(unsigned int*)&a1->damping;
    return (hkpAction*)result;
}
