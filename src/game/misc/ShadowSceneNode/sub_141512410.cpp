// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the item pointer at that index)
#include "bst_array.h"
#include "types/BSMultiBoundRoom.h"

extern "C" void sub_141512410(bst_array::HeapArray<BSMultiBoundRoom*>* array, BSMultiBoundRoom* room) throw(...) { array->Append(room); }
