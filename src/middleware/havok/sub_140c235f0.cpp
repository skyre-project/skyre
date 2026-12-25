// name: buildLinearJacobian_140c235f0  // src: GUESS (confidence: medium) (as sub_140c23430, but the caller gives the distance to correct)
// Adds a constraint that holds two points together along one axis, at a distance the caller has measured, to the list that
// the solver works through.
#include "havok_linear_jacobian.h"

using namespace linear_jacobian;

extern "C" Element* sub_140c235f0(const Constraint* constraint, const SolverInput* input, Element** next, float distance) {
    return Add(constraint, input, next, [=] { return distance; });
}
