// name: hkFixedConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scoped TLS tag word (+0x768): set to 0x32 for the call, restore on exit; allocate a 0x80 object when a2 is null.
#include "types/hkMemoryAllocator.h"
#include "types/hkpGenericConstraintData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" hkpGenericConstraintData* hkpGenericConstraintData_ctor_78760(hkpGenericConstraintData* self);  // 140b78760
extern "C" __int64 hkGenericConstraintCinfo_CloneData(__int64 self, __int64 oldData, __int64 cloneOpts);  // 1410c3600
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __int64 sub_1410b8110(__int64 cinfoIn /* src: GUESS (medium) */, __int64 oldData /* src: GUESS (medium) */, __int64 cloneOpts /* src: GUESS (medium) */) {
    char* tls = *((char**)__readgsqword(0x58) + g_tls_index);
    TagScope g((int*)(tls + 0x768), 0x32);
    __int64 genericConstraintData = oldData;
    if (!oldData) {
        hkMemoryAllocator* allocator = (hkMemoryAllocator*)(*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
        hkpGenericConstraintData* memory = (hkpGenericConstraintData*)(char*)allocator->blockAlloc(0x80);
        memory->memSizeAndFlags = 0x80;
        genericConstraintData = (__int64)hkpGenericConstraintData_ctor_78760(memory);
    }
    return hkGenericConstraintCinfo_CloneData(cinfoIn, genericConstraintData, cloneOpts);
}
