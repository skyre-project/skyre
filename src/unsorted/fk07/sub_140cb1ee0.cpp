// name: hkaNURBS::ControlPoint::operator-=  // src: GUESS (confidence: high) (subtracts four floats)
// sub_140cb1ee0: 4-component float vector in-place subtraction (operator-=)
extern "C" float* sub_140cb1ee0(float* lhsVec /* src: GUESS (medium) */, const float* rhsVec /* src: GUESS (medium) */) {
    lhsVec[0] -= rhsVec[0];
    lhsVec[1] -= rhsVec[1];
    lhsVec[2] -= rhsVec[2];
    lhsVec[3] -= rhsVec[3];
    return lhsVec;
}
