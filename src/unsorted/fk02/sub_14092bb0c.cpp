// name: DialogueMenu::~DialogueMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_14092bb0c: adjustor thunk (-0x30) to sub_14092bb20
#include "types/DialogueMenu.h"
#include "skd_derived.h"

extern "C" DialogueMenu* sub_14092bb0c(BSTEventSinkT<MenuOpenCloseEvent>* a1, unsigned char a2) {
    return (DialogueMenu*)SKD_DERIVED(DialogueMenu, a1)->DeletingDtor(a2);
}
