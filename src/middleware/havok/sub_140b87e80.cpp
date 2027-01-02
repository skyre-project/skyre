// name: hkpConstraintDataUtils_CloneRagdollLimits  // src: GUESS (confidence: high) (allocates 0xD0 bytes, constructs an hkpRagdollLimitsData and copies the atoms)
// Allocates a 0xD0-byte object via TLS factory vfunc, initialises it, copies 0xAC bytes from a1+0x20 into its +0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkpRagdollLimitsData.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87e80_a1 {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpRagdollLimitsData)
};
static_assert(sizeof(Struct_140b87e80_a1) == 0x28, "Struct_140b87e80_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpRagdollLimitsData_ctor_775b0(void* p);  // 140b775b0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b87e80(Struct_140b87e80_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpRagdollLimitsData* limMem = (hkpRagdollLimitsData*)obj->blockAlloc(0xD0);
    limMem->memSizeAndFlags = 0xD0;
    hkpRagdollLimitsData* limRec = (hkpRagdollLimitsData*)hkpRagdollLimitsData_ctor_775b0(limMem);
    hkString_memCpy((char*)&limRec->atoms, (char*)&src->atoms, (char*)0xAC);
    return limRec;
}
