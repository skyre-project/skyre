// name: hkaNURBS::Factorial  // src: FO4_PDB (order: between 140cb77d0 and 140cb7d60; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 142, here 110)
// n!, from a table up to 10!. The result wraps above 12!.
extern "C" unsigned int sub_140cb79e0(int n) {
    static const unsigned kFactorials[] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880, 3628800};
    constexpr int kLastInTable = 10;
    if (n <= 0)
        return 1;
    if (n <= kLastInTable)
        return kFactorials[n];
    unsigned result = kFactorials[kLastInTable];
    for (int i = kLastInTable + 1; i <= n; ++i)
        result *= i;
    return result;
}
