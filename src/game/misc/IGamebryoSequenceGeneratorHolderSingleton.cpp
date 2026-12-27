// IGamebryoSequenceGeneratorHolderSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IGamebryoSequenceGeneratorHolderSingleton.h
#include "types/IGamebryoSequenceGeneratorHolderSingleton.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418e9df0[];

// sub_14054ceb0  name: IGamebryoSequenceGeneratorHolderSingleton::`scalar deleting destructor'  // src: LE_MAP (??_GIGamebryoSequenceGeneratorHolderSingleton@@MAEPAXI@Z, matched by vtable slot 0x0 of IGamebryoSequenceGeneratorHolderSingleton)
// sub_14054ceb0: IGamebryoSequenceGeneratorHolderSingleton scalar deleting dtor (vtable store, optional free(this,8)), returns this
IGamebryoSequenceGeneratorHolderSingleton* IGamebryoSequenceGeneratorHolderSingleton::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14054ceb0);
    // store the vtable pointer; bit 0 of the flags requests freeing the object
    *(void**)this = IGamebryoSequenceGeneratorHolderSingleton_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
