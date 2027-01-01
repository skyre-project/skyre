// name: ClearNodeList  // src: GUESS (confidence: medium) (walks list[1] via node+8 links, applies callback or recursive sized free, then zeroes head)
#include "bs_simple_list_clear.h"

extern "C" void sub_1407e9fd0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1407e9fd0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1407e9fd0>(list, removed, argument);
}
