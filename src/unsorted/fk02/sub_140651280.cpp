// name: PathManagerPositionPlayerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPathManagerPositionPlayerAdapter@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of PathManagerPositionPlayerAdapter (+0x20))
// Adjustor thunk to sub_140650c10 (offset -0x20)
#include "types/PathManagerPositionPlayerAdapter.h"
extern "C" PathManagerPositionPlayerAdapter* PathManagerPositionPlayerAdapter_delete_50c10(void* self, char flags);  // 140650c10

extern "C" PathManagerPositionPlayerAdapter* sub_140651280(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PathManagerPositionPlayerAdapter_delete_50c10(subobject - 0x20, deleteFlags);
}
