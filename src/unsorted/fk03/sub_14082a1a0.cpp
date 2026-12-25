// name: CompareFloatsAscending  // src: GUESS (confidence: medium) (pure float comparator returning ±1 with no zero case, so it orders values for a sort)
// Float comparator returning 1 if *a2 < *a1, else -1.
extern "C" int sub_14082a1a0(const float* a1, const float* a2) {
    return (*a2 < *a1) ? 1 : -1;
}
