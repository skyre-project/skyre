// name: hkpConstraintDataUtils_ClonePrismatic  // src: GUESS (confidence: high) (allocates 0xF0 bytes, constructs an hkpPrismaticConstraintData and copies the atoms)
// Allocates a 0xF0 TLS-pool record, initialises it, and copies 0xC8 bytes from a1+0x20 into its +0x20 field.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87d60_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87d60_v4 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpPrismaticConstraintData)
};
static_assert(sizeof(Struct_140b87d60_v4) == 0x28, "Struct_140b87d60_v4 layout");
}

namespace {
// Struct_140b87d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87d60_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpPrismaticConstraintData)
};
static_assert(sizeof(Struct_140b87d60_a1) == 0x28, "Struct_140b87d60_a1 layout");
}

namespace {
// Struct_140b87d60_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87d60_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpPrismaticConstraintData)
};
static_assert(sizeof(Struct_140b87d60_v3) == 0xA, "Struct_140b87d60_v3 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" __int64 hkpPrismaticConstraintData_ctor_4f760(__int64 p);  // 140b4f760
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b87d60(Struct_140b87d60_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b87d60_v3* prismMem = (Struct_140b87d60_v3*)(char*)obj->blockAlloc(0xF0u);
    prismMem->memSizeAndFlags = 0xF0;
    Struct_140b87d60_v4* prismRec = (Struct_140b87d60_v4*)hkpPrismaticConstraintData_ctor_4f760((__int64)prismMem);
    hkString_memCpy((char*)&prismRec->atoms, (char*)&src->atoms, (char*)(uintptr_t)0xC8u);
    return (__int64)prismRec;
}
