// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void* vtbl_141a207a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a207a0[];

// sub_140cd63e0  name: AutoRegisterFactory<BSTDerivedCreator<BSNullImplAudio,BSAudio>,BSTCreateFactoryManager<BSFixedStringCI,BSAudio,4> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSAudio>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140cd63e0 -- scalar deleting destructor of IBSTCreator<BSAudio> (8 bytes: vptr only).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BSNullImplAudio(unsigned flags) {
    SKD_FN(140cd63e0);
    ((void**)this)[0] = vtbl_141a207a0;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140cd8520  name: AutoRegisterFactory<BSTDerivedCreator<BSXAudio2Audio,BSAudio>,BSTCreateFactoryManager<BSFixedStringCI,BSAudio,4> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSAudio>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// IBSTCreator<BSAudio> scalar deleting dtor: set vptr, optionally sized-delete (flags&1), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BSXAudio2Audio(unsigned int flags) {
    SKD_FN(140cd8520);
    *((void**)this) = IBSTCreator_BSAudio_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
