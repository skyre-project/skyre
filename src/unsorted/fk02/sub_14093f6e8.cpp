// name: NewInventoryMenuItemLoadTask::`vector deleting destructor'  // src: LE_MAP (??_ENewInventoryMenuItemLoadTask@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of NewInventoryMenuItemLoadTask (+0x38))
// sub_14093f6e8: adjustor{0x38} thunk to sub_14093f810
#include "types/NewInventoryMenuItemLoadTask.h"
struct NewInventoryMenuItemLoadTask;
struct Opaque_14093f6e8_a1;
extern "C" NewInventoryMenuItemLoadTask* NewInventoryMenuItemLoadTask_delete_3f810(void* self, char flags);  // 14093f810

extern "C" NewInventoryMenuItemLoadTask* sub_14093f6e8(Opaque_14093f6e8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return NewInventoryMenuItemLoadTask_delete_3f810((char*)subobject - 0x38, deleteFlags);
}
