// name: hkpDashpotAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpDashpotAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// sub_140ba2c20: validate descriptors, TLS-heap allocate 0x80 bytes, init via sub_140ba2a60, copy fields from a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpAction.h"
#include "types/hkpDashpotAction.h"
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
    void* userData;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    unsigned char point[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char pointB[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    int phantomCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2c20_a3) == 0xC, "Struct_140ba2c20_a3 layout");
}

namespace {
// Struct_140ba2c20_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2c20_res {
    unsigned char _pad_0[0x40];
    unsigned char pointA[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pointB[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int strength;                 // 60  src: GUESS (medium)
    unsigned int damping;                 // 64  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned char impulse[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2c20_res) == 0x78, "Struct_140ba2c20_res layout");
}

// hkpDashpotAction in sub_140ba2c20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ba2c20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2c20_a2 {
    Struct_140ba2c20_unk00* entities;      // 00  src: GUESS (medium)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba2c20_a2) == 0x10, "Struct_140ba2c20_a2 layout");
}

extern "C" void* hkpDashpotAction_ctor(void*, void*, void*, void*);  // 140ba2a60
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpAction* /* src: LE_MAP */ sub_140ba2c20(Struct_140ba2c20_a1* srcCfg /* src: GUESS (medium) */, Struct_140ba2c20_a2* pairIn /* src: GUESS (medium) */, Struct_140ba2c20_a3* optsIn /* src: GUESS (medium) */) {
    if (pairIn->entityCount != 2 || optsIn->phantomCount)
        return nullptr;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpDashpotAction* rotRec = (hkpDashpotAction*)obj->blockAlloc(0x80);
    rotRec->memSizeAndFlags = 0x80;
    Struct_140ba2c20_res* res = (Struct_140ba2c20_res*)hkpDashpotAction_ctor(rotRec, pairIn->entities->unk00, pairIn->entities->unk08, srcCfg->userData);
    (*(__m128*)&res->pointA) = *(__m128*)srcCfg->point;
    (*(__m128*)&res->pointB) = *(__m128*)srcCfg->pointB;
    res->strength = srcCfg->strength;
    res->damping = srcCfg->damping;
    *(__m128*)&res->impulse = *(__m128*)srcCfg->impulse;
    return (hkpAction*)res;
}
