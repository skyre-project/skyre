// name: MainMenu::~MainMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) to sub_14095e400.
#include "types/MainMenu.h"
#include "skd_derived.h"

extern "C" MainMenu* sub_14095e344(BSTEventSinkT<BSSystemEvent>* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (MainMenu*)SKD_DERIVED(MainMenu, subobject)->DeletingDtor(deleteFlags);
}
