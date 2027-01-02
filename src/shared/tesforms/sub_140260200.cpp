// name: BSSimpleList_ForEachOrClear  // src: GUESS (confidence: medium) (walks list[1] via +8 next links; callback iterates, null callback recursively frees nodes; called fr)
#include "bs_simple_list_clear.h"
#include <windows.h>
#include "types/_nested.h"

extern "C" void sub_140260200(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140260200(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140260200>(list, removed, argument);
}
