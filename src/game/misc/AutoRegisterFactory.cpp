// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c7880[];

// sub_140457930  name: AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>,BGSAIWorldLocationFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>,BGSAIWorldLocationFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457930);
    *(void**)this = IBSTCreator_IAIWorldLocation_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457960  name: AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>,BGSAIWorldLocationFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>,BGSAIWorldLocationFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IAIWorldLocation> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457960);
    *((void**)this) = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140457990  name: AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationRefRadius,IAIWorldLocation>,BGSAIWorldLocationFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationRefRadius,IAIWorldLocation>,BGSAIWorldLocationFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IAIWorldLocation>: set vtable, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140457990);
    *(void**)this = IBSTCreator_IAIWorldLocation_vftable;
    // bit 0 requests deleting the object itself
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
