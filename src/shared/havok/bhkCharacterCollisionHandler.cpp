// bhkCharacterCollisionHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterCollisionHandler.h
#include "types/bhkCharacterCollisionHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14192e428[];
extern "C" void* DAT_14324f0a0;
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140793480  name: bhkCharacterCollisionHandler::`scalar deleting destructor'  // src: LE_MAP (??_GbhkCharacterCollisionHandler@@UAEPAXI@Z, matched by vtable slot 0x0 of bhkCharacterCollisionHandler)
bhkCharacterCollisionHandler* bhkCharacterCollisionHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140793480);
    *((void**)this) = bhkCharacterCollisionHandler_vftable;
    bhkCharacterCollisionHandler_pInstance = 0;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
