// name: BSFixedString::Release  // src: GUESS (confidence: medium) (thin wrapper forwarding a char** to BSStringPool::Entry::release8; many destructor callers holding B)
// sub_140eb1100 -- BSFixedString release thunk: forwards to the string-pool release helper (0x140eb2360).
#include "types/BSStringPool__Entry.h"

extern "C" void sub_140eb1100(clib::BSFixedString* str) {
    try {
        ((BSStringPool__Entry*)str)->release8();  // release8 reads the string slot the BSFixedString holds
    } catch (...) {
        throw;
    }
}
