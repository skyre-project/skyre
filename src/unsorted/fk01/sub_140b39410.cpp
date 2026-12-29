// name: LessThanByFloatKey  // src: GUESS (confidence: low) (compares floats at offset +8 of two objects, stores bool in return slot, sort-style comparator)
// Comparator storing whether float at a2+8 is less than float at a3+8 into *isLess
extern "C" bool* sub_140b39410(bool* isLess /* src: GUESS (high) */, const float* entryA /* src: GUESS (medium) */, const float* entryB /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: a2 -> const float*)
    *isLess = entryA[2] < entryB[2];
    return isLess;
}
