// name: hkGenericConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410c3600: set TLS tag 0x32 at module-TLS+0x768, optionally allocate a 0x80 object if a2 is null, call sub_1410910a0, restore tag.
#include "types/hkMemoryAllocator.h"
#include "types/hkGenericConstraintCinfo.h"
#include "types/hkpGenericConstraintData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" hkpGenericConstraintData* hkpGenericConstraintData_ctor_78760(hkpGenericConstraintData* self);  // 140b78760
extern "C" void hkConstraintCinfo_CloneData(void* a, void* b, void* c);  // 1410910a0
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

struct Opaque_1410c3600_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410c3600(hkGenericConstraintCinfo* self, void* oldData /* src: GUESS (medium) */, Opaque_1410c3600_a3* cloneOpts /* src: GUESS (medium) */) {
    void* genericConstraintData = oldData;
    char* tls = ((char**)__readgsqword(0x58))[g_tls_index];
    int* tagSlot = (int*)(tls + 0x768);
    TagScope g(tagSlot, 0x32);
    if (!oldData) {
        hkMemoryAllocator* allocator = (hkMemoryAllocator*)(*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
        hkpGenericConstraintData* memory = (hkpGenericConstraintData*)allocator->blockAlloc(0x80);
        memory->memSizeAndFlags = 0x80;
        genericConstraintData = hkpGenericConstraintData_ctor_78760(memory);
    }
    hkConstraintCinfo_CloneData(self, genericConstraintData, cloneOpts);
}
