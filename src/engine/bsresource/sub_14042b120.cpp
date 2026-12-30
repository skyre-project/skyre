// name: BSResourceBlockHolder::~BSResourceBlockHolder_14042b120  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_14042b120: loads *a1 and forwards it to sub_140ecf9a0 (EH-frame thunk).
#include <windows.h>

namespace {
// Struct_14042b120_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b120_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14042b120_slot) == 0x8, "Struct_14042b120_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_14042b120(Struct_14042b120_slot* slot /* src: GUESS (medium) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
