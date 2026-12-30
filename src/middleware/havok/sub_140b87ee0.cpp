// name: hkpConstraintDataUtils_CloneStiffSpring  // src: GUESS (confidence: high) (allocates 0x60 bytes, constructs an hkpStiffSpringConstraintData and copies the atoms)
// sub_140b87ee0: fetch per-thread context, allocate 0x60-byte record via vtable, tag it, init and copy 0x38 bytes from a1+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87ee0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpStiffSpringConstraintData)
};
static_assert(sizeof(Struct_140b87ee0_a1) == 0x28, "Struct_140b87ee0_a1 layout");
}

namespace {
// Struct_140b87ee0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87ee0_v4 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpStiffSpringConstraintData)
};
static_assert(sizeof(Struct_140b87ee0_v4) == 0x28, "Struct_140b87ee0_v4 layout");
}

namespace {
// Struct_140b87ee0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87ee0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpStiffSpringConstraintData)
};
static_assert(sizeof(Struct_140b87ee0_v3) == 0xA, "Struct_140b87ee0_v3 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" char* hkpStiffSpringConstraintData_ctor(char* p);  // 140b750b0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b87ee0(Struct_140b87ee0_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b87ee0_v3* springData = (Struct_140b87ee0_v3*)(char*)obj->blockAlloc(0x60);
    springData->memSizeAndFlags = 0x60;
    Struct_140b87ee0_v4* springRec = (Struct_140b87ee0_v4*)hkpStiffSpringConstraintData_ctor((char*)springData);
    hkString_memCpy((char*)&springRec->atoms, (char*)&src->atoms, (char*)0x38);
    return (char*)springRec;
}
