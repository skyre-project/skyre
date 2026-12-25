// name: SimpleAnimationGraphManagerLoadingTask::`vector deleting destructor'  // src: LE_MAP (??_ESimpleAnimationGraphManagerLoadingTask@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of SimpleAnimationGraphManagerLoadingTask (+0x38))
// Adjustor thunk (-0x38) forwarding to sub_140556920.
#include "types/SimpleAnimationGraphManagerLoadingTask.h"
extern "C" SimpleAnimationGraphManagerLoadingTask* SimpleAnimationGraphManagerLoadingTask_delete_56920(void* self, char flags);  // 140556920

extern "C" SimpleAnimationGraphManagerLoadingTask* sub_1405567c0(char* self, char flags) {
    return SimpleAnimationGraphManagerLoadingTask_delete_56920(self - 0x38, flags);
}
