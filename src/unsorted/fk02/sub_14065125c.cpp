// name: PathManagerPositionPlayerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPathManagerPositionPlayerAdapter@@W3AEPAXI@Z, matched by vtable slot 0x0 of PathManagerPositionPlayerAdapter (+0x8))
// sub_14065125c: adjuster thunk (-8) to sub_140650c10
#include "types/PathManagerPositionPlayerAdapter.h"
extern "C" PathManagerPositionPlayerAdapter* PathManagerPositionPlayerAdapter_delete_50c10(void* self, char flags);  // 140650c10

extern "C" PathManagerPositionPlayerAdapter* sub_14065125c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PathManagerPositionPlayerAdapter_delete_50c10(subobject - 8, deleteFlags);
}
