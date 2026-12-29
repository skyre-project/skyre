// name: CompareFloatsAscending  // src: GUESS (confidence: medium) (pure float comparator returning ±1 with no zero case, so it orders values for a sort)
// Float comparator returning 1 if *right < *left, else -1.
extern "C" int sub_14082a1a0(const float* left /* src: GUESS (medium) */, const float* right /* src: GUESS (medium) */) {
    return (*right < *left) ? 1 : -1;
}
