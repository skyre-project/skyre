// MobIterOperator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MobIterOperator.h
#include "types/MobIterOperator.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141840228[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140384b10  name: `public: static bool __cdecl Script::ResetDialogueFlags(SCRIPT_PARAMETER const *,char const *,TESObjectREFR *,TESObjectREFR *,Script *,ScriptLocals *,double &,unsigned int &)'::`2'::MobDialogueFlagResetter::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of MobIterOperator; 3 of 3 other sourced functions in this slot have the name)
// MobIterOperator scalar deleting dtor: set vptr, conditionally free 0x10-byte object.
MobIterOperator* MobIterOperator::Destruct_140384b10(unsigned char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140384b10);
    *(void**)this = MobIterOperator_vftable;
    // bit 0 of the flags requests freeing the 0x10-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140384b40  name: MobIterOperator::~MobIterOperator  // src: COMMONLIB (vtable slot 0x0: virtual ~MobIterOperator())
// sub_140384b40: MobIterOperator scalar deleting destructor (sets vptr, optional free, returns this)
MobIterOperator* MobIterOperator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140384b40);
    *((void**)this) = MobIterOperator_vftable;
    // bit 0 of flags requests the object be freed after the destructor body
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
