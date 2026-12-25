// name: hkp3AxisSweep::SwapEndpointPairs  // src: GUESS (confidence: low) (a 6-byte record of three byte pairs, swapped pairwise; the 3-axis sweep keeps min/max endpoints per axis)
// sub_140c53ba0: swaps the two bytes of each of the three byte pairs in a 6-byte record, in place.

namespace {
// Struct_140c53ba0_endpoints: three (first, second) byte pairs, one per axis; src: SHAPE (6-byte record, class not known)
struct Struct_140c53ba0_endpoints {
    unsigned char first0;               // 00
    unsigned char second0;              // 01
    unsigned char first1;               // 02
    unsigned char second1;              // 03
    unsigned char first2;               // 04
    unsigned char second2;              // 05
};
static_assert(sizeof(Struct_140c53ba0_endpoints) == 6, "Struct_140c53ba0_endpoints layout");

__forceinline void SwapBytes(unsigned char& a, unsigned char& b) {
    unsigned char t = a;
    a = b;
    b = t;
}
}  // namespace

extern "C" void sub_140c53ba0(Struct_140c53ba0_endpoints* endpoints /* src: GUESS (high) */) {
    SwapBytes(endpoints->first0, endpoints->second0);
    SwapBytes(endpoints->first1, endpoints->second1);
    SwapBytes(endpoints->first2, endpoints->second2);
}
