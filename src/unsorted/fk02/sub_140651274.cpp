// name: PathManagerPositionPlayerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPathManagerPositionPlayerAdapter@@WM@AEPAXI@Z, matched by vtable slot 0x0 of PathManagerPositionPlayerAdapter (+0x18))
// sub_140651274: adjustor thunk (-0x18) to sub_140650c10
#include "types/PathManagerPositionPlayerAdapter.h"
extern "C" PathManagerPositionPlayerAdapter* PathManagerPositionPlayerAdapter_delete_50c10(void* self, char flags);  // 140650c10

extern "C" PathManagerPositionPlayerAdapter* sub_140651274(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PathManagerPositionPlayerAdapter_delete_50c10(subobject - 0x18, deleteFlags);
}
