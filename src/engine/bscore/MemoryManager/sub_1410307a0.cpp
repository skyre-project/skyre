// name: CompareFormats  // src: GUESS (confidence: medium) (order of two numbers; sub_14102c160 searches the table of format conversions with it)
// Orders two table entries by the number they begin with.
extern "C" int sub_1410307a0(void* /*context*/, const int* a, const int* b) {
    if (*a == *b)
        return 0;
    return *a < *b ? -1 : 1;
}
