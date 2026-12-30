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
    unsigned int phantomCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba3820_a3) == 0xC, "Struct_140ba3820_a3 layout");
}

// hkpSpringAction in sub_140ba3820: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ba3820_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3820_a2 {
    Struct_140ba3820_unk00* entities;      // 00  src: GUESS (medium)
    unsigned int entityCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ba3820_a2) == 0x10, "Struct_140ba3820_a2 layout");
}

namespace {
// Struct_140ba3820_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3820_r {
    unsigned char _pad_0[0x50];
    unsigned char positionAinA[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char positionBinB[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int restLength;                 // 70  src: GUESS (medium)
    unsigned int strength;                 // 74  src: GUESS (medium)
    unsigned int damping;                 // 78  src: GUESS (medium)
    unsigned char onCompression;                // 7C  src: GUESS (medium)
    unsigned char onExtension;                // 7D  src: GUESS (medium)
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_140ba3820_r) == 0x80, "Struct_140ba3820_r layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpSpringAction_ctor(void* a, void* b, void* c, void* d);  // 140ba3420

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpAction* /* src: LE_MAP */ sub_140ba3820(hkpSpringAction* source /* src: GUESS (high) */, Struct_140ba3820_a2* infoA /* src: GUESS (high) */, Struct_140ba3820_a3* infoB /* src: GUESS (high) */) {
    if (infoA->entityCount != 2 || infoB->phantomCount)
        return nullptr;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkpSpringAction* newSpring = (hkpSpringAction*)obj->blockAlloc(0x80);
    newSpring->memSizeAndFlags = 0x80;
    Struct_140ba3820_r* r = (Struct_140ba3820_r*)hkpSpringAction_ctor(newSpring, *(void**)(infoA->entities), infoA->entities->unk08, *(void**)&source->userData);
    (*(__m128*)&r->positionAinA) = *(__m128*)(unsigned char(*)[0x10]) & source->positionAinA;
    (*(__m128*)&r->positionBinB) = *(__m128*)(unsigned char(*)[0x10]) & source->positionBinB;
    r->restLength = *(unsigned int*)&source->restLength;
    r->strength = *(unsigned int*)&source->strength;
    r->damping = *(unsigned int*)&source->damping;
    r->onCompression = *(unsigned char*)&source->onCompression;
    r->onExtension = *(unsigned char*)&source->onExtension;
    return (hkpAction*)r;
}
