// name: StaticDeinit_17a05c0  // src: GUESS (confidence: low) (static-dtor thunk; frees global A with freeMem=true, then calls a routine on global B)
// sub_1417a05c0: static-dtor thunk; releases global A (freeMem=true), then calls routine on global B.
#include "global_names.h"

extern "C" void sub_1407dcff0(void* items, bool freeMemory) throw(...);  // destroys the items
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);         // 140ce0ca0: BSTArrayBase::~BSTArrayBase

namespace {
struct ListenerArray {
    char items[0x828];  // 000
    char base[8];       // 828  BSTArrayBase

    __forceinline ~ListenerArray() {
        sub_1407dcff0(items, true);
        BSTArrayBase_dtor_e0ca0(base);
    }
};
}
extern "C" ListenerArray DAT_1420b8bc0;

extern "C" void sub_1417a05c0() throw(...) { g_BSRagdollContactListenerModifierInterface_data.~ListenerArray(); }
