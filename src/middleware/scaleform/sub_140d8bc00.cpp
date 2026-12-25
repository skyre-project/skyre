// name: LowerBound  // src: GUESS (confidence: high) (the usual binary search for the first element that is not smaller)
// Finds where `key` belongs in a sorted array: returns the number of elements for which isLess(element, key) is not 0.
struct Element {
    char unk00[0x10];
};
struct ElementArray {
    Element* data;                      // 00
    long long size;                     // 08
};

extern "C" long long sub_140d8bc00(const ElementArray* array, const unsigned int* key, int (*isLess)(const Element* element, unsigned int key)) {
    long long first = 0;
    long long count = array->size;
    while (count > 0) {
        const long long half = count >> 1;
        if (isLess(&array->data[first + half], *key)) {
            first += half + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
