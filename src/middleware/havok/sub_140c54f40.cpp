// name: hkPoweredChain::ComputeLuDecompositionForOneRow  // src: GUESS (confidence: high) (6x6 blocks: subtracts coupling times previous result, inverts the pivot; library function has a longer name)
// sub_140c54f40: one link of a chain's 6x6 sweep: the link's two last matrices are copied and their locked axes
// cleared (sub_140c552d0), the carried matrix likewise; the link's own matrix times the previous link's result, plus the
// cleared copy, becomes its pivot (diagonal kept above FLT_EPSILON) and is inverted in place; the inverse times the
// second cleared copy is the link's result for the next link, and the carried matrix becomes the link's last matrix.
#include <float.h>
#include <xmmintrin.h>

namespace {
struct Struct_140c54f40_matrix6 {  // hkMatrix6f: m_m[2][2] of hkMatrix3f, column by column
    __m128 columns[12];
};
static_assert(sizeof(Struct_140c54f40_matrix6) == 0xC0, "Struct_140c54f40_matrix6 layout");

typedef Struct_140c54f40_matrix6 Matrix6;

struct Struct_140c54f40_link {  // a link of the chain
    Matrix6 coupling;                   // 000 times the previous link's result
    Matrix6 pivot;                      // 0C0
    Matrix6 result;                     // 180 handed to the next link
    Matrix6 diagonal;                   // 240 copied and cleared to start the pivot
    Matrix6 last;                       // 300
};
static_assert(sizeof(Struct_140c54f40_link) == 0x3C0, "Struct_140c54f40_link layout");

// the diagonal of a 6x6 matrix, as float indices: of block [0][0], then of block [1][1], interleaved as retail does
const int kDiagonal[6] = {0, 36, 5, 41, 10, 46};
}

extern "C" void sub_140c552d0(const unsigned char* axisFlags, bool clearOther, Matrix6* blocks, Matrix6* other);  // ClearLockedAxes
extern "C" void sub_140c55370(const unsigned char* axisFlags, Matrix6* matrix);  // ResetFlaggedVectorSlots
extern "C" void hkpChainMatrix6_setTranspose(Struct_140c54f40_link* link, const Matrix6* carried);  // 140cb9c10: src: GUESS (low) the link takes the carried matrix
extern "C" void hkMatrix6f_setMul(Matrix6* product, const Matrix6* a, const Matrix6* b);  // 140cb9960: hkMatrix6f::setMul  src: GUESS (medium)
extern "C" void hkMatrix6f_sub(Matrix6* matrix, const Matrix6* add);  // 140cb98a0: hkMatrix6f::add  src: GUESS (medium)
extern "C" void hkMatrix6f_setInvert_Thunk(Matrix6* inverse, const Matrix6* matrix);  // 140cb9c70: hkMatrix6f::setInvert  src: GUESS (medium)

extern "C" void sub_140c54f40(bool clearOther /* src: GUESS (low) */, Struct_140c54f40_link* link /* src: GUESS (medium) */, const unsigned char* axisFlags /* src: GUESS (low) */,
                              Matrix6* carried /* src: GUESS (low) */, Matrix6** previousResult /* src: GUESS (medium) */) {
    Matrix6 start = link->diagonal;
    Matrix6 second = link->last;
    sub_140c552d0(axisFlags, clearOther, &start, &second);
    sub_140c55370(axisFlags, carried);
    hkpChainMatrix6_setTranspose(link, carried);

    Matrix6 product;
    hkMatrix6f_setMul(&product, &link->coupling, *previousResult);
    link->pivot = start;
    hkMatrix6f_sub(&link->pivot, &product);
    float* pivot = (float*)link->pivot.columns;
    for (int i = 0; i < 6; ++i) {
        float& entry = pivot[kDiagonal[i]];
        entry = entry > FLT_EPSILON ? entry : FLT_EPSILON;
    }
    const Matrix6 copy = link->pivot;
    hkMatrix6f_setInvert_Thunk(&link->pivot, &copy);

    hkMatrix6f_setMul(&link->result, &link->pivot, &second);
    *carried = link->last;
    *previousResult = &link->result;
}
