// name: TrainingMenu::~TrainingMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk subtracting 0x30 from `this` and tail-calling sub_140986290.
#include "types/TrainingMenu.h"
#include "skd_derived.h"

extern "C" TrainingMenu* sub_140986278(BSTEventSinkT<MenuOpenCloseEvent>* a1, char a2) {
    return (TrainingMenu*)SKD_DERIVED(TrainingMenu, a1)->DeletingDtor(a2);
}
