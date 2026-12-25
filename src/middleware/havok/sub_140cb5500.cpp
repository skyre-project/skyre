// name: hkaNURBS::Multiplicity  // src: FO4_PDB (order: between 140cb54d0 and 140cb5590; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 113, here 128)
// Counts how many entries in a row have the same value as the one at `index`, that one included. Entries behind `last` do
// not count.
struct FloatArray {
    const float* data;
};

extern "C" int sub_140cb5500(int index, int last, const FloatArray* knots) {
    int countFromHere = 0;
    for (int i = index; i <= last && knots->data[i] == knots->data[index]; ++i)
        ++countFromHere;

    int countBefore = 0;
    for (int i = index - 1; i >= 0 && knots->data[i] == knots->data[index]; --i)
        ++countBefore;
    return countFromHere + countBefore;
}
