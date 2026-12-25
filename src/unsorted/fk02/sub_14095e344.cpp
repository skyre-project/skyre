// name: MainMenu::~MainMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) to sub_14095e400.
#include "types/MainMenu.h"
#include "skd_derived.h"

extern "C" MainMenu* sub_14095e344(BSTEventSinkT<BSSystemEvent>* a1, unsigned int a2) {
    return (MainMenu*)SKD_DERIVED(MainMenu, a1)->DeletingDtor(a2);
}
