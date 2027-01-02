// name: QueuedCharacter::`vector deleting destructor'  // src: LE_MAP (??_EQueuedCharacter@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedCharacter (+0x38); was: QueuedCharacter::~QueuedCharacter`adjustor{56}' (src: FNV_XBOX_PDB))
// sub_14019ba64: adjustor thunk (-0x38) to sub_14019c020
#include "types/QueuedCharacter.h"
struct QueuedCharacter;
extern "C" QueuedCharacter* QueuedCharacter_dtor(void* self, char deleteFlags);  // 14019c020

extern "C" QueuedCharacter* sub_14019ba64(QueuedCharacter* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return QueuedCharacter_dtor((char*)subobject - 0x38, deleteFlags);
}
