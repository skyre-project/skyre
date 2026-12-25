// name: WeightedNeighbourLess  // src: GUESS (confidence: medium) (the less-than handed to the quicksort sub_14111f970 by hkGeomConvexHullBuilder::findWeightedNeighbours (sub_14111c4f0); compares the float weight of two 16-byte neighbour records)
// sub_14111f750: is a's weight below b's weight; returns hkBool through the hidden result pointer.

namespace {
// hkBool: Havok's one-byte bool; its user-written constructor makes MSVC return it through a hidden result pointer;
// src: GUESS (confidence: high) (retail writes the byte through the first argument and returns that pointer)
struct hkBool_14111f750 {
    char value;  // 00  // src: GUESS (confidence: high)
    hkBool_14111f750(bool b) : value(b ? 1 : 0) {}
};
static_assert(sizeof(hkBool_14111f750) == 0x1, "hkBool_14111f750 layout");

// one weighted neighbour record of findWeightedNeighbours; src: SHAPE (16-byte stride in sub_14111f970, key at +8)
struct Struct_14111f750_neighbour {
    void* edge;                         // 00  // src: GUESS (confidence: medium) (the ring edge; the caller stores an edge pointer here)
    float weight;                       // 08  // src: GUESS (confidence: high) (the compared key)
    unsigned char _pad_0C[0x4];
};
static_assert(sizeof(Struct_14111f750_neighbour) == 0x10, "Struct_14111f750_neighbour layout");
}  // namespace

extern "C" hkBool_14111f750 sub_14111f750(const Struct_14111f750_neighbour& a /* src: GUESS (high) */,
                                          const Struct_14111f750_neighbour& b /* src: GUESS (high) */) {
    // comiss + setb: an unordered pair counts as "less"
    return !(a.weight >= b.weight);
}
