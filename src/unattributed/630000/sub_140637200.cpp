// name: ListHead_VisitOrDestroyChildren  // src: GUESS (confidence: low) (walks container[1] list, calls visitor or recursively clears and frees children with flag 0x10)
#include "bs_simple_list_clear.h"

extern "C" void sub_140637200(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140637200(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140637200>(list, removed, argument);
}
