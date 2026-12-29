// name: MistMenu::~MistMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_140966bc0: adjustor thunk (-0x30) to scalar deleting destructor sub_140966be0
#include "types/MistMenu.h"
#include "skd_derived.h"

extern "C" MistMenu* sub_140966bc0(SimpleAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MistMenu*)SKD_DERIVED(MistMenu, subobject)->DeletingDtor(deleteFlags);
}
