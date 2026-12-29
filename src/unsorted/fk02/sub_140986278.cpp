// name: TrainingMenu::~TrainingMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk subtracting 0x30 from `this` and tail-calling sub_140986290.
#include "types/TrainingMenu.h"
#include "skd_derived.h"

extern "C" TrainingMenu* sub_140986278(BSTEventSinkT<MenuOpenCloseEvent>* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (TrainingMenu*)SKD_DERIVED(TrainingMenu, object)->DeletingDtor(flags);
}
