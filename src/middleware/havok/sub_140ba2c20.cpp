// name: hkpDashpotAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpDashpotAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// sub_140ba2c20: validate descriptors, TLS-heap allocate 0x80 bytes, init via sub_140ba2a60, copy fields from a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpAction.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba2c20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba2c20_unk00 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140ba2c20_unk00) == 0x10, "Struct_140ba2c20_unk00 layout");
}

namespace {
// Struct_140ba2c20_a1: the part of an object this function uses; src: SHAPE (a view, the class is hkpDashpotAction, field names from there)
struct Struct_140ba2c20_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x18];
    unsigned char point[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned int strength;                 // 60
    unsigned int damping;                 // 64
    unsigned char _pad_68[0x8];
    unsigned char impulse[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2c20_a1) == 0x78, "Struct_140ba2c20_a1 layout");
}

namespace {
// Struct_140ba2c20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2c20_a3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ba2c20_a3) == 0xC, "Struct_140ba2c20_a3 layout");
}

namespace {
// Struct_140ba2c20_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2c20_res {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned char _pad_68[0x8];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2c20_res) == 0x78, "Struct_140ba2c20_res layout");
}

namespace {
// Struct_140ba2c20_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2c20_v6 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ba2c20_v6) == 0xA, "Struct_140ba2c20_v6 layout");
}

namespace {
// Struct_140ba2c20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2c20_a2 {
    Struct_140ba2c20_unk00* unk00;      // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba2c20_a2) == 0x10, "Struct_140ba2c20_a2 layout");
}

extern "C" void* hkpDashpotAction_ctor(void*, void*, void*, void*);  // 140ba2a60
extern "C" unsigned long DAT_14325a844;

extern "C" hkpAction* /* src: LE_MAP */ sub_140ba2c20(Struct_140ba2c20_a1* a1, Struct_140ba2c20_a2* a2, Struct_140ba2c20_a3* a3) {
    if (a2->unk08 != 2 || a3->unk08)
        return nullptr;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140ba2c20_v6* v6 = (Struct_140ba2c20_v6*)obj->blockAlloc(0x80);
    v6->unk08 = 0x80;
    Struct_140ba2c20_res* res = (Struct_140ba2c20_res*)hkpDashpotAction_ctor(v6, a2->unk00->unk00, a2->unk00->unk08, a1->unk20);
    (*(__m128*)&res->unk40) = *(__m128*)a1->point;
    (*(__m128*)&res->unk50) = *(__m128*)a1->unk50;
    res->unk60 = a1->strength;
    res->unk64 = a1->damping;
    *(__m128*)&res->unk70 = *(__m128*)a1->impulse;
    return (hkpAction*)res;
}
