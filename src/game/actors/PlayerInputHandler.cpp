// PlayerInputHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerInputHandler.h
#include "types/PlayerInputHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];

// sub_14055d4b0  name: PlayerInputHandler::~PlayerInputHandler  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// PlayerInputHandler scalar deleting dtor: set vtable, optional sized free (0x10), return this.
PlayerInputHandler* PlayerInputHandler::DeletingDtor(unsigned int flag) {
    SKD_FN(14055d4b0);
    *(void**)this = PlayerInputHandler_vftable;
    if (flag & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
