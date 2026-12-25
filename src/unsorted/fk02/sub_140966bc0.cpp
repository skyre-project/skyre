// name: MistMenu::~MistMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_140966bc0: adjustor thunk (-0x30) to scalar deleting destructor sub_140966be0
#include "types/MistMenu.h"
#include "skd_derived.h"

extern "C" MistMenu* sub_140966bc0(SimpleAnimationGraphManagerHolder* a1, char a2) {
    return (MistMenu*)SKD_DERIVED(MistMenu, a1)->DeletingDtor(a2);
}
