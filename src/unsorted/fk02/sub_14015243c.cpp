// name: MagicItem::~MagicItem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk subtracting 0x40 from this before tail-calling sub_140152660.
#include "types/MagicItem.h"
#include "skd_derived.h"

extern "C" MagicItem* sub_14015243c(BGSKeywordForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MagicItem*)SKD_DERIVED(MagicItem, subobject)->DeletingDtor(deleteFlags);
}
