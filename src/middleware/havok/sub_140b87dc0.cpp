// name: hkpConstraintDataUtils_ClonePulley  // src: GUESS (confidence: high) (allocates 0x90 bytes, constructs an hkpPulleyConstraintData and copies the atoms)
// sub_140b87dc0: TLS-allocate 0x90-byte record via vtbl+8, tag size at +8, init via sub_140b7a110, copy 0x70 bytes from a1+0x20 into record+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpPulleyConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87dc0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpPulleyConstraintData)
};
static_assert(sizeof(Struct_140b87dc0_a1) == 0x28, "Struct_140b87dc0_a1 layout");
}

namespace {
// Struct_140b87dc0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87dc0_r {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpPulleyConstraintData)
};
static_assert(sizeof(Struct_140b87dc0_r) == 0x28, "Struct_140b87dc0_r layout");
}

// hkpPulleyConstraintData in sub_140b87dc0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" char* hkpPulleyConstraintData_ctor(char* p);  // 140b7a110
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" char* sub_140b87dc0(Struct_140b87dc0_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpPulleyConstraintData* p = (hkpPulleyConstraintData*)(char*)obj->blockAlloc(0x90u);
    p->memSizeAndFlags = 0x90;
    Struct_140b87dc0_r* r = (Struct_140b87dc0_r*)hkpPulleyConstraintData_ctor((char*)p);
    hkString_memCpy((char*)&r->atoms, (char*)&src->atoms, (char*)0x70);
    return (char*)r;
}
