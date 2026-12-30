// name: hkpConstraintDataUtils_CloneHingeLimits  // src: GUESS (confidence: high) (allocates 0xB0 bytes, constructs an hkpHingeLimitsData and copies the atoms)
// sub_140b87be0: TLS-object-backed allocate (0xB0), tag word, init via sub_140b76f00, copy 0x84 bytes from a1+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87be0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87be0_v4 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpHingeLimitsData)
};
static_assert(sizeof(Struct_140b87be0_v4) == 0x28, "Struct_140b87be0_v4 layout");
}

namespace {
// Struct_140b87be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87be0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpHingeLimitsData)
};
static_assert(sizeof(Struct_140b87be0_a1) == 0x28, "Struct_140b87be0_a1 layout");
}

namespace {
// Struct_140b87be0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87be0_p {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpHingeLimitsData)
};
static_assert(sizeof(Struct_140b87be0_p) == 0xA, "Struct_140b87be0_p layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpHingeLimitsData_ctor(void* p);  // 140b76f00
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b87be0(Struct_140b87be0_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b87be0_p* p = (Struct_140b87be0_p*)obj->blockAlloc(0xB0);
    p->memSizeAndFlags = 0xB0;
    Struct_140b87be0_v4* limitsRec = (Struct_140b87be0_v4*)hkpHingeLimitsData_ctor(p);
    hkString_memCpy((char*)&limitsRec->atoms, (char*)&src->atoms, (char*)0x84);
    return (__int64)limitsRec;
}
