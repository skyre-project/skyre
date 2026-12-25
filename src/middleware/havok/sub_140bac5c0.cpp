// name: vector_destructor_iterator  // src: GUESS (confidence: high) (calls a destructor for count elements from the last to the first)
// locals: src: GUESS (confidence: medium) (named from their use)
// vector_destructor_iterator: walks count elements backwards from base, calling fn(elem) on each.
extern "C" __int64 sub_140bac5c0(char* arrayStart /* src: GUESS (medium) */, __int64 elementSize /* src: GUESS (medium) */, __int64 count /* src: GUESS (low) */, __int64 (*function /* src: GUESS (medium) */)(char*)) {
    __int64 result;
    if (count) {
        __int64 remaining = count;
        char* element = arrayStart + count * elementSize;
        do {
            element -= elementSize;
            result = function(element);
            --remaining;
        } while (remaining);
    }
    return result;
}
