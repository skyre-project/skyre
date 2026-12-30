// name: hkpConstraintDataUtils_CloneWheel  // src: GUESS (confidence: high) (allocates memory, constructs an hkpWheelConstraintData and copies the atoms)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87f40_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpWheelConstraintData)
};
static_assert(sizeof(Struct_140b87f40_a1) == 0x28, "Struct_140b87f40_a1 layout");
}

namespace {
// Struct_140b87f40_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87f40_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpWheelConstraintData)
};
static_assert(sizeof(Struct_140b87f40_v3) == 0xA, "Struct_140b87f40_v3 layout");
}

namespace {
// Struct_140b87f40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87f40_v4 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpWheelConstraintData)
};
static_assert(sizeof(Struct_140b87f40_v4) == 0x28, "Struct_140b87f40_v4 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpWheelConstraintData_ctor(void* a);  // 140b75170
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// Fetches TLS allocator, allocates 0x170 object via vtable slot 1, tags it, wraps it, copies 0x124 bytes from src+0x20.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b87f40(Struct_140b87f40_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b87f40_v3* wheelMem = (Struct_140b87f40_v3*)obj->blockAlloc(0x170);
    wheelMem->memSizeAndFlags = 0x170;
    Struct_140b87f40_v4* wheelRec = (Struct_140b87f40_v4*)hkpWheelConstraintData_ctor(wheelMem);
    hkString_memCpy((char*)&wheelRec->atoms, (char*)&src->atoms, (char*)0x124);
    return wheelRec;
}
