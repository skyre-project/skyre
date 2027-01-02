// name: hkpConstraintDataUtils_ClonePointToPath  // src: GUESS (confidence: high) (allocates 0xC0 bytes, constructs an hkpPointToPathConstraintData and copies the atoms)
// sub_140b87ca0: TLS-fetch allocator; allocates 0xC0-byte object via vtable slot 1, initialises it, copies 0x18 bytes from arg into it.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkpPointToPathConstraintData.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87ca0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char atoms[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpPointToPathConstraintData)
};
static_assert(sizeof(Struct_140b87ca0_a1) == 0x20, "Struct_140b87ca0_a1 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkpPointToPathConstraintData_ctor_73660(void* p);  // 140b73660

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b87ca0(Struct_140b87ca0_a1* src /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkReferencedObject* pathMem = (hkReferencedObject*)obj->blockAlloc(0xC0u);
    pathMem->memSizeAndFlags = 0xC0;
    hkpPointToPathConstraintData* pathRec = (hkpPointToPathConstraintData*)hkpPointToPathConstraintData_ctor_73660(pathMem);
    hkString_memCpy((char*)&pathRec->atoms, (char*)&src->atoms, (char*)0x18);
    return pathRec;
}
