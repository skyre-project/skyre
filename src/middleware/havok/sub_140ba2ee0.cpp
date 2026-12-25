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
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ba2ee0_a3) == 0xC, "Struct_140ba2ee0_a3 layout");
}

namespace {
// Struct_140ba2ee0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2ee0_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba2ee0_a2) == 0x10, "Struct_140ba2ee0_a2 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" void* hkpMotorAction_ctor(hkpMotorAction* a, void* b, void* c, float d, float e);  // 140ba2cc0

// Builds a 0x60-byte object via TLS allocator and copies fields from a1 into the result.
extern "C" hkpMotorAction* sub_140ba2ee0(hkpMotorAction* a1, Struct_140ba2ee0_a2* a2, Struct_140ba2ee0_a3* a3) {
    if (a2->unk08 != 1 || a3->unk08)
        return 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpMotorAction* v7 = (hkpMotorAction*)obj->blockAlloc(0x60);
    v7->memSizeAndFlags = 0x60;
    float f2 = a1->gain;
    float f1 = a1->spinRate;
    hkpMotorAction* r = (hkpMotorAction*)hkpMotorAction_ctor(v7, *(void**)a2->unk00, &a1->axis, f1, f2);
    r->active = (char)a1->active;
    *(void**)&r->userData = (void*)a1->userData;
    return r;
}
