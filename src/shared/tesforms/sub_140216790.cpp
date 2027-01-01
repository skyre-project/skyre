// name: ClearIntrusiveList  // src: GUESS (confidence: medium) (walks list[1] chain via node+8 links, applies optional deleter, zeroes head count)
#include "bs_simple_list_clear.h"

extern "C" void sub_140216790(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140216790(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140216790>(list, removed, argument);
}
