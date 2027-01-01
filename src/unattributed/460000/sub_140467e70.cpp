// name: BSTArray::push_back  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<T>::push-style helper: grow via sub_140ce0a20 then store *item at data[index].
#include "array_add_item.h"

extern "C" unsigned sub_140467e70(clib::BSTArray<unsigned>* array /* src: GUESS (medium) */, unsigned* item /* src: GUESS (medium) */) throw(...) {
    unsigned index = array_add_item::AddUninitialized(array);
    array->items[index] = *item;
    return index;  // src: GUESS (low)
}
