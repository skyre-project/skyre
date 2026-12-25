// name: hkpSpringAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpSpringAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// sub_140ba3820: validate args, allocate 0x80-byte block via TLS context, call sub_140ba3420, copy fields from a1.
#include "types/hkpSpringAction.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpAction.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba3820_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba3820_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ba3820_unk00) == 0x10, "Struct_140ba3820_unk00 layout");
}

namespace {
// Struct_140ba3820_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba3820_a3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140ba3820_a3) == 0xC, "Struct_140ba3820_a3 layout");
}

namespace {
// Struct_140ba3820_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba3820_v6 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ba3820_v6) == 0xA, "Struct_140ba3820_v6 layout");
}

namespace {
// Struct_140ba3820_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3820_a2 {
    Struct_140ba3820_unk00* unk00;      // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba3820_a2) == 0x10, "Struct_140ba3820_a2 layout");
}

namespace {
// Struct_140ba3820_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3820_r {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned char unk7C;                // 7C
    unsigned char unk7D;                // 7D
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_140ba3820_r) == 0x80, "Struct_140ba3820_r layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpSpringAction_ctor(void* a, void* b, void* c, void* d);  // 140ba3420

extern "C" hkpAction* /* src: LE_MAP */ sub_140ba3820(hkpSpringAction* a1, Struct_140ba3820_a2* a2, Struct_140ba3820_a3* a3) {
    if (a2->unk08 != 2 || a3->unk08)
        return nullptr;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140ba3820_v6* v6 = (Struct_140ba3820_v6*)obj->blockAlloc(0x80);
    v6->unk08 = 0x80;
    Struct_140ba3820_r* r = (Struct_140ba3820_r*)hkpSpringAction_ctor(v6, *(void**)(a2->unk00), a2->unk00->unk08, *(void**)&a1->userData);
    (*(__m128*)&r->unk50) = *(__m128*)(unsigned char(*)[0x10]) & a1->positionAinA;
    (*(__m128*)&r->unk60) = *(__m128*)(unsigned char(*)[0x10]) & a1->positionBinB;
    r->unk70 = *(unsigned int*)&a1->restLength;
    r->unk74 = *(unsigned int*)&a1->strength;
    r->unk78 = *(unsigned int*)&a1->damping;
    r->unk7C = *(unsigned char*)&a1->onCompression;
    r->unk7D = *(unsigned char*)&a1->onExtension;
    return (hkpAction*)r;
}
