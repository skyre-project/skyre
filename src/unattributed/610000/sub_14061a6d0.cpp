// name: CompareU32Pair  // src: GUESS (confidence: medium) (lexicographic three-way compare of two u32,u32 keys, returns 1/-1/0)
// sub_14061a6d0: three-way compare of two (u32, u32) keys, lexicographic: 1 if a > b, -1 if a < b, else 0.
extern "C" int sub_14061a6d0(const unsigned* lhs /* src: GUESS (medium) */, const unsigned* rhs /* src: GUESS (medium) */) {
    if (lhs[0] > rhs[0]) return 1;
    if (lhs[0] < rhs[0]) return -1;
    if (lhs[1] > rhs[1]) return 1;
    return -(int)(lhs[1] < rhs[1]);
}
