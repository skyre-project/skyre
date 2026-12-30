// name: hkpConstraintDataUtils_CloneLimitedHinge  // src: GUESS (confidence: high) (allocates 0x110 bytes, constructs an hkpLimitedHingeConstraintData and copies the atoms)
// Fetch TLS context, allocate 0x110 object via vcall slot 1, init it, copy 0xE8 bytes from a1+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87c40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87c40_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpLimitedHingeConstraintData)
};
static_assert(sizeof(Struct_140b87c40_a1) == 0x28, "Struct_140b87c40_a1 layout");
}

namespace {
// Struct_140b87c40_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87c40_r {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpLimitedHingeConstraintData)
};
static_assert(sizeof(Struct_140b87c40_r) == 0xA, "Struct_140b87c40_r layout");
}

namespace {
// Struct_140b87c40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87c40_v4 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpLimitedHingeConstraintData)
};
static_assert(sizeof(Struct_140b87c40_v4) == 0x28, "Struct_140b87c40_v4 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpLimitedHingeConstraintData_ctor(void*);  // 140b64410
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b87c40(Struct_140b87c40_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b87c40_r* r = (Struct_140b87c40_r*)obj->blockAlloc(0x110u);
    r->memSizeAndFlags = 0x110;
    Struct_140b87c40_v4* limitedRec = (Struct_140b87c40_v4*)hkpLimitedHingeConstraintData_ctor(r);
    hkString_memCpy((char*)&limitedRec->atoms, (char*)&src->atoms, (char*)(uintptr_t)0xE8u);
    return limitedRec;
}
