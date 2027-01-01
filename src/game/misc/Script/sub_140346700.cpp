// name: Script::ClearVariableList  // src: GUESS (confidence: low) (recursively frees a linked list at words[1], zeroes count word, frees 16-byte nodes)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140346700(void* list) throw(...);
extern "C" void sub_140346700(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140346700>(list);
}
