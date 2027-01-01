// name: TESLevSpell::ClearEntryList  // src: GUESS (confidence: medium) (walks a linked list, recursively clears children, frees each 0x10-byte node, zeroes head)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1402731c0(void* list) throw(...);
extern "C" void sub_1402731c0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1402731c0>(list);
}
