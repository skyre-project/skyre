// name: hkpDashpotAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkpDashpotAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// sub_140ba2c20: validate descriptors, TLS-heap allocate 0x80 bytes, init via sub_140ba2a60, copy fields from a1.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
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
// Struct_140ba2c20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2c20_a3 {
    unsigned char _pad_0[0x8];
    int phantomCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2c20_a3) == 0xC, "Struct_140ba2c20_a3 layout");
}

// hkpDashpotAction in sub_140ba2c20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void* hkpDashpotAction_ctor(void*, void*, void*, void*);  // 140ba2a60
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpAction* /* src: LE_MAP */ sub_140ba2c20(hkpDashpotAction* srcCfg /* src: GUESS (medium) */, clib::hkArray* pairIn /* src: GUESS (medium) */, Struct_140ba2c20_a3* optsIn /* src: GUESS (medium) */) {
    if (pairIn->size != 2 || optsIn->phantomCount)
        return nullptr;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpDashpotAction* rotRec = (hkpDashpotAction*)obj->blockAlloc(0x80);
    rotRec->memSizeAndFlags = 0x80;
    hkpDashpotAction* res = (hkpDashpotAction*)hkpDashpotAction_ctor(rotRec, ((Struct_140ba2c20_unk00 *)pairIn->data)->unk00, ((Struct_140ba2c20_unk00 *)pairIn->data)->unk08, (void *)srcCfg->userData);
    (*(__m128*)&res->point) = *(__m128*)srcCfg->point;
    (*(__m128*)&res->point[1].x) = *(__m128*)&srcCfg->point[1].x;
    res->strength = srcCfg->strength;
    res->damping = srcCfg->damping;
    *(__m128*)&res->impulse = *(__m128*)&srcCfg->impulse;
    return (hkpAction*)res;
}
