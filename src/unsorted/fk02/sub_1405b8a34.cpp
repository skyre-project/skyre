// name: KinectMenu::~KinectMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1405b8a34: KinectMenu [thunk]:`scalar deleting destructor'`adjustor{48}'
#include "types/KinectMenu.h"
#include "skd_derived.h"
struct KinectMenu;

extern "C" void* sub_1405b8a34(BSTEventSinkT<MenuOpenCloseEvent>* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return SKD_DERIVED(KinectMenu, subobject)->DeletingDtor(deleteFlags);
}
