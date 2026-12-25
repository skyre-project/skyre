// name: buildAngularFrictionJacobianPair  // src: GUESS (confidence: low) (appends one 0x60-byte solver element of type 0x1C: two jacobians copied as they are, sub_140c1f070 writes it for the normal and the skin pair)
// sub_140c24370: copies two prepared 48-byte jacobians into the next solver element and marks its type.
#include <intrin.h>

namespace {
struct Struct_140c24370_jacobian {
    __m128 rows[3];  // 00
};
static_assert(sizeof(Struct_140c24370_jacobian) == 0x30, "Struct_140c24370_jacobian layout");

struct Struct_140c24370_element {
    Struct_140c24370_jacobian first;    // 00  the lowest byte of its first float is the element's type
    Struct_140c24370_jacobian second;   // 30
};
static_assert(sizeof(Struct_140c24370_element) == 0x60, "Struct_140c24370_element layout");

const unsigned char kElementType = 0x1C;  // src: GUESS (medium)
const float kTypeEpsilon = 0x1p-23f;  // FLT_EPSILON
}

extern "C" Struct_140c24370_element* sub_140c24370(const Struct_140c24370_jacobian* first /* src: GUESS (medium) */, const Struct_140c24370_jacobian* second /* src: GUESS (medium) */,
                                                   Struct_140c24370_element** next /* src: GUESS (high) */) {
    Struct_140c24370_element* element = *next;
    element->first = *first;
    element->second = *second;
    element->first.rows[0].m128_f32[0] += kTypeEpsilon;  // so that the type byte does not make a denormal number of 0
    *(unsigned char*)&element->first = kElementType;
    *next = element + 1;
    return element + 1;
}
