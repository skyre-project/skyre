// name: JournalMenu::~JournalMenu`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1409ad314: adjustor thunk (-0x40) forwarding to sub_1409ad350
#include "types/JournalMenu.h"
#include "skd_derived.h"

extern "C" JournalMenu* sub_1409ad314(BSTEventSinkT<BSSystemEvent>* a1, char a2) {
    return (JournalMenu*)SKD_DERIVED(JournalMenu, a1)->DeletingDtor(a2);
}
