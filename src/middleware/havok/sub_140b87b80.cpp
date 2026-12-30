// name: hkpConstraintDataUtils_CloneHinge  // src: GUESS (confidence: high) (allocates 0xE0 bytes, constructs an hkpHingeConstraintData and copies the atoms)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpHingeConstraintData.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87b80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87b80_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpHingeConstraintData)
};
static_assert(sizeof(Struct_140b87b80_a1) == 0x28, "Struct_140b87b80_a1 layout");
}

namespace {
// Struct_140b87b80_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87b80_blk {
    unsigned char _pad_0[0x8];
    unsigned short size;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b87b80_blk) == 0xA, "Struct_140b87b80_blk layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpHingeConstraintData_ctor(void* p);  // 140b62cf0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// Allocates a 0xE0-byte record via the TLS context allocator, tags it, initialises it, and copies 0xB4 bytes from src+0x20 into its +0x20 field.
extern "C" void* sub_140b87b80(Struct_140b87b80_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    unsigned int sz = 0xE0;
    Struct_140b87b80_blk* blk = (Struct_140b87b80_blk*)obj->blockAlloc(sz);
    blk->size = sz;
    hkpHingeConstraintData* r = (hkpHingeConstraintData*)hkpHingeConstraintData_ctor(blk);
    hkString_memCpy((char*)&r->atoms, (char*)&src->atoms, (char*)(uintptr_t)0xB4);
    return r;
}
