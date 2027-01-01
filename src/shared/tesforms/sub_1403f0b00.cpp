// name: FreeLinkedNodeList  // src: GUESS (confidence: low) (walks list[1] unlinking nodes, calls cb or recursively frees each with size 0x10, clears head)
#include "bs_simple_list_clear.h"

extern "C" void sub_1403f0b00(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1403f0b00(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1403f0b00>(list, removed, argument);
}
