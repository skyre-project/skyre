// name: JournalMenu::~JournalMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// sub_1409ad308: adjustor thunk (-0x30) to sub_1409ad350
#include "types/JournalMenu.h"
#include "skd_derived.h"

extern "C" JournalMenu* sub_1409ad308(MenuEventHandler* a1, char a2) {
    return (JournalMenu*)SKD_DERIVED(JournalMenu, a1)->DeletingDtor(a2);
}
