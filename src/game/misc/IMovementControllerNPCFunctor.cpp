// IMovementControllerNPCFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementControllerNPCFunctor.h
#include "types/IMovementControllerNPCFunctor.h"
extern "C" void IMovementControllerNPCFunctor_dtor(void* a);  // 14077a070
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1406512c0  name: IMovementControllerNPCFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementControllerNPCFunctor@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementControllerNPCFunctor)
// sub_1406512c0: Destroys the object; the caller's flag says whether its memory is freed too.
IMovementControllerNPCFunctor* IMovementControllerNPCFunctor::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1406512c0);
    IMovementControllerNPCFunctor_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests the follow-up call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
