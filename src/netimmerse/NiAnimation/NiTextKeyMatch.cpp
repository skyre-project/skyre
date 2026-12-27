// NiTextKeyMatch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTextKeyMatch.h
#include "types/NiTextKeyMatch.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a52900[];
extern "C" char DAT_1417fffb8[];
struct BSStringPool__Entry;
extern "C" long DAT_14331c620;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// sub_140f5b560  name: NiTextKeyMatch::~NiTextKeyMatch  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiTextKeyMatch, by order between named slots)
// NiTextKeyMatch scalar deleting destructor: vtbl reset, member dtors, refcount dec, optional free(this, 0x20).
NiTextKeyMatch* NiTextKeyMatch::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f5b560);
    (*(void**)(this)) = NiTextKeyMatch_vftable;
    BSFixedString_Release(&this->matchKey);
    BSFixedString_Release(&this->lastKeyMatched);
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140f5b6b0  name: NiTextKeyMatch::IsKeyMatch  // src: FNV_XBOX_PDB (vtable slot 0x2 of NiTextKeyMatch, by order between named slots)
char NiTextKeyMatch::IsKeyMatch(char** key /* src: GUESS (medium) */) {
    SKD_FN(140f5b6b0);
    if (*key != (char*)(*(void**)&this->matchKey))
        return 0;
    BSFixedString_assign_b11e0(&this->lastKeyMatched, key);
    return 1;
}
