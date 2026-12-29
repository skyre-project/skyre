// name: PathManagerPositionPlayerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPathManagerPositionPlayerAdapter@@W7AEPAXI@Z, matched by vtable slot 0x0 of PathManagerPositionPlayerAdapter (+0x10))
// Adjustor thunk subtracting 0x10 from this and tail-calling sub_140650c10.
#include "types/PathManagerPositionPlayerAdapter.h"

extern "C" PathManagerPositionPlayerAdapter* PathManagerPositionPlayerAdapter_delete_50c10(void* self, char flags);  // 140650c10

extern "C" PathManagerPositionPlayerAdapter* sub_140651268(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PathManagerPositionPlayerAdapter_delete_50c10(subobject - 0x10, deleteFlags);
}
