// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a207a0[];

// sub_140cd6410  name: AutoRegisterCreator<BSNullImplAudio,BSTCreateFactoryManager<BSFixedStringCI,BSAudio,4> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSAudio>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140cd6410: IBSTCreator<BSAudio> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BSNullImplAudio(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140cd6410);
    *((void**)this) = IBSTCreator_BSAudio_vftable;
    // bit 0 set: free the 8-byte object after the vptr store
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140cd84f0  name: AutoRegisterCreator<BSXAudio2Audio,BSTCreateFactoryManager<BSFixedStringCI,BSAudio,4> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSAudio>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140cd84f0: scalar deleting dtor for IBSTCreator<BSAudio>; sets vptr, conditionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BSXAudio2Audio(unsigned int flags) {
    SKD_FN(140cd84f0);
    *(char**)this = IBSTCreator_BSAudio_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
