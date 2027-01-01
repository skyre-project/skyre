// name: BSSimpleList::ClearWithCallback  // src: GUESS (confidence: low) (walks list at self[1], detaches next link at +8, calls cb or frees nodes)
#include "bs_simple_list_clear.h"

extern "C" void sub_14024fdb0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14024fdb0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14024fdb0>(list, removed, argument);
}
