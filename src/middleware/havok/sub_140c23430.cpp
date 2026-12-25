// name: buildLinearJacobian_140c23430  // src: GUESS (confidence: medium) (writes one 0x30-byte solver element for an axis and two pivots: the axis, its turning effect on both bodies, the mass it meets and the speed that closes the gap)
// Adds a constraint that holds two points together along one axis to the list that the solver works through.
#include "havok_linear_jacobian.h"

using namespace linear_jacobian;

extern "C" Element* sub_140c23430(const Constraint* constraint, const SolverInput* input, Element** next) {
    return Add(constraint, input, next, [=] {
        return hksimd::Dot3(_mm_sub_ps(constraint->pivotB, constraint->pivotA), constraint->axis);
    });
}
