// name: IAnimationGraphManagerLoadingTask::`vector deleting destructor'  // src: LE_MAP (??_EIAnimationGraphManagerLoadingTask@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of IAnimationGraphManagerLoadingTask (+0x38))
// sub_140555d78: this-adjustor thunk (-0x38) to sub_140555dc0
#include "types/IAnimationGraphManagerLoadingTask.h"
extern "C" IAnimationGraphManagerLoadingTask* IAnimationGraphManagerLoadingTask_delete_55dc0(void* self, char freeMemory);  // 140555dc0

extern "C" IAnimationGraphManagerLoadingTask* sub_140555d78(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return IAnimationGraphManagerLoadingTask_delete_55dc0(subobject - 0x38, deleteFlags);
}
