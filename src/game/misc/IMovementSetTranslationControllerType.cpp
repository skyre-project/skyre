// IMovementSetTranslationControllerType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetTranslationControllerType.h
#include "types/IMovementSetTranslationControllerType.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac6520[];

// sub_141221be0  name: IMovementSetTranslationControllerType::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMovementInterface; the LE vtable of the class has the same number of slots and this function there; 42 of 42 other sourced functions in this slot have the name)
// sub_141221be0: sets IMovementSetTranslationController vtable, runs base init, conditionally frees (size 8).
IMovementSetTranslationControllerType* IMovementSetTranslationControllerType::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141221be0);
    *((void**)this) = IMovementSetTranslationControllerType_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 of freeFlag selects whether the object is freed (size 8)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
