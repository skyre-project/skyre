// name: JournalMenu::~JournalMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// sub_1409ad308: adjustor thunk (-0x30) to sub_1409ad350
#include "types/JournalMenu.h"
#include "skd_derived.h"

extern "C" JournalMenu* sub_1409ad308(MenuEventHandler* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (JournalMenu*)SKD_DERIVED(JournalMenu, subobject)->DeletingDtor(deleteFlags);
}
