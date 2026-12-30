// name: hkpConstraintDataUtils_CloneRagdoll  // src: GUESS (confidence: high) (allocates 0x180 bytes, constructs an hkpRagdollConstraintData and copies the atoms)
// sub_140b87e20: TLS-context allocate 0x180-byte object, tag header word, init, copy 0x158 bytes from a1+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87e20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87e20_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpRagdollConstraintData)
};
static_assert(sizeof(Struct_140b87e20_a1) == 0x28, "Struct_140b87e20_a1 layout");
}

namespace {
// Struct_140b87e20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87e20_v4 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpRagdollConstraintData)
};
static_assert(sizeof(Struct_140b87e20_v4) == 0x28, "Struct_140b87e20_v4 layout");
}

namespace {
// Struct_140b87e20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87e20_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpRagdollConstraintData)
};
static_assert(sizeof(Struct_140b87e20_v3) == 0xA, "Struct_140b87e20_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char* hkpRagdollConstraintData_ctor_64e80(char* a);  // 140b64e80
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140b87e20(Struct_140b87e20_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b87e20_v3* ragMem = (Struct_140b87e20_v3*)(char*)obj->blockAlloc(0x180);
    ragMem->memSizeAndFlags = 0x180;
    Struct_140b87e20_v4* ragRec = (Struct_140b87e20_v4*)hkpRagdollConstraintData_ctor_64e80((char*)ragMem);
    hkString_memCpy((char*)&ragRec->atoms, (char*)&src->atoms, (char*)0x158);
    return (char*)ragRec;
}
